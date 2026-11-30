// esp32-bucket 固件凭据模板 —— 复制为 secrets.h 并填入真实值后构建。
// secrets.h 已被 .gitignore 屏蔽，真实凭据永不入仓库。
#pragma once

// WiFi：优先主网，失败回退备网
#define WIFI_SSID "your-ssid"
#define WIFI_PASS "your-wifi-password"
#define WIFI_SSID_FALLBACK "your-fallback-ssid"
#define WIFI_PASS_FALLBACK "your-fallback-password"

// 控制通道共享密钥（适配器侧同名环境变量 ESP32_CTRL_SECRET，不匹配即断开）
#define CTRL_SECRET_VALUE "pick-a-long-random-string"