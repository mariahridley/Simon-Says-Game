# Simon-Says-
Physics - Digital Electronics

For my final project, I developed a **Simon Says memory game** using an **Arduino Nano**, **traffic light sensor LEDs**, **pushbuttons**, and an **LCD display**. Upon startup, the LCD presents a welcome message and prompts the user to begin the game.

Once started, the system generates a sequence of illuminated LEDs that the player must replicate using three corresponding pushbuttons. Throughout gameplay, the LCD displays the player's current level. Each time the player successfully reproduces the sequence, the game advances to the next level by generating a longer and more challenging pattern.

If the player enters an incorrect sequence, a dedicated red error LED illuminates for two seconds to indicate the mistake. The LCD then displays the player's final score before returning to the start screen, where a new game can be initiated.

This project demonstrates the integration of embedded systems components, including input handling, LED control, sequence generation, user feedback mechanisms, and LCD-based user interaction.

## Video Demonstration

Watch the project demo here:
https://drive.google.com/file/d/1oVWCVh8Mm3J6yTUHP9Ioi9s-bqDKMcEc/view?usp=drive_link 

## Components

- LCD Display (status messages and score display)
- Traffic Light LED Module (Simon Says sequence output)
- Green Button (player input)
- Yellow Button (player input)
- Red Button (player input)
- Start Button (begins new game)


## Problems Encountered

### Pushbutton Wiring and Setup

One of the first challenges I encountered was setting up the pushbuttons with the Arduino Nano. Since I was using 4-pin pushbuttons rather than simpler 2-pin versions, I needed to research their internal pin connections and proper wiring. Initially, the button continuously returned HIGH or LOW values because I misunderstood which pins were electrically connected. After extensive troubleshooting (a few hours worth), I determined the correct wiring arrangement and successfully implemented a reliable button.

### Arduino Programming and C++ Syntax

Another challenge was becoming comfortable with Arduino programming in C++. I needed to refresh my understanding of the language syntax and learn how to structure the program into functions to manage different tasks within the game. Through experimentation, debugging, and consulting documentation and tutorials, I was able to overcome these obstacles and develop a functional program.

### Breadboard Layout and Component Accessibility

Designing an effective breadboard layout was also challenging due to the number of components required for the project. The amount of wires often obstructed the view and access to important components such as the start button and LEDs. While it was not possible to eliminate all wiring congestion, I reorganized the layout to improve visibility, accessibility, and overall usability of the system.


## Future Extensions
Luckily, I had enough time to add an LCD Display instead of a 7-seg display that shows the user their score, current levels, and etc..

But next time, I would add:
- Buzzer
- Moving LCD text
- Reset button

