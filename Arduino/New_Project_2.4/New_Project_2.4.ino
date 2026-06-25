#include<LiquidCrystal.h>

LiquidCrystal lcd(5,6,7,8,9,10);
void setup() {
  lcd.begin(16,2);
  lcd.setCursor(3,0);
  lcd.print("Hello World");
  delay(2000);
  lcd.clear();

}

void loop() {
  lcd.setCursor(2,0);
  lcd.print("Correct");
  lcd.setCursor(5,1);
  lcd.print("IT Works");
  delay(1000);
  lcd.clear();

}
