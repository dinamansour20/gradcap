This project displays messages on an ESP32-2432S028R (two-USB version) on my grad cap.

The photo file is not included. To run without a photo, delete the
#include "photo.h" line, the showPhoto() function and the showPhoto(); call.



# Grad Cap Display!!!! :)

A code-editor style display for my graduation cap, with tech-themed messages in pink and white.

## Hardware
- ESP32-2432S028R ("Cheap Yellow Display"), two-USB version
- USB-A to Micro-USB cable
- USB power bank
- Graduation cap and Velcro strips

## Tools
- Arduino IDE 2
- esp32 board package by Espressif, **version 2.0.17**
- TFT_eSPI library by Bodmer

## Files
- `gradcap.ino`: the messages and design
- `User_Setup.h`: screen settings for this board
- `photo.h`: picture to be displayed (not included in this repo)

## Setup
1. Install Arduino IDE.
2. In Settings, add this Additional Boards Manager URL:
   `https://espressif.github.io/arduino-esp32/package_esp32_index.json`
3. In Boards Manager, install esp32 2.0.17
4. In Library Manager, install TFT_eSPI
5. Replace the library's `User_Setup.h` with the one in this repo.
6. Put `gradcap.ino` in a folder named `gradcap` and open it.
7. Select ESP32 Dev Module and your USB port.
8. Set Tools --> Upload Speed to 115200
9. Click Upload ( --> )
10. Power the board from a USB power bank.

## Note about the photo
My photo is not included. Before uploading, 
delete the `#include "photo.h"` line, 
the `showPhoto()` function and the `showPhoto();` call.
Unless you would like to add your own photo you'd need to create a photo.h file with your own image inserted in text form.

## Troubleshooting
- `HSPI_HOST was not declared`: use esp32 version 2.0.17.
- White screen: check the screen driver in `User_Setup.h` (mine uses `ILI9341_2_DRIVER`).
- Font not declared: make sure `User_Setup.h` has `#define LOAD_GFXFF`.

## Credit
Board information from [witnessmenow/ESP32-Cheap-Yellow-Display](https://github.com/witnessmenow/ESP32-Cheap-Yellow-Display).
