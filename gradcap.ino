#include <TFT_eSPI.h>
#include "photo.h"

TFT_eSPI tft = TFT_eSPI();

const uint16_t PINK = 0xFA74;

// Shows a message styled like a code editor
void showMessage(const char* line1, const char* line2) {
  tft.fillScreen(TFT_BLACK);

  // file name bar
  tft.setFreeFont(&FreeMono9pt7b);
  tft.setTextColor(PINK);
  tft.drawString("<grad_girl.cpp />", 10, 10);
  tft.drawFastHLine(0, 34, 320, PINK);

  // line numbers
  tft.drawString("1", 8, 88);
  tft.drawString("2", 8, 128);
  tft.drawString("3", 8, 168);

  // code
  tft.setFreeFont(&FreeMonoBold12pt7b);
  tft.setTextColor(PINK);
  tft.drawString(line1, 34, 86);
  tft.setTextColor(TFT_WHITE);
  tft.drawString(line2, 34, 126);

  // cursor
  tft.fillRect(34, 166, 12, 20, PINK);
  delay(3000);
}

void showPhoto() {
  tft.fillScreen(TFT_BLACK);
  tft.pushImage((320 - PHOTO_W) / 2, 0, PHOTO_W, PHOTO_H, photo);
  delay(5000);
}

void setup() {
  pinMode(21, OUTPUT);
  digitalWrite(21, HIGH);
  tft.init();
  tft.setRotation(1);
  tft.setSwapBytes(true);
  tft.setTextDatum(TL_DATUM);
}

void loop() {
  showMessage("404:", "Sleep Not Found");
  showMessage("while(tired) {", "  study(); }");
  showMessage("Ctrl + Alt +", "Graduate");
  showMessage("$ sudo", "graduate");
  showMessage("if(firewall)", "  cantStopMe();");
  showMessage("// It Works", "On My Cap");
  showMessage("git commit -m", "\"Earned Degree\"");
  showMessage("Degree", "Successfully Earned");
  showPhoto();
}