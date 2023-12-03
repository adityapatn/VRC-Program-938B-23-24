#include "cmath"
#include "vex.h"
#include "headerFile.h"

using namespace vex;

void arcade() {
    rDrive.spin(vex::directionType::fwd, (controllerAxis3() - controllerAxis1()), vex::velocityUnits::pct);
    lDrive.spin(vex::directionType::fwd, (controllerAxis3() + controllerAxis1()), vex::velocityUnits::pct);
}