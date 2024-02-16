#include "vex.h"
#include "controller.h"
#include "drive.h"

using namespace vex;

//defining brain triports and wing objects

digital_out wings = digital_out(vex::triport(PORT22).A);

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

void pneumaticHang() {
  if(con1.ButtonR2.pressing()) {
            //wings out
            wings.set(true);
        } else if (con1.ButtonL2.pressing()) {
            //wings in 
            wings.set(false);
        }
}