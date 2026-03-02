#include <Arduino.h>
#include <Keyboard.h>

const static unsigned int UserKeyPin = 24;

bool key1flag = false;

void key1isr()
{
  key1flag = true; 
}

void setup()
{
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(UserKeyPin, INPUT_PULLUP);

  Keyboard.begin();

  attachInterrupt(UserKeyPin, key1isr, FALLING);
}

void loop()
{
  /*
    digitalWrite(LED_BUILTIN, true);
    delay(500);
    digitalWrite(LED_BUILTIN, false);
    delay(500);

    Keyboard.press(KEY_PAGE_UP);
    Keyboard.releaseAll();
    */

    //bool pressed = !digitalRead(24);
    //digitalWrite(LED_BUILTIN, pressed);

  if(key1flag)
  {
    key1flag = false;
    digitalWrite(LED_BUILTIN, true);
    delay(10);
    digitalWrite(LED_BUILTIN, false);
    delay(10);
    Keyboard.press(KEY_PAGE_UP);
    Keyboard.releaseAll();
  }
}

