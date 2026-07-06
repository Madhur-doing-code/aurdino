// lrd digital pin 
#define ldrPin 18

void setup() {
  Serial.begin(115200);
  pinMode(ldrPin, INPUT);
}

void loop() {
  int val = digitalRead(ldrPin);

  if(val == LOW){
    Serial.println("DARK");
  } 
  else {
    Serial.println("LIGHT DETECTED");
  }

  Serial.print("with value: ");
  Serial.println(val);
  delay(500);
}
