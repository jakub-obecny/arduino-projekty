/*
  Zapojeni:
 * LCD RS pin do digital pin 12
 * LCD Enable pin do digital pin 11
 * LCD D4 pin do digital pin 5
 * LCD D5 pin do digital pin 4
 * LCD D6 pin do digital pin 3
 * LCD D7 pin do digital pin 2
 * LCD R/W pin do GND
 * LCD VSS pin do GND
 * LCD VCC pin do 5V
 * 10K resistor:
 * LED+ do 5V
 * LED- do GND

*/

// knihovna:
#include <LiquidCrystal.h>

// definovani kam jsou zapojeny piny
const int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

// posledni vypsana sekunda (-1 = zatim nic nevypsano)
unsigned long posledniSekunda = -1;

void setup() {
  // nastaveni radku a sloupcu:
  lcd.begin(16, 2);
  Serial.begin(115200);
  // vypis na LCD:
  lcd.print("ubehly cas:");
  
}

void loop() {
  // nastaveni kurzoru na sloupek 0, radek 1
  lcd.setCursor(0, 1);
  // vypis ubehleho casu:
  unsigned long sekundy = millis() / 1000;
  lcd.print(sekundy);

  lcd.setCursor(8, 1);
  lcd.print("sekund");

  // do terminalu pise jen pri zmene poctu sekund
  
    if (sekundy != posledniSekunda) {
    posledniSekunda = sekundy;
    Serial.print("ubehnuty cas: ");
    Serial.println(sekundy);
  }
}
