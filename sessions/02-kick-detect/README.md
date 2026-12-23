# Acceleration  Change detection with MPU6050
Board : esp32-devkit-c-v4
Devices : MPU6050 gyro-accelerometer sensor

Outcome : Mention "Kick!" in serial monitor when total acceleration magnitude is above 2gs

## Logs
Making sure the sensor starts and returns data is a must. Mistake was didn't call mpu.begin(). Also the actual values that the sensor gives may need to be normalized. Here we had to divide each axis acceleration value by g= 9.8 m/s2
