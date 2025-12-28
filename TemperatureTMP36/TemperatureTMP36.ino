
//Temperature measurement in degrees Celsius (TMP36)
int led1 =2 ;
int led2 =3 ;
const int tmps=A0;
int buz=4;


void setup()
{ 
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(buz, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  int deger=(analogRead(tmps));
  float voltaj = deger* (5.0 / 1024.0);
  float sicaklik = voltaj * 100.0;

  
  if (sicaklik>=50){
    tone(buz,1000);
    digitalWrite(led2,0);
    digitalWrite(led1,1);

  }
  
  else if (sicaklik>=20){
    noTone(buz);
    digitalWrite(led2,1);
    digitalWrite(led1,0);


  }
  
  Serial.println(sicaklik);  
  delay(1000);

}
