#include "vex.h"
#include "headerFile.h"

using namespace vex;

void pneumaticWings() {
  if(con1.ButtonR2.pressing()) {
            //turn intake
            wings.set(true);
        } else if (con1.ButtonL2.pressing()) {
            //drive 
            wings.set(false);
        }
}