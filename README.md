# ESP32 I2S AirPlay Kit

基于 ESP32 的 AirPlay（第 1 代 / RAOP）音频接收器 —— **硬件与固件同仓**。

> 项目主页（介绍页）：https://imagrove.github.io/esp32-i2s-airplay-web/
> 本仓库是**源码仓**：固件工程 + 硬件设计 + 文档。

## 1 这是什么

ESP32 通过 Wi-Fi 接入局域网，作为 AirPlay 音频接收端被 iPhone / iPad / Mac 发现；
接收音频帧后解码为 PCM，经 I2S 总线直出到外部 DAC 或数字功放。
全程数字传输，不依赖云端、不做账号绑定。

**协议边界**：仅覆盖 AirPlay 第 1 代（RAOP）。AirPlay 2 的多房间、立体声配对需要 Apple MFi 认证与加密协议，
开源实现无法合法覆盖，不在本项目范围内。

## 2 目录结构

```
firmware/          ESP-IDF 固件工程（PlatformIO 入口）
  src/             应用代码
hardware/          KiCad 工程与制造文件
  kicad/           原理图 / PCB 源文件
  docs/            接线说明、BOM、装配注意
docs/              架构、协议、引脚分配等跨领域文档
```

## 3 构建固件

```bash
cd firmware
pio run                 # 编译
pio run -t upload       # 烧录（需先接板并选对串口）
pio device monitor      # 看日志
```

依赖：PlatformIO Core + ESP-IDF（由 PlatformIO 自动拉取，版本见 `platformio.ini`）。

## 4 许可（双许可，按交付物分）

| 交付物 | 许可证 | 全文 |
| :--- | :--- | :--- |
| 固件、脚本、文档中的代码 | GPL-3.0-or-later | `LICENSE-GPL-3.0.txt` |
| 硬件设计（原理图、PCB、机械） | CERN-OHL-S-2.0（强互惠） | `LICENSE-CERN-OHL-S-2.0.txt` |

商业使用前请自行核对许可证条款。若你需要非互惠（permissive）授权，联系 `mkt@imagrove.com` 谈另行授权。

## 5 贡献

见 `CONTRIBUTING.md`。外部贡献走 fork + Pull Request；有写权限的同事直接开分支推送。
从个人仓库并入本仓的一次性操作见 `docs/import-from-colleague.md`。

## 6 当前状态

**仓库脚手架阶段**（2026-12-07 建仓）：

- 目录结构、双许可证、构建入口已就位；
- `firmware/src/main.c` 只做启动日志与骨架，**尚未实现 AirPlay 协议与 I2S 输出**；
- 硬件目录为空，等你或同事放 KiCad 工程。

待办见 `docs/roadmap.md`。
