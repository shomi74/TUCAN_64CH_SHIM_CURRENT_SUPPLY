# Validation Test Plan

## Test Equipment

- Precision DMM, preferably 8.5-digit
- Oscilloscope
- Bench power supply with current limiting
- Precision reference resistor
- Temperature monitor
- Optional data logger

## Tests

### 1. Rail Validation

| Test | Method | Pass Criteria |
|---|---|---|
| +15 V rail | DMM + oscilloscope | Within tolerance, no excessive ripple |
| -15 V rail | DMM + oscilloscope | Within tolerance, no excessive ripple |
| 5 V rail | DMM + oscilloscope | Stable during startup and operation |

### 2. DAC Output Test

Command known DAC values and measure output voltage.

| Command | Expected Output |
|---|---|
| Zero scale | Near minimum range |
| Midscale | Near 0 V |
| Full scale | Near maximum range |

### 3. Current Accuracy Test

Measure voltage across precision shunt resistor and calculate current.

```text
I = Vsense / Rsense
```

### 4. Stability Test

- Set representative current values.
- Log current over time.
- Measure drift and noise.
- Compare against system stability target.

### 5. Thermal Drift Test

- Log output during warm-up.
- Observe drift over enclosure temperature changes.
- Identify thermal sensitivity.

### 6. Startup Behavior Test

- Capture 5 V, ±15 V, SPI, and chip-select during startup.
- Check for rail mismatch or logic injection risks.
