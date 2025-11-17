
// include the library code:
#include <LiquidCrystal.h>
// initialize the library by associating any needed LCD interface pin
// with the arduino pin number it is connected to





const int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);
const int speaker = 6;
const int button = 13;
int duration = 0;


void setup() {
 
  // set up the LCD's number of columns and rows:
  lcd.begin(16, 2);
  // Print a message to the LCD.
  
  pinMode(button, INPUT);
  pinMode(8, INPUT);
  pinMode(9, INPUT);

  pinMode(speaker, OUTPUT);
}
unsigned long startTime = millis();
String message = "";
bool On = false;
String code = "";

void loop() {
  delay(100);
  // set the cursor to column 0, line 1
  // (note: line 1 is the second row, since counting begins with 0):
  lcd.setCursor(0, 0);
  lcd.print(message);

  lcd.setCursor(0, 1);
  // print the number of seconds since reset:
  

  if(digitalRead(button) == HIGH && On == false){
    startTime = millis();
    //tone(speaker, 1000, 1000); 
    //delay(50);
    On = true; 
  }
  else if (digitalRead(button) == HIGH && On == true){
    //tone(speaker, 1000, 1000); 
    //delay(50);
  }
  else{
    if(On == true){
      duration = millis() - startTime;
      if(duration >= 0 && duration <= 250){
        code += "*";
        //delay(10);
        
      }
      else if (duration > 250){
        code += "-";
        //delay(10);
      }
    }

    lcd.print(code);
    On = false;




    if (digitalRead(8) == HIGH){
      if (code == "*-") {
  message += "A";
} else if (code == "-***") {
  message += "B";
} else if (code == "-*-*") {
  message += "C";
} else if (code == "-**") {
  message += "D";
} else if (code == "*") {
  message += "E";
} else if (code == "**-*") {
  message += "F";
} else if (code == "--*") {
  message += "G";
} else if (code == "****") {
  message += "H";
} else if (code == "**") {
  message += "I";
} else if (code == "*---") {
  message += "J";
} else if (code == "-*-") {
  message += "K";
} else if (code == "*-**") {
  message += "L";
} else if (code == "--") {
  message += "M";
} else if (code == "-*") {
  message += "N";
} else if (code == "---") {
  message += "O";
} else if (code == "*--*") {
  message += "P";
} else if (code == "--*-") {
  message += "Q";
} else if (code == "*-*") {
  message += "R";
} else if (code == "***") {
  message += "S";
} else if (code == "-") {
  message += "T";
} else if (code == "**-") {
  message += "U";
} else if (code == "***-") {
  message += "V";
} else if (code == "*--") {
  message += "W";
} else if (code == "-**-") {
  message += "X";
} else if (code == "-*--") {
  message += "Y";
} else if (code == "--..") {   // corrected Morse for Z
  message += "Z";
}
else if (code == "-----") {  
  message += "0";  
} else if (code == "*----") {  
  message += "1";  
} else if (code == "**---") {  
  message += "2";  
} else if (code == "***--") {  
  message += "3";  
} else if (code == "****-") {  
  message += "4";  
} else if (code == "*****") {  
  message += "5";  
} else if (code == "-****") {  
  message += "6";  
} else if (code == "--***") {  
  message += "7";  
} else if (code == "---**") {  
  message += "8";  
} else if (code == "----*") {  
  message += "9";  
}

code = "";
lcd.clear();


    }
if(digitalRead(9) == HIGH){
  code.remove(code.length()-1);
  lcd.clear();

}
    //delay(50);
    
  }


  



}