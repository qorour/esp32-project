# ESP32 project

My ESP32 work in one place: first steps with the board, a set of small hardware
experiments, and the project they lead to. The goal is a system that runs a real
machine, from firmware on the ESP32 through a gateway to a backend.

**Status:** just getting started. The starter sketch is written; the warm-up and
experiments 1 to 3 are set up as empty projects.

## Layout

| Folder | What's in it |
|---|---|
| [`learning/esp32-first-time-learnin`](learning/esp32-first-time-learnin) | First PlatformIO project: prints over serial |
| [`learning/bench-basics`](learning/bench-basics) | Warm-up: one LED and one button |
| [`experiments/01-serial-led`](experiments/01-serial-led) | LED controlled by typed serial commands |
| [`experiments/02-pot-adc`](experiments/02-pot-adc) | Potentiometer readings checked against a meter |
| [`experiments/03-motor-l293d`](experiments/03-motor-l293d) | DC motor speed and direction through an L293D |
| [`docs/design.md`](docs/design.md) | One-page design doc for the main project |

`firmware/`, `gateway/` and `backend/` will be added when there is code for them.

## Build and flash

You need [PlatformIO](https://platformio.org/). Each folder above that has a
`platformio.ini` is a separate project, so build from that folder, or open that folder
(not the repo root) in VS Code:

```bash
cd learning/esp32-first-time-learnin
pio run                                        # compile
pio run --target upload && pio device monitor  # flash over USB, then read serial
```

Every project uses the generic `esp32dev` board, the Arduino framework and the same
pinned platform version (Arduino core 4.0.0).

On Linux, if uploading fails with "permission denied", add your user to the
`dialout` group, then log out and back in:

```bash
sudo usermod -aG dialout $USER
```

## Milestones

- [ ] Bench basics warm-up
- [ ] Experiments 1 to 3 running on the board
- [ ] Design doc
- [ ] Experiments 4 and 5 running on the board
- [ ] First slice end to end: device, gateway, database, one API call
- [ ] FreeRTOS firmware: a task, a queue and an ISR handoff
- [ ] Core working: command acks and timeouts, offline buffering, watchdog safe state
- [ ] Tests and CI passing, with one fault-injection run
- [ ] Two-minute demo on real hardware
