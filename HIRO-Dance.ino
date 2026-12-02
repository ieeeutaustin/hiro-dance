#include <HIRO.h>
#include <HIRO_Motion.h>
#include <HIRO_Functions.h>
#include <HIRO_Easy.h>

HIRO hiro;

// These values follow the working movement tester in this repository.
const int DANCE_SPEED = 2;
const int EASY_TURN_STEPS = 1;
const int EXERCISE_REPETITIONS = 2;

void setup() {
  Serial.begin(9600);

  hiro.begin();
  neutralStance(hiro);
  delay(500);

  Serial.println("HIRO dance sequence ready; the sequence repeats continuously.");
}

void loop() {
  Serial.println("Starting dance sequence.");

  // 1. Wave
  wave(hiro);
  delay(500);

  // 2. Side-to-side stretch
  sideToSideStretch(hiro, DANCE_SPEED);
  delay(500);

  // 3. Push-ups
  pushUps(hiro, DANCE_SPEED, EXERCISE_REPETITIONS);
  delay(500);

  // 4. Easy clockwise
  
  easyClockwise(hiro, EASY_TURN_STEPS, DANCE_SPEED);

  // 5. Easy counterclockwise, twice
  for (int repetition = 0; repetition < 2; repetition++) {
    easyCounterClockwise(hiro, EASY_TURN_STEPS, DANCE_SPEED);
  }

  // 6. Easy clockwise
  easyClockwise(hiro, EASY_TURN_STEPS, DANCE_SPEED);
  delay(500);

  // 7. Cabbage Patch
  cabbagePatch(hiro, DANCE_SPEED, EXERCISE_REPETITIONS);
  delay(500);

  Serial.println("Dance sequence finished; repeating.");
}
