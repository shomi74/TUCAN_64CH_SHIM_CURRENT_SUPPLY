# Design Review Checklist

## Schematic Review

- [ ] Confirm DAC output range and reference configuration.
- [ ] Verify op-amp supply rails and input/output compliance.
- [ ] Confirm instrumentation amplifier gain setting.
- [ ] Verify sense resistor value, tolerance, and power rating.
- [ ] Check compensation network for current-loop stability.
- [ ] Verify SPI pullups, chip-select behavior, and startup states.
- [ ] Check decoupling capacitors for DAC, op-amps, and instrumentation amplifiers.
- [ ] Confirm connector pinout for power, ground, SPI, and outputs.

## PCB Review

- [ ] Confirm solid ground reference plane.
- [ ] Keep feedback loops short and compact.
- [ ] Keep SPI traces away from sensitive analog feedback nodes.
- [ ] Place decoupling capacitors close to IC power pins.
- [ ] Maintain symmetrical replicated channel layout.
- [ ] Review current return paths.
- [ ] Check analog/digital current separation.
- [ ] Verify mounting hole and chassis grounding strategy.
- [ ] Confirm test-point accessibility.

## DFM / DFT Review

- [ ] Confirm QFN assembly capability and stencil design.
- [ ] Add test points for rails, DAC outputs, and current sense nodes.
- [ ] Ensure connectors are accessible after assembly.
- [ ] Verify BOM availability from trusted suppliers.
- [ ] Generate Gerbers, drill files, BOM, and pick-and-place outputs.
