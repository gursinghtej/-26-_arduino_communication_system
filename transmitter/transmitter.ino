    //------Transmitter------

void setup() {
  pinMode(8, INPUT_PULLUP);  
  pinMode(10, OUTPUT);       // Communication Channel - Transmit
}

void loop() {
  if (digitalRead(8) == LOW) {   // Switch ON 
    digitalWrite(10, HIGH);      // Digital ON
  } 
  else {
    digitalWrite(10, LOW);       // Digital OFF
  }
}