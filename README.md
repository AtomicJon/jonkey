# JONKEY

The JONKEY is a columnar split keyboard created using [ergogen](https://github.com/ergogen/ergogen).

## v2
![jonkey v2](assets/jonkey-v2.jpg)
#### What's New
- Swap thumb layout
- Added encoder mounts
- Added screen
- TODO: Touchpad mount

### Project Contents
- Ergogen Config: [jonkey-v2.yml](jonkey-v2.yml)
- PCB Design: [pcbs/](pcbs/)
- 3D Printable case: __TODO__
- QMK Config: [qmk_config/](qmk_config/)

### Building & Flashing
The firmware is built with [QMK](https://qmk.fm). I use Docker, following the steps below - refer to the [QMK documentation](https://docs.qmk.fm/) for other ways to build and flash.

1. Clone the QMK fork with the jonkey branch:
   ```
   git clone --recurse-submodules -b atomicjon/jonkey https://github.com/AtomicJon/qmk_firmware.git
   cd qmk_firmware
   ```
   - Alternatively, clone [upstream QMK](https://github.com/qmk/qmk_firmware) and copy [qmk_config/jonkey_v2/](qmk_config/jonkey_v2/) to `keyboards/atomicjon/jonkey_v2`
2. Flash each half on its own (cable between halves disconnected), resetting the controller when prompted:
   - Elite-C:
     ```
     sudo ./util/docker_build.sh atomicjon/jonkey_v2/elite_c:default:dfu-split-left
     sudo ./util/docker_build.sh atomicjon/jonkey_v2/elite_c:default:dfu-split-right
     ```
   - Pro Micro:
     ```
     sudo ./util/docker_build.sh atomicjon/jonkey_v2/promicro:default:avrdude-split-left
     sudo ./util/docker_build.sh atomicjon/jonkey_v2/promicro:default:avrdude-split-right
     ```
   - The side is stored in EEPROM, so the split targets are only needed once per half - after that `:flash` works
   - `sudo` gives the container access to the USB device (not needed if udev rules are set up)
   - Elite-C: an error from `dfu-programmer reset` at the end can be ignored if the flash validated
3. Connect the halves and plug USB into the right half (the touchpad is driven from that side)

## v1
![jonkey v1](assets/jonkey-v1.jpg)

### Project Contents
- Ergogen Config: [jonkey.yml](v1/jonkey.yml)
- PCB Design: [v1/pcbs/v1.1/](v1/pcbs/v1.1/)
- 3D Printable case: [case/](v1/case/)
  - The newest version has a 5 degree slope and tighter tolerances
    - [Left](v1/case/Case%20-%20Left%20-%205deg.stl)
    - [Right](v1/case/Case%20-%20Right%20-%205deg.stl)
- QMK Config: [qmk_config/](v1/qmk_config/)


## Notes
- The PCB is a single reversible board, flip it over for the right side
- The Pro Micros need to be attached upside down on the left and right side up on the right for the correct pin alignments
- v1: Currently the QMK firmware has the side hardcoded and needs to be complied individually for each side. To switch between compiling the left/right side firmware, uncomment the appropriate line in the [config.h](v1/qmk_config/atomicjon/jonkey/config.h) (Lines 16/17)
  - There are free pins (D2, D3) that could be used for high/low indication of side
