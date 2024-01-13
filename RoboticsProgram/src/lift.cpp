#include "vex.h"
#include "controller.h"

using namespace vex;

//lift motor definition

vex::motor L(vex::PORT15, vex::gearSetting::ratio6_1, true);

//sets up lift program

void lift() {
    if(con1.ButtonUp.pressing()) {
            //turn wheel
            L.spin(directionType::fwd, 450, velocityUnits::rpm);
        } else if(con1.ButtonDown.pressing()) {
            //turn wheel
            L.spin(directionType::rev, 450, velocityUnits::rpm);
        } else {
            //hold position
            L.stop(brakeType::coast);
        }
    
}