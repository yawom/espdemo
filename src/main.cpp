#include <Arduino.h>

void setup()
{
  Serial.begin(115200);
  delay(2000);

  Serial.println("Setup");
}

static unsigned long lastTime = 0;

void loop()
{
  unsigned long currentTime = millis();

  if (currentTime - lastTime >= (1 * 1000)) {
    Serial.println("Loop");
  }

  delay(200);
}
