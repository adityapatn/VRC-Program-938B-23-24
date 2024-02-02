#include "vex.h"
#include "pid.h"
#include "drive.h"

using namespace vex;

float setpoint = 0;
float sensorvalue = (lDrive.position(vex::degrees) + rDrive.position(vex::degrees)) / 2;;
float prevError = 0;
float kP = 1;
float kI = 1;
float kD = 1;

bool enableDrivePID = true;

void PID(int setpoint) {
    
    while (enableDrivePID) {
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