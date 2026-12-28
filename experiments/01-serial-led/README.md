# Experiment 1: serial command LED

The board blinks, prints a heartbeat every 2 s, and answers typed commands: `on`,
`off`, `blink` and `status`. The gateway will use the same command-and-reply loop.

| Pin | Connects to |
|---|---|
| GPIO2 | LED circuit from [bench-basics](../../learning/bench-basics) |

## Done when

- [ ] All four commands reply, and the LED keeps its rhythm while typing
- [ ] Junk input and a 100-character line get an error, not a hang
- [ ] Code committed, 15 s video recorded
