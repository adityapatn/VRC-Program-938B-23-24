#include "vex.h"
#include "headerFile.h"

using namespace vex;

void intake(int y) {
  if(con1.ButtonL2.pressing()) {
            //turn intake
            I1.spin(directionType::fwd, y, velocityUnits::pct);
        } else if (con1.ButtonR2.pressing()) {
            //drive 
            I1.spin(directionType::rev, y, velocityUnits::pct);
        } else {
            //hold position
            I1.stop(brakeType::hold);
        }
}