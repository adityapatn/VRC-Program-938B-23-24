#include "vex.h"
#include "controller.h"

using namespace vex;

//lift motor definition

vex::motor I1(vex::PORT1, vex::gearSetting::ratio6_1, true);
vex::motor I2(vex::PORT8, vex::gearSetting::ratio6_1, false);

vex::motor_group intake(I1, I2);

//sets up lift program 

void spinIntake() {
    if(con1.ButtonR1.pressing()) {
            //turn wheel
            intake.spin(directionType::fwd, 450, velocityUnits::rpm);
        } else if(con1.ButtonL1.pressing()) {
            intake.spin(directionType::rev, 450, velocityUnits::rpm);
        } else {
            //hold position
            intake.stop(brakeType::hold);
        }
    
}