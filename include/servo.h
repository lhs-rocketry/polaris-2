#ifndef SERVO_H
#define SERVO_H
#include "status.h"

const int SERVO_PIN_1 = 67;

void initialize_servos();
void write_servo(Servo servo, int angle);

#endif // SERVO_H