//int ldrPin = 34; // input pin in esp32
int ldrPin = A0;
//used a 10k resistor

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
  int rawValue = analogRead(ldrPin);
  Serial.print("raw ADC value: ");
  Serial.println(rawValue);
  

  // convert to percentage
  // analog to digital converter - 12 bit -> 4095
  float percentage = (rawValue/4095.0)*100;
  Serial.print("Light Level: ");
  Serial.print(percentage);  
  Serial.println("%");

  Serial.println("\n\n");
  delay(500);
}
