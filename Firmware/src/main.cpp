#include <Arduino.h>
#include <Keyboard.h>

const static unsigned int UserKeyPin = 24;
const static unsigned int Key1Pin = 11;
const static unsigned int Key2Pin = 6;
const static unsigned int Key3Pin = 12;
const static unsigned int Key4Pin = 8;

const static unsigned int Led1Pin = 1;
const static unsigned int Led2Pin = 0;
const static unsigned int Led3Pin = 13;
const static unsigned int Led4Pin = 9;

bool key1flag = false;
bool key2flag = false;
bool key3flag = false;
bool key4flag = false;

void key1isr() { key1flag = true; }
void key2isr() { key2flag = true; }
void key3isr() { key3flag = true; }
void key4isr() { key4flag = true; }

void setup()
{
  /* Leave lights off for now - they stay on in sleep
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(Led1Pin, OUTPUT);
  pinMode(Led2Pin, OUTPUT);
  pinMode(Led3Pin, OUTPUT);
  pinMode(Led4Pin, OUTPUT);
  */
  pinMode(UserKeyPin, INPUT_PULLUP);
  pinMode(Key1Pin, INPUT_PULLUP);
  pinMode(Key2Pin, INPUT_PULLUP);
  pinMode(Key3Pin, INPUT_PULLUP);
  pinMode(Key4Pin, INPUT_PULLUP);

  Keyboard.begin();

  attachInterrupt(Key1Pin, key1isr, FALLING);
  attachInterrupt(Key2Pin, key2isr, FALLING);
  attachInterrupt(Key3Pin, key3isr, FALLING);
  attachInterrupt(Key4Pin, key4isr, FALLING);
}

void loop()
{
  if(key1flag)
  {
    key1flag = false;
    Keyboard.press(KEY_HOME);
    Keyboard.releaseAll();
  }
  
  if(key2flag)
  {
    key2flag = false;
    Keyboard.press(KEY_END);
    Keyboard.releaseAll();
  }

  if(key3flag)
  {
    key3flag = false;
    Keyboard.press(KEY_PAGE_UP);
    Keyboard.releaseAll();
  }

  if(key4flag)
  {
    key4flag = false;
    Keyboard.press(KEY_PAGE_DOWN);
    Keyboard.releaseAll();
  }
}

