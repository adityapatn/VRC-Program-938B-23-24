#include "vex.h"
#include "headerFile.h"

using namespace vex;

int controllerAxis1() {
  if (abs(con1.Axis1.position()) > 5) {
    return con1.Axis1.position();
  } else {
    return 0;
  }
}

int controllerAxis2() {
  if (abs(con1.Axis2.position()) > 5) {
    return con1.Axis2.position();
  } else {
    return 0;
  }
}

int controllerAxis3() {
  if (abs(con1.Axis3.position()) > 5) {
    return con1.Axis3.position();
  } else {
    return 0;
  }
}