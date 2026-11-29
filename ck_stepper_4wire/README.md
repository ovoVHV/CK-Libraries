# 4相步进电机 (ULN2003) 1.0.0

基于 Arduino 官方 Stepper 库控制 28BYJ-48 / 四线步进电机转速与步数。

## 导入和接线

在 CK 选择目标板卡，通过「库管理器 → 导入」选择本库 ZIP。导入后可在工具箱打开「4相步进电机 (ULN2003)」分类。解压 ZIP 后可打开 `examples/demo.ck`。

ULN2003 IN1~IN4 接 D8~D11（示例参数 8, 10, 9, 11 对应 1-3-2-4 相序），驱动板 5V 独立供电并共地。

## 正常示例

步进电机每秒交替正反转 512 步。

28BYJ-48 减速步进常见一圈 2048 步，注意驱动板 IN1-IN3-IN2-IN4 相序接线；通道号须为 1 或 2。

## 积木清单

- **初始化四线步进 通道 每圈步数 IN1 IN2 IN3 IN4**：初始化四相步进电机驱动引脚。
- **四线步进转速(RPM) 通道 转速**：设置步进转动速度。
- **四线步进运转 通道 步数**：驱动电机运转指定步数。

## 错例与定位验证

打开 `examples/invalid.ck` 并编译。将初始化积木的通道号从 3 改回 1。 预期定位实例：`ck_stepper_4wire-config`；诊断码：`CK_STEP4_CHANNEL`。详见 `examples/expected.json`。

## 支持范围与说明

支持架构：avr, esp32。Uno 使用 demo.ck / invalid.ck；ESP32-S3 使用 demo-s3.ck / invalid-s3.ck。编译通过不代表真机已验证。上游来源与原许可证见 [THIRD-PARTY.md](THIRD-PARTY.md)。
