# Requirements Specification

## Functional Requirements

| ID | Requirement | Notes |
|---|---|---|
| FR-001 | The system shall provide independently programmable current outputs. | Each channel controlled through DAC programming. |
| FR-002 | The system shall support bipolar output current. | Required for positive and negative magnetic-field corrections. |
| FR-003 | The system shall support up to 64 channels. | Four replicated 16-channel current-source boards. |
| FR-004 | The system shall be controlled using SPI. | Shared SPI bus with individual chip-select lines. |
| FR-005 | The system shall interface with external shim coils. | Loads connected externally through board connectors. |

## Performance Requirements

| ID | Requirement | Target |
|---|---|---|
| PR-001 | Output current range | ±40 mA |
| PR-002 | Channel stability | Target 10^-4 class or better depending on measurement condition |
| PR-003 | Current programming | Monotonic and repeatable |
| PR-004 | Long-term drift | Measured using precision DMM and reference resistor |
| PR-005 | Channel uniformity | Replicated layout and common architecture across channels |

## Electrical Requirements

| ID | Requirement | Value |
|---|---|---|
| ER-001 | Analog rails | ±15 V |
| ER-002 | Digital rail | 5 V |
| ER-003 | DAC output range | ±10 V |
| ER-004 | Sense resistor | 5 Ω precision foil |
| ER-005 | Communication | SPI |

## Mechanical / System Requirements

| ID | Requirement | Notes |
|---|---|---|
| MR-001 | Modular board architecture | One power/control board plus replicated current-source boards. |
| MR-002 | Enclosure integration | Shielded enclosure for mechanical and EMI considerations. |
| MR-003 | Serviceability | Modular boards simplify maintenance and replacement. |
