// Example reconstruction sketch, written 2027 to show the documented system flow.
// This is not the original project code. Pin numbers are examples, check wiring first.
#include <Servo.h>
Servo joint[4];
void setup(){Serial.begin(9600); for(int i=0;i<4;i++) joint[i].attach(9+i);}
void loop(){ if(Serial.available()){ int cmd=Serial.read(); if(cmd>=0 && cmd<4) joint[cmd].write(90); } }
