# LED Blink
Board : esp32-devkit-c-v4
Devices : Led

Outcome : LED blinks every 500ms

## Logs
Pinout diagram matters a lot. The best one for this board : https://mischianti.org/esp32-devkitc-v4-high-resolution-pinout-and-specs/
Initially, followed rules, and connect to D2. Failed to run as pin number used in code was 2 but the number that should be used is 16. It is a static pin, so blinking wasn't gonna happen anyways. Then connected to correct GPIO 2 pin and worked.
