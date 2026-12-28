# Experiment 3: DC motor through the L293D

The knob sets speed and direction: center is stop, and the motor spins faster toward
either end.

**Before wiring:** remove the bench-basics button from GPIO13. This experiment drives
that pin, and pressing the button would short it to GND.

| L293D pin | Connects to |
|---|---|
| 1 (enable) | GPIO13, PWM speed |
| 2 (in 1) | GPIO12, forward |
| 7 (in 2) | GPIO14, reverse |
| 3 and 6 (out 1, out 2) | Motor leads |
| 4, 5, 12, 13 | GND |
| 8 (motor power), 16 (logic power) | 5V rail |

The potentiometer stays on GPIO36 from [Experiment 2](../02-pot-adc).

- Run the motor from the 9V battery through the extension board's DC jack, never from
  the ESP32's own supply.
- Use one supply at a time: flash over USB, unplug it, then connect the battery.
- If the board won't boot or flash, move the GPIO12 wire to GPIO27 and update the code.

## Done when

- [ ] Forward, stop band and reverse all work from the knob
- [ ] Start duty, stop duty, driver loss and rail sag logged
- [ ] Code committed, video recorded

## Results

| Measurement | Value |
|---|---|
| Start duty (pin 1 volts / 3.3) | |
| Stop duty (pin 1 volts / 3.3) | |
| Motor volts at full speed (pins 3 to 6) | |
| 5V rail, motor stopped | |
| 5V rail, full speed | |
| Driver loss (5V rail at full speed minus motor volts) | |
