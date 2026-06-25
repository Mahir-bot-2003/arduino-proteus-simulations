#include "DHT.h"

#include <LiquidCrystal.h>
 

LiquidCrystal lcd(12, 11, 5, 4, 3, 2); 

#define DHTPIN 6
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);


int LED_1 = 7;
int LED_2 = 8;
int LED_3 = 9;

void setup() {
  lcd.begin(16,4);
  
  dht.begin();
  
  delay(500);
  
  lcd.setCursor(0,0);
  lcd.print("GAURAV KHILADI  MAHIR ANADI");
  delay(1500);
  
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("DHT11 PROJECT...FOR H AND T");
  delay(500);


  pinMode(LED_1, OUTPUT);
  pinMode(LED_2, OUTPUT);
  pinMode(LED_3, OUTPUT);


  
}

void loop() {
  delay(2000);
  
  byte RH = dht.readHumidity();
  byte Temp = dht.readTemperature();
  

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Humidity: ");
  lcd.print(RH);
  lcd.print("%");

  lcd.setCursor(0,1);
  lcd.print("Temperature: ");
  lcd.print(Temp);
  lcd.print("C");


  if(Temp < 25){
    lcd.setCursor(0,2);
    lcd.print("1 LED is ON");

    lcd.setCursor(0,3);
    lcd.print("Good Situation");
    
  
    digitalWrite(LED_1, HIGH);
  }
  else if(Temp < 30){
    lcd.setCursor(0,2);
    lcd.print("2 LEDs are ON");

    lcd.setCursor(0,3);
    lcd.print("Fair Situation");
    
    digitalWrite(LED_1, HIGH);
    digitalWrite(LED_2, HIGH);
  }
  else if(Temp < 35){
    lcd.setCursor(0,2);
    lcd.print("3 LEDs are ON");

    lcd.setCursor(0,3);
    lcd.print("Serious Situation");
    
    digitalWrite(LED_1, HIGH);
    digitalWrite(LED_2, HIGH);
    digitalWrite(LED_3, HIGH);
  }
  else{
    lcd.setCursor(0,2);
    lcd.print("3 LEDs BLINKING.");

    lcd.setCursor(0,3);
    lcd.print("Warning !!!");
    
    digitalWrite(LED_1, HIGH);
    digitalWrite(LED_2, HIGH);
    digitalWrite(LED_3, HIGH);
    delay(300);
    digitalWrite(LED_1, LOW);
    digitalWrite(LED_2, LOW);
    digitalWrite(LED_3, LOW);
    delay(300);
    digitalWrite(LED_1, HIGH);
    digitalWrite(LED_2, HIGH);
    digitalWrite(LED_3, HIGH);
    delay(300);
    digitalWrite(LED_1, LOW);
    digitalWrite(LED_2, LOW);
    digitalWrite(LED_3, LOW);
    delay(300);
    digitalWrite(LED_1, HIGH);
    digitalWrite(LED_2, HIGH);
    digitalWrite(LED_3, HIGH);
    delay(300);
    digitalWrite(LED_1, LOW);
    digitalWrite(LED_2, LOW);
    digitalWrite(LED_3, LOW);
    delay(300);
    digitalWrite(LED_1, HIGH);
    digitalWrite(LED_2, HIGH);
    digitalWrite(LED_3, HIGH);
    delay(300);
    digitalWrite(LED_1, LOW);
    digitalWrite(LED_2, LOW);
    digitalWrite(LED_3, LOW);
    delay(300);
    digitalWrite(LED_1, HIGH);
    digitalWrite(LED_2, HIGH);
    digitalWrite(LED_3, HIGH);
    delay(300);
    digitalWrite(LED_1, LOW);
    digitalWrite(LED_2, LOW);
    digitalWrite(LED_3, LOW);
    delay(300);
    digitalWrite(LED_1, HIGH);
    digitalWrite(LED_2, HIGH);
    digitalWrite(LED_3, HIGH);
  }
}
// Coded and designed by - ANAS ALI
