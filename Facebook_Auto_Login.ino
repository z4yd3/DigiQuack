#include "DigiKeyboard.h"
//Tested on Windows 11 and 10
//This will Work on Chrome
//It will open incognito to login your Facebook

void setup() {
  DigiKeyboard.delay(5000);
  DigiKeyboard.sendKeyStroke(KEY_R, MOD_GUI_LEFT);
  DigiKeyboard.delay(200);
  DigiKeyboard.println("chrome");
  DigiKeyboard.delay(500); 
  DigiKeyboard.sendKeyStroke(KEY_N, MOD_CONTROL_LEFT | MOD_SHIFT_LEFT); //Incognito Mode
  DigiKeyboard.delay(500);
  DigiKeyboard.println("https://www.facebook.com/login/web/?email=YOUR_EMAIL"); // PASTE YOUR EMAIL HERE
  DigiKeyboard.delay(1000); 
  DigiKeyboard.print("Password_here"); // PASTE YOUR PASSWORD HERE
  DigiKeyboard.delay(300);
  DigiKeyboard.sendKeyStroke(KEY_ENTER);
}


void loop() {
  
}
