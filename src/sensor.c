#include "BMI088.h"
#include <Adafruit_Sensor.h>
#include <Adafruit_BNO055.h>
#include "Adafruit_BMP3XX.h"
#include <utility/imumaths.h>
#include <cmath>
#include <Servo.h>
#include <SPI.h>
#include <SD.h>

// Initialize sensors
Adafruit_BNO055 bno = Adafruit_BNO055(55);
Adafruit_BMP3XX bmp;
BMI088 imu;

void initialize_bmp() {
  bmp.beginI2C(0x77, &Wire);

  if(gyro.begin() != 0) {
    Serial.println("Failed to initialize BMI088 gyroscope!");
    while(1);
  }

  if(accel.begin() != 0) {
    Serial.println("Failed to initialize BMI088 accelerometer!");
    while(1);
  }
}

void initialize_bno() {
  if(!bno.begin()) {
    Serial.println("Failed to initialize BNO055!");
    while(1);
  }
}

void initialize_sensors() {
  initialize_bmp();
  initialize_bno();
}

double read_altitude() {
  return bmp.readAltitude(1013.25);
}

double read_y_acceleration() {
  sensors_event_t accelEvent;
  bno.getEvent(&accelEvent, Adafruit_BNO055::VECTOR_ACCELEROMETER);
  return accelEvent.acceleration.y;
}

double[3] read_angular_velocity() {
  sensors_event_t gyroEvent;
  bno.getEvent(&gyroEvent, Adafruit_BNO055::VECTOR_GYROSCOPE);
  return {gyroEvent.gyro.x, gyroEvent.gyro.y, gyroEvent.gyro.z};
}
