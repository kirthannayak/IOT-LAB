// C++ code
//
int value1=0;
void setup()
{
  pinMode(A0, INPUT);
  pinMode(13, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  value1 = analogRead(A0);
  
  if(value1<600)
  {
    Serial.print("Very Wet: Value: ");
      Serial.println(value1);
      digitalWrite(13, LOW);
  }
  if((value1>600)&&(value1<800))
  {
    Serial.print("Medium: Value: ");
      Serial.println(value1);
      digitalWrite(13, LOW);
  }
  
  if(value1>800)
  {
    Serial.print("Dry Value: ");
      Serial.println(value1);
     digitalWrite(13, HIGH);
  }
 
}