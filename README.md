![HIRO Dance banner](<media/UT-IEEE-HIRO-Open-Playground-Banner (2).png>)

[Watch the video!](https://youtu.be/dyQwGDaR_fs)

# HIRO Dance

An Arduino sketch that makes a HIRO robot perform a repeating dance and exercise sequence.

## What it does

After setup, the robot starts in a neutral stance and continuously performs:

1. Wave
2. Side-to-side stretch
3. Two push-ups
4. Clockwise turn
5. Two counterclockwise turns
6. Clockwise turn
7. Two Cabbage Patch repetitions

Progress messages are printed to the Serial Monitor at `9600` baud.

## Requirements

- A HIRO robot compatible with the HIRO Arduino libraries
- Arduino IDE (or another Arduino-compatible build/upload tool)
- The following libraries installed in the Arduino environment:
  - `HIRO`
  - `HIRO_Motion`
  - `HIRO_Functions`
  - `HIRO_Easy`

## Run it

1. Open `HIRO-Dance.ino` in the Arduino IDE.
2. Connect the HIRO robot and select its board and serial port.
3. Verify and upload the sketch.
4. Open the Serial Monitor at `9600` baud to follow the sequence.

The dance repeats automatically until the robot is powered down or the sketch is replaced.

## Configuration

At the top of `HIRO-Dance.ino`, adjust these values to tune the routine:

- `DANCE_SPEED` - movement speed used by the routine
- `EASY_TURN_STEPS` - number of steps for each turn
- `EXERCISE_REPETITIONS` - repetitions for push-ups and the Cabbage Patch

Use a clear, open area and supervise the robot while it is moving.
