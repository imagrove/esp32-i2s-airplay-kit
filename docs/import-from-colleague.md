# 从你自己的仓库并入本仓（一次性的交接动作）

> 用途：你已在自己仓库里写了一版代码，代码量还小，直接并进 `esp32-i2s-airplay-kit`，
> 之后就在本仓继续开发。本文只讲这一次怎么并，日常协作规范见 `CONTRIBUTING.md`。

## 1 选一种方式

**方式 A：你推到本仓的分支（前提：本仓已把你加为协作者）**

```bash
# 在你自己的仓库目录里执行
git remote add imagrove https://github.com/imagrove/esp32-i2s-airplay-kit.git
git fetch imagrove
git switch -c import/initial          # 用一条新分支承载你的现有历史
git push imagrove import/initial
```

推完把分支名告诉负责人，由负责人合进 `main`。

> 注意：A 与 C 都需要先被加为协作者（有写权限）；没有权限时只有 B 可行，或走 fork + PR。

**方式 B：仓库是 public 的**

直接把仓库地址发过来，负责人自己 `git fetch` 你那条线并合并，你什么都不用做。

**方式 C：从本仓重新起步（前提同上：先拿到写权限）**

```bash
git clone https://github.com/imagrove/esp32-i2s-airplay-kit.git
# 把你的代码拷进来（保留你的目录结构）
git switch -c feat/initial-import
git add -A && git commit -m "feat: 导入初始实现（<你的框架>）"
git push origin feat/initial-import
```

## 2 合并时谁的优先

| 内容 | 以谁为准 |
| :--- | :--- |
| 固件源码、`platformio.ini` 的 `framework`、硬件 KiCad 工程、引脚分配 | **以你的为准**（里面是真实硬件与协议决策） |
| `LICENSE-GPL-3.0.txt` / `LICENSE-CERN-OHL-S-2.0.txt`、`README.md` 的许可与协议边界段、`.github/workflows/`、`.gitignore` | **以本仓为准**（治理与发布口径） |
| 两边都有的同一文件 | 逐处看，不做"整文件覆盖" |

骨架里那份 `firmware/src/main.c`（只有启动日志）会被删掉，不留两套入口。
如果你用的是 Arduino 框架，`firmware/CMakeLists.txt` 与 `src/CMakeLists.txt`（IDF 专用）也会一并删。

## 3 合并后你需要做的一件事

把你仓库的**引脚定义**与 `hardware/docs/pinout.md` 对一次；不一致时以硬件为准并改固件。
这一对（pinout 表 ↔ I2S 配置）必须同源，是本项目最容易出低级错误的地方。

## 4 别忘了

- 大文件（KiCad 工程、3D、图片）如果要进仓，先说一声——可能要开 Git LFS；
- 合并完成后，你原来的仓库建议归档（archive），避免两边同时改；
- 提交信息写"做了什么 + 为什么"，不要 `update`、`fix`。
