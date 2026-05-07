# Failure Analysis Notes

## Observed Issue

Repeated LTC2668 DAC failures occurred during prototype development.

## Suspected Failure Mechanisms

Possible contributors:

- Power sequencing mismatch between Arduino logic and DAC supply
- SPI signals present before DAC 5 V rail was stable
- ESD protection diode conduction through digital pins
- Long inter-board wiring causing transient behavior
- Untrusted or faulty component sourcing
- QFN soldering/rework difficulty

## Engineering Lessons

- Startup and shutdown behavior must be validated, not assumed.
- Digital IO can back-power ICs through protection structures.
- Series resistors can limit transient current into SPI lines.
- QFN assembly requires controlled process, stencil, and reliable sourcing.
- Component sourcing should use trusted distributors for critical ICs.

## Mitigation Ideas

- Add series resistors on SPI lines.
- Add power sequencing control.
- Ensure DAC and Arduino logic share a defined power domain or controlled level shifting.
- Capture startup rails at the DAC pins using an oscilloscope.
- Add test points for all digital and power rails.
- Consider hot-swap or IO protection for future revisions.
