#include "vex.h"
#include "controller.h"

using namespace vex;

//flywheel motor definition

vex::motor F1(vex::PORT4, vex::gearSetting::ratio6_1, true);
//vex::motor F2(vex::PORT7, vex::gearSetting::ratio6_1, false);

//flywheel motor group for easy control

motor_group fwheel(F1);

//sets up flywheel program

void flywheel() {
    if(con1.ButtonX.pressing()) {
            //turn wheel
            fwheel.spin(directionType::fwd, 450, velocityUnits::rpm);
        } else if(con1.ButtonA.pressing()) {
            //turn wheel
            fwheel.spin(directionType::rev, 450, velocityUnits::rpm);
        } else {
            //hold position
            fwheel.stop(brakeType::coast);
        }
    
}

void flywheel_spin() {
    fwheel.spin(directionType::fwd, 450, velocityUnits::rpm);
}

void flywheel_stop() {
    fwheel.stop(brakeType::coast);
}

void flywheel_switch() {
    
    con1.ButtonX.pressed(flywheel_spin);
    con1.ButtonY.pressed(flywheel_stop);
}