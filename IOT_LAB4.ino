int value1 = 0;

void setup() {
  pinMode(5, OUTPUT);   
  pinMode(7, OUTPUT);   
  Serial.begin(9600);
}

void loop() {
  value1 = analogRead(A0);

  if (value1 >= 400 && value1 < 700) {  
    digitalWrite(5, HIGH);
    digitalWrite(7, LOW);
    Serial.print("Value: ");
    Serial.println(value1);
    Serial.println("LED ON");
  }
  else if (value1 >= 700) {             
    digitalWrite(5, HIGH);
    digitalWrite(7, HIGH);
    Serial.print("Value: ");
    Serial.println(value1);
    Serial.println("LED AND BUZZER ON");
  }
  else {                                
    digitalWrite(5, LOW);
    digitalWrite(7, LOW);
    Serial.print("Value: ");
    Serial.println(value1);
    Serial.println("LED & BUZZER OFF");
  }

  delay(200); 
}
