// Digital Dice using Arduino

const int buttonPin = 2;

const int leds[] = { 4, 5, 6, 7,8};

void setup()
{
  for (int i = 0; i < 6; i++)
  {
    pinMode(leds[i], OUTPUT);
  }

  pinMode(buttonPin, INPUT_PULLUP);

  randomSeed(analogRead(A0));
}

void loop()
{
  if (digitalRead(buttonPin) == LOW)
  {
    rollDice();

    while (digitalRead(buttonPin) == LOW)
    {
      // Wait until button is released
    }
  }
}

void rollDice()
{
  // Rolling animation
  for (int i = 0; i < 20; i++)
  {
    int r = random(0, 5);

    clearLEDs();

    digitalWrite(leds[r], HIGH);

    delay(80);
  }

  int number = random(1, 7);

  displayNumber(number);
}

void clearLEDs()
{
  for (int i = 0; i < 5; i++)
  {
    digitalWrite(leds[i], LOW);
  }
}

void displayNumber(int num)
{
  clearLEDs();

  for (int i = 0; i < num; i++)
  {
    digitalWrite(leds[i], HIGH);
  }
}
