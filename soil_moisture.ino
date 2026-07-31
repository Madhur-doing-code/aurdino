// use pins 34, 35, 32, 33 for analog 
int soilPin = 33;   // Analog pin connected to AO
int soilValue = 0;

void setup() {
  Serial.begin(115200);
}

void loop() {
  soilValue = analogRead(soilPin);

  Serial.print("Soil Moisture Value: ");
  Serial.println(soilValue);

  // Basic condition
  if (soilValue > 2500) {
    Serial.println("Soil is DRY 🌵");
  } 
  else if (soilValue > 1500) {
    Serial.println("Soil is MOIST 🌿");
  }
  else if (soilValue == 0) {
    Serial.println("sensor not found...!");
  } 
  else {
    Serial.println("Soil is WET 💧");
  }

  Serial.println("----------------------");
  delay(1000);
}