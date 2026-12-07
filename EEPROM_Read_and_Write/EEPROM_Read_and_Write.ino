#include <EEPROM.h>

void setup() {
  Serial.begin(9600);
  //this next line is for writing the data 101 into address 0, so the data in address 0 will be the number 101.
  EEPROM.write(0, 101);
//this next line reads what data is in address 0, and puts it into the serial monitor.
  Serial.println(EEPROM.read(0));
}

void loop() {
  // nothing to do in loop
}
