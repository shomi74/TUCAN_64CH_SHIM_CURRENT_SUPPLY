# Hardware Bring-Up Plan

## Stage 1 — Visual Inspection

- Inspect solder bridges.
- Check IC orientation.
- Inspect QFN pads if possible.
- Check connector orientation.
- Confirm no visible PCB damage.

## Stage 2 — Passive Electrical Checks

- Measure resistance between +15 V and GND.
- Measure resistance between -15 V and GND.
- Measure resistance between 5 V and GND.
- Check for shorts on SPI lines.
- Verify connector continuity.

## Stage 3 — Power Supply Board Bring-Up

- Power the PSU board with current limiting.
- Measure +15 V rail.
- Measure -15 V rail.
- Measure 5 V rail.
- Check startup ramp behavior with oscilloscope.
- Check ripple and regulator heating.

## Stage 4 — Digital Control Bring-Up

- Program Arduino.
- Verify SPI clock, MOSI, MISO, and chip-select signals.
- Confirm idle states before connecting DAC board.
- Check for overshoot/ringing on SPI signals.

## Stage 5 — DAC Bring-Up

- Power DAC board with current limiting.
- Verify DAC 5 V rail at the IC pins.
- Check rail sequencing between Arduino logic and DAC logic supply.
- Command known DAC voltages.
- Measure DAC outputs before enabling full current loop.

## Stage 6 — Current Loop Bring-Up

- Connect dummy load / precision resistor.
- Command small current first.
- Measure sense resistor voltage.
- Verify polarity.
- Increase gradually to ±40 mA.
- Check op-amp output for saturation.
- Check for oscillation on oscilloscope.

## Stage 7 — Full System Test

- Test multiple channels.
- Check channel-to-channel matching.
- Perform long-term stability logging.
- Evaluate thermal drift.
