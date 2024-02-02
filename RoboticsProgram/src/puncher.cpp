#include "vex.h"
#include "controller.h"

using namespace vex;

vex::motor P(vex::PORT9, vex::gearSetting::ratio6_1, false);

void puncher() {
    if(con1.ButtonUp.pressing()) {
            //turn wheel
            P.spin(directionType::fwd, 450, velocityUnits::rpm);
        } else {
            //hold position
            P.stop(brakeType::hold);
        }
    
}