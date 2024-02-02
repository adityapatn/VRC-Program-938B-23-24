#include "vex.h"
#include "controller.h"

using namespace vex;

//defining brain triports and wing objects

vex::triport ThreeWirePort(vex::PORT22);

digital_out wings = digital_out(ThreeWirePort.A);

//sets up pneumatic program

void pneumaticWings() {
  if(con1.ButtonR2.pressing()) {
            //wings out
            wings.set(true);
        } else if (con1.ButtonL2.pressing()) {
            //wings in 
            wings.set(false);
        }
}