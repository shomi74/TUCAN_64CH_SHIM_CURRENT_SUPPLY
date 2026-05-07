# Modular Ultra-Stable Bipolar Current Supply for Shim Coil Control

## Project Overview

This project documents a modular ultra-stable bipolar current supply system for shim coil control in precision magnetic-field applications, including neutron EDM experimental instrumentation.

The system uses a centralized power/control board and multiple replicated current-source boards. Each channel is programmed by a DAC voltage over SPI and regulated through an analog feedback loop to generate a stable bipolar output current.

## Key Specifications

| Parameter | Value |
|---|---|
| Total channels | Up to 64 |
| Channels per current-source board | 16 |
| Output current range | ±40 mA |
| Output type | Bipolar current source |
| Control interface | SPI |
| DAC | LTC2668 |
| Op-amp | OPA4227PA |
| Instrumentation amplifier | INA2128U |
| Sense resistor | Y16065R00000F9W, 5 Ω |
| Current-control method | Op-amp + instrumentation-amplifier feedback |
| Analog supply rails | ±15 V |
| Digital supply | 5 V |

## System Architecture

The system is divided into:

1. **Power Supply / Control Board**  
   Provides regulated rails and hosts the Arduino-based SPI controller.

2. **16-Channel Current Source Boards**  
   Each board contains one LTC2668 DAC and 16 replicated precision current-regulation channels.

3. **Shim Coil Loads**  
   External coils connected to the current-source outputs for magnetic-field correction.

## Current Regulation Concept

Each channel works as a voltage-programmable bipolar current source:

```text
SPI command → LTC2668 DAC → op-amp control loop → load + sense resistor
                                      ↑
                         instrumentation amplifier feedback
```

The DAC output voltage defines the desired current. The instrumentation amplifier senses the voltage across the precision sense resistor and feeds this back to the op-amp loop, forcing the current to follow the programmed value.

## Engineering Topics Covered

This repository is organized to document the project using an industrial hardware development workflow:

- Requirements definition
- System architecture
- Schematic and PCB review
- Power integrity and grounding
- Bring-up methodology
- Validation and long-term stability testing
- Failure analysis
- Manufacturing package organization
- Deployment considerations
- Interview-level engineering explanation

## Repository Structure

```text
SHIM_CURRENT_SUPPLY/
├── docs/
│   ├── requirements/
│   ├── architecture/
│   ├── design_review/
│   ├── bringup/
│   ├── validation/
│   ├── deployment/
│   └── failure_analysis/
├── hardware/
│   ├── kicad/
│   ├── gerbers/
│   ├── bom/
│   └── assembly/
├── firmware/
│   └── arduino/
├── mechanical/
├── images/
├── scripts/
├── papers/
└── measurements/
```

## Project Status

Initial GitHub-ready documentation structure created. Hardware design files, measurement plots, schematic PDFs, board renders, and conference-paper material should be added to the appropriate folders.

## Portfolio Positioning

This project demonstrates:

- Precision analog hardware design
- Mixed-signal PCB development
- Multi-channel instrumentation architecture
- Low-noise power distribution
- Feedback-loop current regulation
- Hardware bring-up and debug
- Long-term stability measurement
- Failure analysis and root-cause thinking
