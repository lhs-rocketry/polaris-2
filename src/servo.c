#include "servo.h"
#include <Arduino.h>

void initialize_servos() {
  pinMode(SERVO_PIN_1, OUTPUT);
}

void write_servo(Servo servo, int angle) {
  servo.write(angle);
}