int pinread=A0;
int ledread=6;
float v2=0;
int dt=500;
int readval=0;
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(pinread,INPUT_PULLUP);
pinMode(ledread,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
readval=analogRead(pinread);
v2=(5./1023.)*readval;
analogWrite(ledread,readval/4);
Serial.println(v2);

delay(dt);



}
