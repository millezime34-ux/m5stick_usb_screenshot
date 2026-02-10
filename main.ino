#include <M5StickCPlus2.h>
#include <USB.h>
#include <USBHIDKeyboard.h>

USBHIDKeyboard Keyboard;

void setup() {
  M5.begin();
  USB.begin();
  Keyboard.begin();

  // Petit délai pour que Windows reconnaisse le clavier
  delay(3000);
}

void loop() {
  // Envoie la touche "Impr écran"
  Keyboard.press(KEY_PRINT_SCREEN);
  delay(100);
  Keyboard.releaseAll();

  // Message écran (optionnel)
  M5.Lcd.fillScreen(BLACK);
  M5.Lcd.setCursor(10, 40);
  M5.Lcd.setTextSize(2);
  M5.Lcd.println("Screenshot!");

  // Délai entre chaque capture (en millisecondes)
  delay(500);
}
