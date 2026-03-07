#include "SL_PumpDriver.h"

#define pump_pin   3
#define inflate_pin    A1
#define deflate_pin A2

#define PWM_Value 100

SL_PumpDriver_PWM sldp(pump_pin, inflate_pin, deflate_pin);

void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:
  sldp.Idle();
  delay(1000);
  sldp.Deflate(PWM_Value);
  delay(1000);
  sldp.Inflate(PWM_Value);
  delay(1000);

}
