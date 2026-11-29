# HX711 称重传感器 1.0.0

基于 bodge HX711 官方库读取 24 位桥式称重传感器重量并支持去皮清零。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「HX711 称重传感器」分类。解压 ZIP 后可打开 `examples/demo.ck`。

VCC 接 3.3~5 V，GND 共地，DT/DOUT 接 D3，SCK 接 D2。

## 正常示例

串口 9600 每 500ms 打印当前去皮后重量读数。

须按实际传感器量程与砝码校准“比例系数”；通道号须为 1 或 2。

## 积木清单

- **初始化 HX711 通道 DOUT SCK 校准系数**：绑定 HX711 引脚与校准比例系数。
- **HX711 去皮归零 通道**：将当前空载读数设为零点。
- **HX711 数据就绪？ 通道**：传感器输出低电平数据就绪时返回真。
- **HX711 重量读数 通道**：读取连续 5 次平均换算重量。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_hx711-config`；诊断码：`CK_HX711_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
