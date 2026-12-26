# ESP32 project

My ESP32 work in one place: first steps with the board, a set of small hardware
experiments, and the project they lead to. The goal is a system that runs a real
machine, from firmware on the ESP32 through a gateway to a backend.

**Status:** just getting started. So far there is one starter sketch.

## Layout

| Folder | What's in it |
|---|---|
| [`learning/esp32-first-time-learnin`](learning/esp32-first-time-learnin) | First PlatformIO project: prints over serial |
| [`experiments`](experiments) | Small hardware experiments, one folder each |
| [`docs/design.md`](docs/design.md) | One-page design doc for the main project |

`firmware/`, `gateway/` and `backend/` will be added when there is code for them.

## Build and flash

You need [PlatformIO](https://platformio.org/). The project is configured for the
`esp-wrover-kit` board with the Arduino framework; for a different board, change
`board` in `platformio.ini`.

```bash
cd learning/esp32-first-time-learnin
pio run                      # compile
pio run --target upload      # flash over USB
pio device monitor -b 115200 # read serial output
```

On Linux, if uploading fails with "permission denied", add your user to the
`dialout` group, then log out and back in:

```bash
sudo usermod -aG dialout $USER
```

## Milestones

- [ ] Experiments 1 to 3 running on the board
- [ ] Design doc
- [ ] Experiments 4 and 5 running on the board
- [ ] First slice end to end: device, gateway, database, one API call
- [ ] FreeRTOS firmware: a task, a queue and an ISR handoff
- [ ] Core working: command acks and timeouts, offline buffering, watchdog safe state
- [ ] Tests and CI passing, with one fault-injection run
- [ ] Two-minute demo on real hardware
