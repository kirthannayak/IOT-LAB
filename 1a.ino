int led[] = {2, 3, 4, 5, 6};  

void setup() {
  for (int i = 0; i < 5; i++) {
    pinMode(led[i], OUTPUT);
  }
}

void loop() {
  for (int i = 0; i < 5; i++) {
    
    for (int j = 0; j < 5; j++) {
      digitalWrite(led[j], LOW);
    }
    digitalWrite(led[i], HIGH);
    delay(1000);
  }

  for (int i = 4; i >= 0; i--) {  
    
    for (int j = 0; j < 5; j++) {
      digitalWrite(led[j], LOW);
    }
    digitalWrite(led[i], HIGH);
    delay(1000);
  }
}
