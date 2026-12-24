# PreScan 与 Simulink 联合仿真教程

> 本文介绍如何在 PreScan 与 Simulink 联合仿真平台中实现自动驾驶车辆的横纵向控制。横向控制负责方向盘，纵向控制负责油门和刹车。

![PreScan](https://img.shields.io/badge/PreScan-2021.1.0-blue) ![MATLAB](https://img.shields.io/badge/MATLAB-R2021b-orange) ![Simulink](https://img.shields.io/badge/Simulink-R2021b-orange)

## 目录

- [仿真环境](#仿真环境)
- [实操一个 Demo](#实操一个-demo)
- [连接自动驾驶模块](#连接自动驾驶模块)
- [在平路上模拟上下坡](#在平路上模拟上下坡)

## 仿真环境

- **PreScan:** Simcenter PreScan 2021.1.0

- **MATLAB:** R2021b

- **Simulink:** R2021b

- **Solver:** ode5（Dormand–Prince）

- **Fixed-step size:** 0.01 s

- **Vehicle Dynamics Model:** 2D Simple

- **Programming Language:** MATLAB

这篇文章主要介绍如何在 PreScan 和 Simulink 联合仿真平台中实现自动驾驶车辆的横纵向控制。横向控制负责方向盘，纵向控制负责油门和刹车。主要控制逻辑如下表所示。

**表 1：主车遇到前车时的处理逻辑（`AutonomousDrivingAlgorithm`）**

| 主车前方的情况                   | 控制方式 | 主车会怎么做                                                     |
|----------------------------------|----------|------------------------------------------------------------------|
| 没有障碍物                       | 正常行驶 | 由 `PathFollower` 控制主车沿规划好的路线行驶。                     |
| 前方有车，旁边有空车道，时间充足 | 换道避障 | 先换到旁边的车道，超过障碍车并确认可以返回后，再回到原来的路线。 |
| 来不及换道，或两侧都有车         | 减速制动 | 先收油，达到制动条件后刹车。旁边有空车道也不一定来得及换。       |
| 距离太近，有碰撞风险             | 紧急制动 | 触发 `AEB`，油门清零。换道过程中也会判断是否需要紧急制动。         |

其实我做这个算法，主要是为了测试自己生成的危险场景。比如，同样是前方停了两辆车，改变主车速度或者第一辆车的位置，主车还能不能绕过去？用 Simulink 里的 `MATLAB Function` 模块，就可以把自己写的算法接进来做测试。

如果是第一次接触 PreScan 和 Simulink 联合仿真，可以先跟着这个 `AEB` 纵向控制的 Demo 跑一遍：[<u>自动驾驶仿真 (三)—— 基于PreScan与Simulink的AEB系统仿真-卡核</u>](https://www.caxkernel.com/5769.html)。

## 实操一个 Demo

首先在 PreScan 里搭建一个交通场景。这里我用的是一条长 300 m 的双向四车道直路，每条车道宽 3.5 m。灰色的 Audi A3 是主车，前面两辆蓝色的车停在主车所在的车道上，分别距起点约 54 m 和 120 m。先把旁边的车道留空，方便观察主车换道。

用 `Inherited Path Definition` 沿主车所在的车道画一条直线。在主车的 `Trajectories` 里选中这条路径，给它配一个初始速度为 15 m/s 的 `SpeedProfile`。这里不用手动画绕开前车的路线，换道和返回都交给后面接入的算法来做。

主车上装两个 TIS 和一个 `LMS`，都朝向正前方。TIS 的配置方法可以看上面的文章。这里 `TIS_1` 看远处，探测距离 150 m、波束宽度 9°；`TIS_2` 看近处，分别设为 30 m 和 80°。`LMS` 用来识别车道线，探测距离设为 50 m。两个雷达都朝前，做这个实验时要确保侧后方没有来车。更换道路时，把代码中的 `USE_EXPERIMENT1_GEOMETRY` 设为 false。

右键主车，打开 `Object Configuration`。在 `Dynamics` 里选 2D Simple，在 `Driver Model` 里勾选 `PathFollower`。主车和两辆障碍车都要参与碰撞检测。最后，记得在 PreScan 的 `General Settings` 里也打开 `Collision Detection`。

场景搭好后，在 PreScan 里点击 `Build`，再点击 `Invoke Simulink Run Mode`。打开 MATLAB 当前文件夹中生成的 `Experiment_1_cs.slx`，就能看到图 1 中的碰撞测试模块。

<p align="center">

![图 1：碰撞测试模块](images/figure-1.png)

</p>

之后如果在 PreScan 里改了场景，先备份自己添加的模块，再重新 `Build`，并在 Simulink 里执行 `Regenerate`。

双击主车 Audi_A3_1，在子系统的空白处双击，搜索 `MATLAB Function`。图 2 右下角是自动驾驶模块，左上角是可选的坡度模块。

打开 `AutonomousDrivingAlgorithm.txt`，把全部代码复制到右下角的模块里。要模拟坡度，再添加一个 `MATLAB Function`，粘贴 `grade_adapter.m` 的全部代码。

<p align="center">

![图 2：主车自动驾驶算法与双向坡度模块的完整接线](images/figure-2.png)

</p>

## 连接自动驾驶模块

先接 `AutonomousDrivingAlgorithm` 左边的 17 个输入。端口从上往下数，表中同一行的信号按顺序一一对应。`TIS_1` 和 `TIS_2` 都从各自的 `StandardCoh_Demux` 取信号。

| 信号来源 | 源模块输出 | AutonomousDrivingAlgorithm 输入 |
|---|---|---|
| `SELF_Demux` | velocity、x、y | 1–3：`v`、`x_veh`、`y_veh` |
| `SELF_Demux` | heading、yaw rate | 4–5：`heading`、`yaw_rate` |
| `LMSSensor_1_Demux` | Lines | 6：`LMS_Data` |
| `TIS_1` | Range | 7：`TIS1_Range` |
| `TIS_1` | Theta | 8：`TIS1_Theta` |
| `TIS_1` | DopplerVelocity | 9：`TIS1_DopplerVelocity` |
| `TIS_1` | TargetID | 10：`TIS1_TargetID` |
| `TIS_2` | Range | 11：`TIS2_Range` |
| `TIS_2` | Theta | 12：`TIS2_Theta` |
| `TIS_2` | DopplerVelocity | 13：`TIS2_DopplerVelocity` |
| `TIS_2` | TargetID | 14：`TIS2_TargetID` |
| `PathFollower_Preview_1` | delta_steerwheel、throttle、brake pressure | 15–17：`pf_steer`、`pf_throttle`、`pf_brake` |

再接 `AutonomousDrivingAlgorithm` 右边的输出。方向盘和挡位直接接到 `Dynamics_Simple`，油门和制动经过坡度模块。`PathFollower` 原来的初始速度线保留。

|                                     |                                         |
|-------------------------------------|-----------------------------------------|
| **AutonomousDrivingAlgorithm 输出** | **目标模块输入**                        |
| 第 1 路 `delta_steer`                 | `Dynamics_Simple` 第 1 路 `DeltaSteer`      |
| 第 2 路 `Throttle`                    | `grade_adapter` 第 3 路 `base_throttle_pct` |
| 第 3 路 `Brake_pressure`              | `grade_adapter` 第 4 路 `base_brake_bar`    |
| 第 4 路 `Auto_GearShift`              | `Dynamics_Simple` 第 6 路 `Auto_GearShift`  |
| 第 5～11 路                         | 右下角 `Scope` 第 1～7 路，按顺序连接     |

## 在平路上模拟上下坡

上表已经接好了坡度模块的第 3、4 个输入。其余几根线按下表连接。

|                                        |                                     |
|----------------------------------------|-------------------------------------|
| **源模块输出**                         | **目标模块输入**                    |
| SELF_Demux 的 velocity，分支引出       | `grade_adapter` 第 1 路 `velocity_ms`   |
| `Constant`（坡度百分数）                 | `grade_adapter` 第 2 路 `grade_percent` |
| `Constant1`（模式）                      | `grade_adapter` 第 5 路 `mode`          |
| `grade_adapter` 第 1 路 throttle_pct     | `Dynamics_Simple` 第 2 路 `Throttle`    |
| `grade_adapter` 第 2 路 brake_bar        | `Dynamics_Simple` 第 3 路 `Brake`       |
| `grade_adapter` 的 `request_N`、`residual_N` | 左上角 `Scope` 第 1、2 路             |

> **坡度参数：** 图中两个常量默认为 `0`。要在平路上模拟坡度，将 `Constant1` 设为 `1`，`Constant` 填 `5` 表示上坡 5%，填 `-5` 表示下坡 5%。若模型已经包含坡度重力，且需要抵消其影响，才使用模式 `2`。

不加坡度模块时，直接把 `AutonomousDrivingAlgorithm` 的 `Throttle` 和 `Brake_pressure` 接到 `Dynamics_Simple` 的第 2、3 路。接好后按 `Ctrl + D` 更新模型，再点击 `Run`。

## 效果展示

[![效果展示](images/video-cover.png)](videos/效果展示.mp4)

<video width="720" controls>
  <source src="videos/效果展示.mp4" type="video/mp4">
  你的浏览器不支持视频播放。
</video>


