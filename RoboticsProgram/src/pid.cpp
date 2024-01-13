#include "vex.h"
#include "pid.h"

using namespace vex;

float setpoint = 0;
float sensorvalue = 0;
float error;
float integral;
float derivative;
float prevError = 0;
float kP = 1;
float kI = 1;
float kD = 1;

void leftPID(int setpoint) {
    while (true) {
        error = setpoint - sensorvalue;
        integral = integral + error;
        if (error <= 0) {
            integral = 0;
        }
        if (error > 100) {
        integral = 0;
        }
        derivative = error - prevError;
        prevError = error;
        power = error*kP + integral*kI + derivative*kD;
        wait(15, msec);
    }
}