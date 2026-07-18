#include <LiquidCrystal_I2C.h> 
#include <string.h>
#include <Servo.h>
Servo door;

LiquidCrystal_I2C lcd(0x27, 16, 2);

int DELAY = 1000;
int iii = 0;
int ishka = 0;
String TESTpassword = "";
String password = "231412";

void setup() {
  // put your setup code here, to run once:
  door.attach(7);

  lcd. init();
  lcd. backlight();
  lcd. setCursor(0,0);
  lcd. print("Hello.");
  lcd. setCursor(0,1);
  lcd. print("");
  delay(1000);
  lcd. clear();

  pinMode(2, INPUT);
  pinMode(3, INPUT);
  pinMode(13, OUTPUT);
  pinMode(12, OUTPUT);

  digitalWrite(12, LOW);
  digitalWrite(13, LOW);
  door.write(0);
}

void loop() {
  // put your main code here, to run repeatedly:
  int PIN_READER1 = digitalRead(2);
  int PIN_READER2 = digitalRead(3);
  int PIN_READER3 = digitalRead(4);
  int PIN_READER4 = digitalRead(5);

  lcd. setCursor(0,0);
  lcd. print("password:");

  if(PIN_READER1 == 1){
    TESTpassword += "1";
    lcd. setCursor(0,1);
    lcd. print(TESTpassword);
    PIN_READER1 = 0;
    iii += 1;
    delay(DELAY);
  }
  if(PIN_READER2 == 1){
    TESTpassword += "2";
    lcd. setCursor(0,1);
  lcd. print(TESTpassword);
    PIN_READER2 = 0;
    iii += 1;
    delay(DELAY);
  }
  if(PIN_READER3 == 1){
    TESTpassword += "3";
    lcd. setCursor(0,1);
  lcd. print(TESTpassword);
    PIN_READER2 = 0;
    iii += 1;
    delay(DELAY);
  }
  if(PIN_READER4 == 1){
    TESTpassword += "4";
    lcd. setCursor(0,1);
  lcd. print(TESTpassword);
    PIN_READER2 = 0;
    iii += 1;
    delay(DELAY);
  }
  
  if(TESTpassword == password){
    lcd. backlight();
    lcd. setCursor(0,0);
    lcd. print("oky doky.");
    lcd. setCursor(0,1);
    lcd. print("******");
    digitalWrite(13, HIGH);
    door.write(180);
    delay(250);
    digitalWrite(13, LOW);
    delay(1000);
  }
  if(TESTpassword != password and iii > 6){
    lcd. backlight();
    lcd. setCursor(0,0);
    lcd. print("go to hell! 666");

    for(int iiiiii = 0; iiiiii < 67; iiiiii++){
    digitalWrite(13, HIGH);
    delay(1);
    digitalWrite(13, LOW);
    delay(5);
    }
    delay(500);

    lcd. backlight();
    lcd. setCursor(0,0);
    lcd. clear();
    TESTpassword = "";
    iii = 0;
  }
}
