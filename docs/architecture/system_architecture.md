# System Architecture

## High-Level System

```text
Arduino / SPI Controller
        |
        | Shared SPI + chip select
        v
+------------------------------+
| 16-Channel Current Source PCB |
| LTC2668 + analog feedback     |
+------------------------------+
        |
        v
Shim Coil Loads
```

The full system scales by using four identical 16-channel current-source boards.

## Subsystems

### 1. Power Supply / Control Board

Provides:
- ±15 V analog rails
- 5 V digital rail
- Arduino-based SPI control
- Board-to-board power and communication distribution

### 2. DAC Subsystem

The LTC2668 provides programmable ±10 V analog command voltages. Each DAC output corresponds to one current-source channel.

### 3. Current Regulation Subsystem

Each channel uses:
- DAC command voltage
- OPA4227PA op-amp control loop
- INA2128U instrumentation-amplifier feedback
- 5 Ω precision foil sense resistor

### 4. Output Load Subsystem

Each output drives a shim coil load. The current through the coil is regulated by sensing the resistor voltage in series with the load.

## Design Rationale

The modular architecture was selected to:
- simplify scalability
- improve serviceability
- replicate channel behavior
- reduce layout complexity
- support synchronized multi-channel control
- isolate power/control infrastructure from precision analog channels
