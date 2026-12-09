# escape
interactive game for my communications lab

## Controller controls

Use Chrome or Edge on HTTPS or localhost. Close Serial Monitor before connecting because the browser needs exclusive access to the controller's serial port. Click **Connect Controller**, select the controller board, and run the sketch at 115200 baud. The game expects each line to contain all six knob readings.

The first scene is Level 1, an intro. Prepare the inventory and free Greg, then find the Greg knob on the controller and turn it to roll Greg off the right edge of the table and enter Level 2. In Level 1, drag the key from the inventory onto the padlock and find the key knob on the controller to turn the candy key into the lock. The bag closes automatically on the level transition, and the inventory can be reopened in Level 2.

Level 2 uses the rocket scene assets in the project root. Open the bag and drag the cola gummy into the slot beneath the rocket. Use the cola knob to shake the bottle back and forth until the fizz meter reaches red, then use the same knob to rotate the cola bottle upside down. When it is fizzy and upside down, click the cola gummy to pop the cap and launch; use the Greg knob to guide Greg to the family egg jar.

Level 3 begins automatically after Greg reaches the egg jar. Open the bag and drag a Haribo Smurf into the blue casting ring. Find the Smurf knob on the controller and turn it back and forth to charge the spell meter. At 100%, click the ring to pop the jar lid.
