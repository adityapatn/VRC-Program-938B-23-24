#include "vex.h"
#include "drive.h"
#include "controller.h"

using namespace vex;

double gear_ratio = ((double)36/48); // driver gear : driven gear
double wheel_radius = 3.25;
double wheel_circumference = 2 * M_PI * wheel_radius;
double track_width = 14;
double wheel_base = 13;

double start_heading = 90;

//defining drive motors

vex::motor R1(vex::PORT11, vex::gearSetting::ratio6_1, true);
vex::motor R2(vex::PORT12, vex::gearSetting::ratio6_1, false);
vex::motor R3(vex::PORT5, vex::gearSetting::ratio6_1, false);
vex::motor L1(vex::PORT10, vex::gearSetting::ratio6_1, false);
vex::motor L2(vex::PORT19, vex::gearSetting::ratio6_1, true);
vex::motor L3(vex::PORT4, vex::gearSetting::ratio6_1, true);

vex::gyro Gyro = gyro(vex::triport(vex::PORT22).A);

vex::motor_group rDrive(R1, R2, R3);
vex::motor_group lDrive(L1, L2, L3);
//drivetrain Drive(lDrive, rDrive, 10.2362, 15, 8, distanceUnits::in, 0.6);
smartdrive Drive(lDrive, rDrive, Gyro, wheel_circumference, track_width, wheel_base, distanceUnits::in, gear_ratio);

//drivetrain Name(left motors, right motors, wheel travel, track width, wheel base, distance units, external gear ratio)

//this function is called when the driver control period starts, function -> function for easy modification here instead of main.cpp|"
void driveFwd(int x) {
    Drive.driveFor(x, distanceUnits::in, 90, velocityUnits::pct);
}


void turn(int x) {
    Drive.turnFor(right, x, vex::degrees, 90, velocityUnits::pct);
}

void drive() {
    arcade();
}

//this function makes the robot drive like a tank

void tank() {
    rDrive.spin(directionType::fwd, controllerAxis2(), velocityUnits::pct);
    lDrive.spin(directionType::fwd, controllerAxis3(), velocityUnits::pct);
}

//this function makes the robot drive using one axis for forward-backward movement and one axis for left-right turning

void arcade() {
    rDrive.spin(vex::directionType::fwd, (controllerAxis3() - controllerAxis1()), vex::velocityUnits::pct);
    lDrive.spin(vex::directionType::fwd, (controllerAxis3() + controllerAxis1()), vex::velocityUnits::pct);
}