#include <Arduino.h>
#include <LiquidCrystal.h>

int red = 11;
int blue = 9;
int green = 10;

int buzzer = A0;

LiquidCrystal lcd(2, 3, 4, 5, 6, 7);

void setup()
{
  lcd.begin(16, 2);
  pinMode(red, OUTPUT);
  pinMode(blue, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop()
{
  for (int counter = 0; counter <= 50; counter++)
  {
    lcd.clear();         // Clear the screen before printing new data
    lcd.setCursor(0, 0); // Reset cursor to the start
    lcd.print("Temp is: ");
    lcd.print(counter);

    // Reset all outputs first (Turn everything OFF)
    analogWrite(red, 0);
    analogWrite(blue, 0);
    analogWrite(green, 0);
    analogWrite(buzzer, 0);

    if (counter < 18)
    {
      analogWrite(buzzer, 0);
    }
    else if (counter >= 18 && counter <= 22)
    {
      analogWrite(blue, 255);
      noTone(buzzer);
    }
    else if (counter > 22 && counter <= 26)
    {
      analogWrite(green, 255);
      noTone(buzzer);
    }
    else
    {
      // This handles < 18 and > 26
      analogWrite(red, 255);
      tone(buzzer, 3000);
    }

    delay(1500); // Small delay so you can actually see the numbers climb
  }
}