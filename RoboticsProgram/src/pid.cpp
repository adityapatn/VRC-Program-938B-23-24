#include "vex.h"
#include "pid.h"
#include "drive.h"

using namespace vex;

float error = 0;
float integral = 0;
float setpoint = 0;

void PID() {

    if (enableDrivePID == true) {

    float prevError = error;
    float kP = 1;
    float kI = 1;
    float kD = 1;

    float sensorvalue = ((lDrive.position(vex::degrees) + rDrive.position(vex::degrees)) / 2)  * wheel_circumference * gear_ratio;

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

    }
}