# atomicjon/jonkey_v2

![atomicjon/jonkey_v2](imgur.com image replace me!)

*A short description of the keyboard/project*

* Keyboard Maintainer: [Jon](https://github.com/AtomicJon)
* Hardware Supported: Custom PCB - see the [jonkey](https://github.com/AtomicJon/jonkey) for PCB files
* Hardware Availability: DIY - see above

This keyboard has a variant per controller - pick the one matching the board you are using:

* `promicro` - Pro Micro (caterina bootloader, flashed with avrdude)
* `elite_c` - Elite-C (atmel-dfu bootloader, flashed with dfu-programmer)

Make example for this keyboard (after setting up your build environment):

    make atomicjon/jonkey_v2/promicro:default
    make atomicjon/jonkey_v2/elite_c:default

## Flashing

Handedness is stored in each half's EEPROM (`EE_HANDS`), so flash each half on its own with the matching split target. This only needs doing once per half - after that a plain `:flash` keeps the stored side.

Pro Micro:

    make atomicjon/jonkey_v2/promicro:default:avrdude-split-left
    make atomicjon/jonkey_v2/promicro:default:avrdude-split-right

Elite-C:

    make atomicjon/jonkey_v2/elite_c:default:dfu-split-left
    make atomicjon/jonkey_v2/elite_c:default:dfu-split-right

The same targets work through Docker, e.g. `./util/docker_build.sh atomicjon/jonkey_v2/elite_c:default:dfu-split-left`.

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Bootloader

Enter the bootloader in 3 ways:

* **Bootmagic reset**: Hold down the key at (0,0) in the matrix (usually the top left key or Escape) and plug in the keyboard
* **Physical reset button**: Briefly press the button on the back of the PCB - some may have pads you must short instead
* **Keycode in layout**: Press the key mapped to `QK_BOOT` if it is available
