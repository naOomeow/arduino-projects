# Alternate sound emmited from buzzer with each button press
How does it work?

We have 3 sounds we want to emmit 
We will keep them as odd, divisible by 2 and divisible by 3 

## Pin connections
2 -> button -> Ground
8 -> Buzzer S 
Buzzer + -> 5v
Buzzer - -> Ground

## Modes
Buzzer pin mode OUTPUT
btn pin mode INPUT_PULLUP

## Input pullup
this mode uses the pull up resistor to set value of D2 to
HIGH when button is unpressed and LOW when button is pressed

## Loop

digitalRead reads the current state of Button each time
We check weather the previous button was HIGH and current is LOW
this is to check weather the button was pressed at that moment

Count increment.
Check what is count of button presses and corresponding sound.
delay some time, also good against rebound.

set previous state to curr state.
and stop tone. to stop it other wise remove it to continue tone.
