
// 12MENDEL - 9 LED Matrix Display
// Arduino Uno
// LED connections: Pins 2 to 10

const int ledPins[9] = {
  2, 3, 4,
  5, 6, 7,
  8, 9, 10
};

const int LED_DELAY = 500;
const int LETTER_DELAY = 1500;

// Number 1
const int pattern1[] = {2, 5, 8};

// Number 2
const int pattern2[] = {1, 2, 3, 6, 5, 4, 7, 8, 9};

// Letter M
const int patternM[] = {7, 4, 1, 5, 3, 6, 9};

// Letter E
const int patternE[] = {3, 2, 1, 4, 7, 8, 9, 5, 6};

// Letter N
const int patternN[] = {7, 4, 1, 5, 9, 6, 3};

// Letter D
const int patternD[] = {5, 4, 7, 8, 3, 6, 9};

// Letter L
const int patternL[] = {1, 4, 7, 8, 9};

void allOff() {
  for (int i = 0; i < 9; i++) {
    digitalWrite(ledPins[i], LOW);
  }
}

void displayPattern(const int pattern[], int length) {
  allOff();

  for (int i = 0; i < length; i++) {
    int ledNumber = pattern[i];

    digitalWrite(ledPins[ledNumber - 1], HIGH);
    delay(LED_DELAY);
    digitalWrite(ledPins[ledNumber - 1], LOW);
  }

  allOff();
  delay(LETTER_DELAY);
}

void setup() {
  for (int i = 0; i < 9; i++) {
    pinMode(ledPins[i], OUTPUT);
  }

  allOff();
}

void loop() {
  displayPattern(pattern1, sizeof(pattern1) / sizeof(int));
  displayPattern(pattern2, sizeof(pattern2) / sizeof(int));
  displayPattern(patternM, sizeof(patternM) / sizeof(int));
  displayPattern(patternE, sizeof(patternE) / sizeof(int));
  displayPattern(patternN, sizeof(patternN) / sizeof(int));
  displayPattern(patternD, sizeof(patternD) / sizeof(int));
  displayPattern(patternE, sizeof(patternE) / sizeof(int));
  displayPattern(patternL, sizeof(patternL) / sizeof(int));

  delay(2000);
}
