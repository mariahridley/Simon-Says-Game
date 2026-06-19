#include <LiquidCrystal.h>
LiquidCrystal lcd(10,11,12,13,A1,A2);
// PINS RS, E, D4, D5, D6, D7

const int MAX_LEVEL = 50;

int sequence[MAX_LEVEL];
int level = 1;

// game starts off
bool gameon = false;

// buttons
const int redbutton = 7;
const int yellowbutton = 6;
const int greenbutton = 5;
const int startButton = 8;

//leds
const int rledPin = 2;
const int yledPin = 3;
const int gledPin = 4;
const int errorLED = 9;


void setup() {
  // game setup

  // adding lcd display
  lcd.begin(16, 2);
  
  lcd.setCursor(0, 0);
  lcd.print("Simon Says!");

  lcd.setCursor(0, 1);
  lcd.print("Press Start");

  // set up seq.
  
  randomSeed(analogRead(A0));
  sequence[0] = random(0, 3);

  pinMode(errorLED, OUTPUT);
  digitalWrite(errorLED, LOW);
  
  //buttons
  pinMode(redbutton, INPUT_PULLUP);
  pinMode(yellowbutton, INPUT_PULLUP);
  pinMode(greenbutton, INPUT_PULLUP);
  pinMode(startButton, INPUT_PULLUP);

  //leds
  pinMode (rledPin, OUTPUT);
  pinMode(yledPin, OUTPUT);
  pinMode(gledPin, OUTPUT);

  turnOFFLEDS();

}

void turnOFFLEDS(){
  digitalWrite(gledPin, LOW);
  digitalWrite(yledPin, LOW);
  digitalWrite(rledPin, LOW);

}

void lightLEDS(int num){
  // so it restarts first before showing new seq.
  turnOFFLEDS();

  if (num == 0){
    digitalWrite(gledPin, HIGH);}
  else if (num == 1){
    digitalWrite(yledPin, HIGH);
  }
else if (num == 2){
  digitalWrite(rledPin, HIGH);
}
}

// having the leds match the sequence
void showSequence(){
  for (int i = 0; i < level; i++){
    int color = sequence[i];

    lightLEDS(color);
    delay(500);

    turnOFFLEDS();
    delay(250);
  }
}
// lighting up the leds when you press and knowing which one corresponds to which
int waitforButtonPress(){
  while (true){
    if (digitalRead(greenbutton) == LOW){
      lightLEDS(0);
      delay(200);
      turnOFFLEDS();
      return 0;
    }
    if (digitalRead(yellowbutton) == LOW){
      lightLEDS(1);
      delay(200);
      turnOFFLEDS();
      return 1;
    }
    if (digitalRead(redbutton) == LOW){
      lightLEDS(2);
      delay(200);
      turnOFFLEDS();
      return 2;
    }
    
  }

}

// do nothing until a button is pressed
bool getPlayerInput(){
  for (int i = 0; i < level; i++){
    
    int pressedButton = waitforButtonPress(); 

    if (pressedButton != sequence[i]){
      return false;
    }
  }
  return true;
}

// each element stores a number corresponding to one LED/button combination
// after each successful round, I append a new random value to the array
void nextLevel(){

  sequence[level] = random(0, 3);
  level ++;
  // delay(900);

  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("Level: ");
  lcd.print(level);
  
  delay(1000);

}


void gameOver(){
  // show LED
  digitalWrite(errorLED, HIGH);
  delay(2000); //2 secs
  digitalWrite(errorLED, LOW);
  
  // GAME OVER TEXT ON LCD
  lcd.setCursor(0, 0);
  lcd.print("Game Over!");
  
  lcd.setCursor(0, 1);
  lcd.print("Score: ");
  lcd.print(level - 1);

  gameon = false;
}
// the main function
void loop() {

  // IF GAME OFF
  if (!gameon){
    if (digitalRead(startButton) == LOW){
      delay(200); // debouncing

      //reset game
      level = 1;
      sequence[0] = random(0,3);
      turnOFFLEDS();

      //only show get ready text once

      lcd.clear();
      lcd.print("Get Ready!");
      delay(1000);
      
      delay(1000); // start pause
      gameon = true;
    }
    return;
  }

  // GAME IS ON
  showSequence();

  if (getPlayerInput()){
    nextLevel();
  }
  else {
    gameOver();
  }
}
