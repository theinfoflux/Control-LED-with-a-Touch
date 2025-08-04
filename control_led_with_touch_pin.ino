// Just test touch pin - Touch0 is T0 which is on GPIO 4.
int ledpin=22;
void setup()
{
  pinMode(ledpin, OUTPUT);
  Serial.begin(115200);
  
}

void loop()
{
  int x=0;
  Serial.println(x=touchRead(T0));  // get value using T0
  //delay(1000);
  if(x<50)
  {
    digitalWrite(ledpin, !digitalRead(ledpin)); 
    delay(500);
   }
   else
   {
    }
}
