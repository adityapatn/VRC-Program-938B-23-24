#include "v5.h"
#include "v5_vcs.h"

extern vex::motor R1;
extern vex::motor R2;
extern vex::motor R3;
extern vex::motor L1;
extern vex::motor L2;
extern vex::motor L3;

extern vex::motor_group rDrive;
extern vex::motor_group lDrive;
extern vex::drivetrain Drive;

void tank();
void arcade();
void drive();

void resetMotors();

extern double gear_ratio;
extern double wheel_radius;
extern double wheel_circumference;
extern double track_width;
extern double wheel_base;

extern bool enableDrivePID;

void turn(double x);
void drive(double x);