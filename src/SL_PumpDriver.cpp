#include "Arduino.h"
#include "SL_PumpDriver.h"
SL_PumpDriver::SL_PumpDriver(uint8_t pump_pin, uint8_t inflate_valve_pin, uint8_t deflate_valve_pin, bool direction = NEW)
{
    _pump_pin = pump_pin;
    _inflate_valve_pin = inflate_valve_pin;
    _deflate_valve_pin = deflate_valve_pin;
    _direction = direction;
    pinMode(_pump_pin, OUTPUT);
    pinMode(_inflate_valve_pin, OUTPUT);
    pinMode(_deflate_valve_pin, OUTPUT);
    digitalWrite(_pump_pin, LOW);
    digitalWrite(_inflate_valve_pin, LOW);
    digitalWrite(_deflate_valve_pin, LOW);
}

SL_PumpDriver::~SL_PumpDriver()
{
    digitalWrite(_pump_pin, LOW);
    digitalWrite(_inflate_valve_pin, LOW);
    digitalWrite(_deflate_valve_pin, LOW);
}

void SL_PumpDriver::Inflate()
{
    digitalWrite(_pump_pin, HIGH);
    if(_direction == NEW)
    {
        digitalWrite(_inflate_valve_pin, LOW);
        digitalWrite(_deflate_valve_pin, HIGH);
    }
    else
    {
        digitalWrite(_inflate_valve_pin, HIGH);
        digitalWrite(_deflate_valve_pin, LOW);
    }
}

void SL_PumpDriver::Deflate()
{
    digitalWrite(_pump_pin, HIGH);
    if(_direction == NEW)
    {
        digitalWrite(_inflate_valve_pin, HIGH);
        digitalWrite(_deflate_valve_pin, LOW);
    }
    else
    {
        digitalWrite(_inflate_valve_pin, LOW);
        digitalWrite(_deflate_valve_pin, HIGH);
    }
}

void SL_PumpDriver::Idle()
{
    digitalWrite(_pump_pin, LOW);
    digitalWrite(_inflate_valve_pin, LOW);
    digitalWrite(_deflate_valve_pin, LOW);
}

SL_PumpDriver_PWM::SL_PumpDriver_PWM(uint8_t pwm_pump_pin, uint8_t inflate_valve_pin, uint8_t deflate_valve_pin, bool direction = NEW)
{
    _pwm_pump_pin = pwm_pump_pin;
    _inflate_valve_pin = inflate_valve_pin;
    _deflate_valve_pin = deflate_valve_pin;
    _direction = direction;
    pinMode(_pwm_pump_pin, OUTPUT);
    pinMode(_inflate_valve_pin, OUTPUT);
    pinMode(_deflate_valve_pin, OUTPUT);
    digitalWrite(_pwm_pump_pin, LOW);
    digitalWrite(_inflate_valve_pin, LOW);
    digitalWrite(_deflate_valve_pin, LOW);
}

SL_PumpDriver_PWM::~SL_PumpDriver_PWM()
{
    digitalWrite(_pwm_pump_pin, LOW);
    digitalWrite(_inflate_valve_pin, LOW);
    digitalWrite(_deflate_valve_pin, LOW);
}

void SL_PumpDriver_PWM::Inflate(int pwm)
{
    if(pwm < 0) pwm = 0;
    if(pwm > 255) pwm = 255;
    analogWrite(_pwm_pump_pin, pwm);
    if(_direction == NEW)
    {
        digitalWrite(_inflate_valve_pin, LOW);
        digitalWrite(_deflate_valve_pin, HIGH);
    }
    else
    {
        digitalWrite(_inflate_valve_pin, HIGH);
        digitalWrite(_deflate_valve_pin, LOW);
    }
}

void SL_PumpDriver_PWM::Deflate(int pwm)
{
    if(pwm < 0) pwm = 0;
    if(pwm > 255) pwm = 255;
    analogWrite(_pwm_pump_pin, pwm);
    if(_direction == NEW)
    {
        digitalWrite(_inflate_valve_pin, HIGH);
        digitalWrite(_deflate_valve_pin, LOW);
    }
    else
    {
        digitalWrite(_inflate_valve_pin, LOW);
        digitalWrite(_deflate_valve_pin, HIGH);
    }
}

void SL_PumpDriver_PWM::Idle()
{
    analogWrite(_pwm_pump_pin, 0);
    digitalWrite(_inflate_valve_pin, LOW);
    digitalWrite(_deflate_valve_pin, LOW);
}

