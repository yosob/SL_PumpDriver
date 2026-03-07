#include "SL_PumpDriver.h"

#define pump_pin   A0
#define inflate_pin    A1
#define deflate_pin A2

SL_PumpDriver sld(pump_pin, inflate_pin, deflate_pin);

void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:
  sld.Idle();
  delay(1000);
  sld.Deflate();
  delay(1000);
  sld.Inflate();
  delay(1000);

}
