#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>

#define G 9.8

Adafruit_MPU6050 mpu;

unsigned long curtime = 0;
const long interval = 500;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  Serial.println("MPU6050 Testing!");
  if (!mpu.begin()) {
    Serial.println("MPU 6050 failed to start");
    while (1) {
      delay(10);
    }
  }

  Serial.println("MPU6050 has started");
  mpu.setAccelerometerRange(MPU6050_RANGE_8_G);
  mpu.setGyroRange(MPU6050_RANGE_500_DEG);
  mpu.setFilterBandwidth(MPU6050_BAND_5_HZ);
  delay(100);
}

void loop() {
  sensors_event_t a, g, temp;
  mpu.getEvent(&a, &g, &temp);

  float x = a.acceleration.x;
  float y = a.acceleration.y;
  float z = a.acceleration.z;

  Serial.print("Acceleration X: ");
  Serial.print(x / G);
  Serial.print(", Y: ");
  Serial.print(y / G);
  Serial.print(", Z: ");
  Serial.print(z / G);
  Serial.println(" m/s^2");

  float agg = sqrt((x*x) + (y*y) + (z*z));

  if ((agg / G) > 2) {
    unsigned long new_time = millis();
    if (new_time - curtime >= interval) {
      curtime = new_time;
      Serial.println("KICK!");
    }
  }

  delay(50);
}
