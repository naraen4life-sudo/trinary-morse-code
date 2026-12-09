// C++ code
//
/*
  Keyboard

  Plays a pitch that changes based on a changing
  input circuit:
  * 3 pushbuttons from +5V to analog in 0 through
  3
  * 3 10K resistors from analog in 0 through 3 to
  ground
  * 8-ohm speaker on digital pin 8
*/

int pos = 0;

void setup()
{
  pinMode(A0, INPUT);
  pinMode(8, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(A1, INPUT);
  pinMode(A2, INPUT);
}

void loop()
{
  // if button press on A0 is detected
  if (digitalRead(A0) == HIGH) {
    tone(8, 294, 100); // play tone 50 (D4 = 294 Hz)
    analogWrite(3, 255);
    analogWrite(6, 0);
    analogWrite(5, 0);
  } else {
    if (digitalRead(A1) == HIGH) {
      tone(8, 523, 100); // play tone 60 (C5 = 523 Hz)
      analogWrite(3, 0);
      analogWrite(6, 0);
      analogWrite(5, 153);
    } else {
      if (digitalRead(A2) == HIGH) {
        tone(8, 932, 100); // play tone 70 (A#5 = 932 Hz)
        analogWrite(3, 51);
        analogWrite(6, 255);
        analogWrite(5, 51);
      } else {
        analogWrite(3, 0);
        analogWrite(6, 0);
        analogWrite(5, 0);
      }
    }
  }
  delay(10); // Delay a little bit to improve simulation performance
}