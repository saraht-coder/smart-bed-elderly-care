// Smart Bed System - Basic Code

#define FSR_PIN A0     // FSR connected to A0
#define LED_PIN D2     // LED connected to D2

int fsrValue = 0;
int threshold = 200;   // Adjust based on testing

void setup() {
  Serial.begin(9600);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {

  fsrValue = analogRead(FSR_PIN);  // Read pressure value
  Serial.print("FSR Value: ");
  Serial.println(fsrValue);

  // Check if someone is on bed
  if (fsrValue > threshold) {
    digitalWrite(LED_PIN, HIGH);  // LED ON
    Serial.println("Person Detected on Bed");
  } 
  else {
    digitalWrite(LED_PIN, LOW);   // LED OFF
    Serial.println("No Person on Bed");
  }

  delay(500);
}
