    //------Reciever-------

void setup() {
  pinMode(13, OUTPUT);  
  pinMode(10, INPUT);       // Communication Channel - Recieve

}


void loop() {
  if (digitalRead(10) == HIGH) {   // Digital ON 
    digitalWrite(13, HIGH);      // Buzzer On
  } 
  else {
    digitalWrite(13, LOW);       // Digital OFF
  }
}
