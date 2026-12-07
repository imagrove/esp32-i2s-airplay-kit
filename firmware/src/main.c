/*
 * ESP32 I2S AirPlay —— 应用入口（骨架）
 *
 * 当前只做两件事：打印启动信息、把主循环挂住。
 * AirPlay 接收端与 I2S 输出的实现见 docs/architecture.md 的模块划分，
 * 每个模块一个独立提交，不要在骨架里塞半成品协议代码。
 *
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#include <stdio.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"

static const char *TAG = "airplay";

void app_main(void)
{
    ESP_LOGI(TAG, "ESP32 I2S AirPlay receiver — scaffold build");
    ESP_LOGW(TAG, "AirPlay (RAOP) receiver and I2S output are NOT implemented yet");

    /* TODO(模块顺序见 docs/roadmap.md)：
     *   1. Wi-Fi 配网与持久化
     *   2. mDNS 广播（_raop._tcp / _airplay._tcp）
     *   3. RAOP 握手与音频帧接收
     *   4. 解码 → PCM 环形缓冲
     *   5. I2S 输出到外部 DAC
     */
    while (true) {
        vTaskDelay(pdMS_TO_TICKS(5000));
        ESP_LOGI(TAG, "idle");
    }
}
