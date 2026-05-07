# Arduino Firmware

Place Arduino SPI control code here.

The Arduino controls the LTC2668 DACs over SPI. The SPI bus is shared between current-source boards, while individual chip-select lines select each board.

## Firmware Responsibilities

- Initialize SPI
- Configure DAC output ranges
- Set channel output voltages
- Support bipolar current commands
- Provide test commands for bring-up and validation
