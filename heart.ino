
#include <LedControl.h>

LedControl lc = LedControl(11, 13, 10, 1);

// Original heart shape
byte heart[8] = {
  B00000000,
  B01100110,
  B11111111,
  B11111111,
  B01111110,
  B00111100,
  B00011000,
  B00000000
};

// Same heart, revealed from the centre outwards
byte frames[5][8] = {

  // Centre
  {
    B00000000,
    B00000000,
    B00000000,
    B00011000,
    B00011000,
    B00000000,
    B00000000,
    B00000000
  },

  // Inner section
  {
    B00000000,
    B00000000,
    B00100100,
    B01111110,
    B01111110,
    B00111100,
    B00000000,
    B00000000
  },

  // Expanding
  {
    B00000000,
    B01100110,
    B11111111,
    B11111111,
    B01111110,
    B00111100,
    B00011000,
    B00000000
  },

  // Complete original heart
  {
    B00000000,
    B01100110,
    B11111111,
    B11111111,
    B01111110,
    B00111100,
    B00011000,
    B00000000
  },

  // Hold the same heart
  {
    B00000000,
    B01100110,
    B11111111,
    B11111111,
    B01111110,
    B00111100,
    B00011000,
    B00000000
  }
};

void displayFrame(int f) {
  for (int i = 0; i < 8; i++) {
    lc.setRow(0, i, frames[f][i]);
  }
}

void setup() {
  lc.shutdown(0, false);
  lc.setIntensity(0, 3);
  lc.clearDisplay(0);
}

void loop() {

  // Expand
  for (int i = 0; i < 5; i++) {
    displayFrame(i);
    delay(700);
  }

  delay(1000);

  // Contract
  for (int i = 3; i >= 0; i--) {
    displayFrame(i);
    delay(700);
  }

  delay(700);
}
