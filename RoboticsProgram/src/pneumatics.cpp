#include "vex.h"
#include "controller.h"

using namespace vex;

//defining brain triports and wing objects

digital_out wings = digital_out(vex::triport(vex::PORT22).A);
digital_out intake = digital_out(vex::triport(vex::PORT22).B);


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

void pneumaticIntake() {
  if(con1.ButtonR1.pressing()) {
            //visor down
            wings.set(true);
        } else if (con1.ButtonL1.pressing()) {
            //visor up 
            wings.set(false);
        }
}