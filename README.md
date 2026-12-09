# escape
interactive game for my communications lab

## Arduino controls

Use Chrome or Edge on HTTPS or localhost. Close Arduino Serial Monitor before connecting because the browser needs exclusive access to the board's serial port. Click **Connect Arduino**, select the board, and run the sketch at 115200 baud. The game expects each line to contain all six labeled readings, for example: `Pot 1 (A0): 0  |  Pot 2 (A1): 512  |  Pot 3 (A2): 1023  |  Pot 4 (A3): 24  |  Pot 5 (A4): 500  |  Pot 6 (A5): 998`.

The first scene is Level 1, an intro/tutorial. Prepare the inventory and free Greg, then use POT 1 to roll him off the right edge of the table and enter Level 2. In Level 1, drag the key from the inventory onto the padlock and use POT 2 to line it up at 90°. The bag closes automatically on the level transition, and the inventory can be reopened in Level 2.

Level 2 uses the rocket scene assets in the project root. Open the bag and drag the cola gummy from the inventory into the grey slot beneath the rocket. Turn POT 3 back and forth to shake the cola until the fizz meter reaches the red zone, then click **Launch the rocket!** and steer with POT 1 to guide Greg to the family egg jar. POTs 4–6 are reserved for later levels. Without an Arduino connection, click the lock to turn the key in 30° increments.
