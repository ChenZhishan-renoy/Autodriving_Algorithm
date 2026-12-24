function inspect_Experiment1()
% Run in MATLAB after initializing Experiment_1_cs. No model changes.
mdl = 'Experiment_1_cs';
f = which([mdl '.slx']);
if bdIsLoaded(mdl)
    f = get_param(mdl,'FileName');
end
if isempty(f) || ~exist(f,'file')
    [name,folder] = uigetfile('*.slx','Select Experiment_1_cs.slx');
    if isequal(name,0), return; end
    f = fullfile(folder,name);
end
base = fileparts(f);
fprintf('\n=== Experiment_1 | read-only check ===\n');
keys = {'Dynamics_Simple_initialX','Dynamics_Simple_initialY',...
        'Dynamics_Simple_initialYaw','PathFollower_Preview_1_PathUniqueID'};
for i = 1:numel(keys)
    var = [mdl '_Audi_A3_1_' keys{i}];
    if evalin('base',['exist(''' var ''',''var'')'])
        val = evalin('base',var);
        if isa(val,'Simulink.Parameter'), val = val.Value; end
        if isnumeric(val), fprintf('%s = %s\n',keys{i},mat2str(val,12)); end
    end
end
fprintf('\n[1] Experiment files near the SLX\n');
a = dir(fullfile(base,'**','*'));
b = dir(fullfile(fileparts(base),'Experiment_1.*'));
files = [a(:); b(:)];
count = 0;
for i=1:numel(files)
    item = files(i);
    [~,~,ext] = fileparts(item.name);
    if item.isdir || ~any(strcmpi(ext,{'.pb','.pex','.xodr','.xosc'})), continue; end
    count = count+1;
    if count>20, fprintf('More files omitted.\n'); break; end
    file = fullfile(item.folder,item.name);
    fprintf('%s (%d bytes)\n',strrep(file,[base filesep],''),item.bytes);
    if any(strcmpi(ext,{'.pex','.xodr'})) && item.bytes < 30000000
        try
            raw = fileread(file);
            tags = regexp(raw,'(?i)<(?:[\w.-]+:)?(?:road|lane|roadsegment|lanesection|lanedirection|drivingdirection|trafficdirection|direction)\b[^>]{0,350}>','match');
            fprintf('  XML road/lane tags: %d\n',numel(tags));
            for j=1:min(numel(tags),16)
                fprintf('  %s\n',regexprep(tags{j},'\s+',' '));
            end
        catch err
            fprintf('  XML preview skipped: %s\n',err.identifier);
        end
    end
end
if count==0, fprintf('No matching files near SLX.\n'); end
fprintf('\n[2] Installed API signatures (no API calls)\n');
src = which('prescan.api.experiment.Experiment');
if isempty(src), fprintf('Experiment class not on MATLAB path.\n'); return; end
root = fileparts(fileparts(src));
items = dir(fullfile(root,'**','*.m'));
for i=1:numel(items)
    item = items(i);
    [~,cls] = fileparts(item.name);
    path = strrep(fullfile(item.folder,cls),[root filesep],'');
    isExp = strcmpi(cls,'Experiment');
    isLoad = ~isempty(regexpi(cls,'^(load|read|open)(Experiment)?$','once')) && contains(lower(path),'experiment');
    isRoad = ~isempty(regexpi(cls,'^(Road|Lane|LaneSection|RoadSegment|RoadNetwork|LaneDirection|DrivingDirection|TrafficDirection|GetLanes|GetRoads)$','once'));
    if ~(isExp || isLoad || isRoad), continue; end
    fprintf('%s\n',path);
    try
        lines = regexp(fileread(fullfile(item.folder,item.name)),'\r?\n','split');
        hits = 0;
        for j=1:numel(lines)
            ln = strtrim(lines{j});
            if isempty(ln) || ln(1)=='%', continue; end
            if ~isempty(regexpi(ln,'^(function|classdef)\s','once')) && ...
               (isLoad || ~isempty(regexpi(ln,'load|open|read|direction|lane|road|traffic|heading|experiment\(|getpath','once')))
                fprintf('  %s\n',ln(1:min(end,155)));
                hits = hits+1;
                if hits>=16, break; end
            end
        end
    catch err
        fprintf('  %s\n',err.identifier);
    end
end
fprintf('=== End ===\n');
end
