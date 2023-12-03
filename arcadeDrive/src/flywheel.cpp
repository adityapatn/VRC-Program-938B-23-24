#include "vex.h"
#include "headerFile.h"

using namespace vex;

void flywheel() {
    if(con1.ButtonR1.pressing()) {
            //turn wheel
            fwheel.spin(directionType::fwd, 450, velocityUnits::rpm);
        } else {
            //hold position
            fwheel.stop(brakeType::coast);
        }
    
}