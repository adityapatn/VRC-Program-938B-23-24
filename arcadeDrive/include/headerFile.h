#include "v5.h"
#include "v5_vcs.h"

extern vex::controller con1;

extern vex::motor R1;
extern vex::motor R2;
extern vex::motor R3;
extern vex::motor L1;
extern vex::motor L2;
extern vex::motor L3;
extern vex::motor F1;
extern vex::motor I1;
extern vex::digital_out wings;

extern vex::motor_group rDrive;
extern vex::motor_group lDrive;
extern vex::drivetrain Drive;
extern vex::motor_group fwheel;

void flywheel();
void intake(int y);
void tank();
void pneumaticWings();
void arcade();

int controllerAxis1();
int controllerAxis2();
int controllerAxis3();