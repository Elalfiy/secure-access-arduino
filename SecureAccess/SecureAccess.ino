int green=2;
int red=3;
int buzz=8;

int b1=7;
int b2=6;
int b3=5;
int b4=4;

int reset=13;

String pass="1324";
String enterd="";

void setup() {

  pinMode(green,OUTPUT);
  pinMode(red,OUTPUT);
  pinMode(buzz,OUTPUT);

  pinMode(b1,INPUT);
  pinMode(b2,INPUT);
  pinMode(b3,INPUT);
  pinMode(b4,INPUT);

  pinMode(reset,INPUT);

  Serial.begin(9600);
}

void loop() {

  if(digitalRead(b1)==HIGH){

     enterd +='1';
     Serial.println("1 clicked");
     delay(300);
  }

  else if (digitalRead(b2)==HIGH){

      enterd +='2';
      Serial.println("2 clicked");
      delay(300);
  }

   else if (digitalRead(b3)==HIGH){

      enterd +='3';
      Serial.println("3 clicked");
      delay(300);
  }

   else if (digitalRead(b4)==HIGH){

      enterd +='4';
      Serial.println("4 clicked");
      delay(300);
  }

  else if (digitalRead(reset)==HIGH){

     enterd="";
     Serial.println("Reset");
     delay(300);
  }

  if(enterd.length()==4){

    checkpassword();
    enterd="";
  }

}

void checkpassword(){

  if (pass==enterd){

     digitalWrite(green,HIGH);
     Serial.println("Correct pass");
     delay(1000);
     digitalWrite(green,LOW);
  }

  else{

     Serial.println("Wrong pass");


       digitalWrite(red,HIGH);
       digitalWrite(buzz,HIGH);
       delay(300);

       digitalWrite(red,LOW);
       digitalWrite(buzz,LOW);
       delay(300);
     
  }
 enterd="";
}