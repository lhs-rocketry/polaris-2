#include "state.h"
#include "servo.h"

State current_state = STATE_IDLE;

void update_state(double altitude, double velocity) {
  switch (current_state) {
    case STATE_IDLE:
      if (velocity > 0.5) {
        current_state = STATE_ASCENT;
      }
      break;
    case STATE_ASCENT:
      if (velocity < -0.5) {
        // do servo stuff

        current_state = STATE_DESCENT;
      }
      break;
    case STATE_DESCENT:
      if (altitude < 1.0) {
        current_state = STATE_LANDED;
      }
      break;
    case STATE_LANDED:
      // yipee
      break;
  }
}