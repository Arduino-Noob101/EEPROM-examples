/*
For this sketch you need to connect a button to pin 9 and the other side of the button to gnd.
If you are having trouble with this code, go to the README in github.

How To Use
-------------
connect the button how it says above, if your microcontroller doesnt have a pin 9, just change the pin number on line 17.
Each time you click the button, it increases the EEPROM value by 1.
The value will stay there even if you turn off the arduino or reset it.
You can see what the value is in the serial monitor as it says the value there.
*/

#include <EEPROM.h>

bool ButtonLock = false;

const uint8_t buttonPin = 9;
//Change this line if you dont have the pin.

void setup() {
  Serial.begin(9600);
  Serial.println(EEPROM.read(10));
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
if (ButtonLock==false&&digitalRead(buttonPin)==0) {
  EEPROM.write(10,EEPROM.read(10)+1);
//This line adds 1 to the value of what is in address 10.

  ButtonLock=true;
}

if(ButtonLock==true&&digitalRead(buttonPin)==1) ButtonLock=false;

  Serial.println(EEPROM.read(10));
  //This line reads what is in address 10 and puts it into the serial monitor.

  delay(10);
}

/*
You only need to set the value in an address once, as it saves even if you restart it or disconect power.

If you are confused on how this works, go to the Read_and_Write folder on github and look at that code example.
*/