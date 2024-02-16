#include "vex.h"
#include "controller.h"

using namespace vex;

vex::motor P(vex::PORT2, vex::gearSetting::ratio36_1, false);

void puncher() {
    if(con1.ButtonUp.pressing()) {
            //turn wheel
            P.spin(directionType::fwd, 75, velocityUnits::rpm);
        } else {
            //hold position
            P.stop(brakeType::hold);
        }
    
}