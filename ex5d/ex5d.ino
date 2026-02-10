int ledPin[] = {4,5,6,7};           //  ledPins are assigned to digital pins as array variable
int SW = 9;                        // SW 9 is assigned to digital pin 9
int i = 0;                          // variable used for a counter
void setup()
{
  for (int i =0;i<4;i++)  
  {    pinMode(ledPin[i], OUTPUT);    // ledPins are configured as OUTPUT
  }
   pinMode(SW,INPUT);             // Switch is configured as INPUT
}
void loop()
{
  if(digitalRead(SW))    {            //  switch status is read
                                      // if it is 1, then counter variable is incremented
     i++; 
  displayBinary(i);                  // displayBinary function is called
  delay(500);
  }
  if(i>15)   {                        // the counter is counted from 0 to 15 again
  
    i=0;
  }
  }
void displayBinary(byte number)     // displayBinary user defined function
{
  for (int i =0;i<4;i++)  {
      if (bitRead(number,i)==1)  {
          digitalWrite(ledPin[i], HIGH);
    }
    else  {
          digitalWrite(ledPin[i], LOW);
    }
  }
}
