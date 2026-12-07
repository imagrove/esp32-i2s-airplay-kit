# 固件（firmware/）

ESP-IDF 工程，通过 PlatformIO 构建。

## 构建

```bash
pio run                 # 编译，产物在 .pio/build/
pio run -t upload       # 烧录
pio device monitor      # 115200 看日志
```

## 当前状态

`src/main.c` 只有启动日志与主循环，**不含 AirPlay 协议实现**。
模块优先级与验收标准见仓库根目录 `docs/roadmap.md`。

## 代码约定

1. 一个模块一个目录：`src/<module>/`，对外只暴露一个头文件。
2. 缓冲区与任务栈大小写成具名常量，不写魔数。
3. 日志统一 `ESP_LOGx`，TAG 用模块名。
4. 不提交 `sdkconfig`（由构建生成）；需要固定选项时写进 `sdkconfig.defaults` 并说明原因。
5. 新增依赖写进 `platformio.ini` 或 `idf_component.yml`，注明版本。
