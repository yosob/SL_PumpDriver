#include <stdint.h>
#ifndef __SL_PUMPDRIVER_H
#define __SL_PUMPDRIVER_H

class SL_PumpDriver
{
private:
    uint8_t _pump_pin;
    uint8_t _inflate_valve_pin;
    uint8_t _deflate_valve_pin;
    
public:
    SL_PumpDriver(uint8_t pump_pin, uint8_t inflate_valve_pin, uint8_t deflate_valve_pin);
    ~SL_PumpDriver();
    void Inflate();
    void Deflate();
    void Idle();
};

class SL_PumpDriver_PWM
{
private:
    uint8_t _pwm_pump_pin;
    uint8_t _inflate_valve_pin;
    uint8_t _deflate_valve_pin;
    
public:
    SL_PumpDriver_PWM(uint8_t pwm_pump_pin, uint8_t inflate_valve_pin, uint8_t deflate_valve_pin);
    ~SL_PumpDriver_PWM();
    void Inflate(int pwm);
    void Deflate(int pwm);
    void Idle();
};


#endif
