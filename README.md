# NXP Application Code Hub
[<img src="https://mcuxpresso.nxp.com/static/icon/nxp-logo-color.svg" width="100"/>](https://www.nxp.com)

## PCAL6524 Ultra Low-Voltage Translating 24-bit Fm+ I2C-bus/SMBus I/O Expander


- [PCAL6524](https://www.nxp.com/products/interfaces/ic-spi-i3c-interface-devices/general-purpose-i-o-gpioultra-low-voltage-translating-24-bit-fm-plus-ic-bus-smbus-i-o-expander:PCAL6524) , ultra-low-voltage Translating 24-bit Fm+ I2C-bus/SMBus I/O expander produced by NXP Semiconductors. 

### Key Features :
- 24‑bit GPIO expander with Fm+ I²C (up to 1 MHz).
- Ultra‑low voltage MCU interface down to 0.8 V.
- Built‑in level shifting between MCU (SDA/SCL) and port pins (1.65 V–5.5 V).
- Ideal for sensor/keypad/button interfaces in compact or battery-powered systems.
- Includes Agile I/O features: programmable drive strength, pull‑ups/pull‑downs, latchable inputs, interrupt masking.
- Enhanced features: device ID, I²C software reset, hardware switch debounce.
- INT pin with edge/level interrupt capability and input latching for fast signals.
- 25 mA sink capability for directly driving LEDs.
- ADDR pin supports up to 4 devices on the same I²C bus.
### PCAL6524 Block diagram 

   [<img src="./images/PCAL6524_Block_Diagram.png" width="480"/>](PCAL6524_Block_Diagram.png)


### PCAL6524 Typical Application Example

  [<img src="./images/PCAL6524_typical_application.png" width="600"/>](PCAL6524_typical_application.png)

## PCAL6524EV 24-Bit GPIO Arduino Shield 

[<img src="./images/PCAL6524EV-ARD_TopView.png" width="550"/>](PCAL6524EV-ARD_TopView.png)

- [PCAL6524EV-ARD](https://www.nxp.com/design/design-center/development-boards-and-designs/analog-toolbox/arduino-shields-solutions/pcal6524ev-24-bit-gpio-arduino-shield:PCAL6524EV-ARD), The PCAL6524 evaluation board is built around the PCAL6524 device and functions as a daughter card for Arduino‑compatible platforms, enabling evaluation, testing, and characterization of the PCAL6524 as the Device under Test ( DUT ).



- The daughter card communicates with the mother / controller / Base Board via the Fast-mode I2C-bus  Arduino port. Alongside the I2C bus, three additional digital lines are also there ( INT, ADDR, RST ) which allows the mother board to check Interrupt, Set Slave Address, and Reset the Shield correspondingly. 

- The board contains four on-board LEDs, four switches, one Intel MAX CPLD connected to the I/O pins of the DUT. The CPLD drives four 7-segment displays . The same I/O bus is shared with a connector for external access to the I/O pins.

##

#### Boards : FRDM-MXCA153, FRDM-MCXN947 
#### Categories : GPIO Expander
#### Peripherals : I2C
#### Toolchains : MCUXpresso IDE
### Table of Contents
1. [Software](#step1)
2. [Hardware](#step2)
3. [Setup](#step3)
4. [Demo Application](#step4)
5. [Know Limitations](#step5)
6. [Support](#step6)
7. [Release Notes](#step7)

## 1. Software<a name="step1"></a>

### 1.1  Requirements

- [MCUXpresso IDE v25.6.136](https://www.nxp.com/design/design-center/software/development-software/mcuxpresso-software-and-tools-/mcuxpresso-integrated-development-environment-ide:MCUXpresso-IDE)

## 2. Hardware<a name="step2"></a>

### 2.1  Requirements
- Arduino Shield / EVK : [PCAL6524EV-ARD](https://www.nxp.com/design/design-center/development-boards-and-designs/analog-toolbox/arduino-shields-solutions/pcal6524ev-24-bit-gpio-arduino-shield:PCAL6524EV-ARD)


- Base / Controller / Mother board/s : [FRDM-MCXN947](https://www.nxp.com/docs/en/quick-reference-guide/FRDM-MCXN947-QSG.pdf) or 
[FRDM-MCXA153](https://www.nxp.com/document/guide/getting-started-with-frdm-mcxa153:GS-FRDM-MCXAXX)

- Personal Computer and  C USB cable

### 2.2  Jumpers conncetions for the Shield board.
- JP1 (1-2 Connected)
- JP2 (1-2 Connected)
- JP3 (1-2 Connected)

### 2.3 Mother board and shield board set-up

[<img src="./images/PCAL6524_Stacked.png" width="900"/>](PCAL6524_Stacked.png)

- The PCAL6524EV‑ARD board can be stacked onto the FRDM‑MCXA153 motherboard for this demo application with a single required hardware re‑work done via blue wires in the above image and describes the reason below.
- This modification is necessary because the Arduino header on the motherboard does not provide I²C pins that align with the shield board’s I²C lines.



- But for FRDM-MCXN947 mother board, An additional rework required to make the set-up stackable.

- By default in the FRDM-MCXN947 mother board, SJ8 and SJ9 connection is as below, which means 1 and 2 connction is present.

[<img src="./images/HW_Rework_frdm_mcxn947_sj8_sj9.png" width="500"/>](HW_Rework_frdm_mcxn947_sj8_sj9.png)

- But this connection needs to be removed so that these pins gets free from A4 (P0_15) and A5 (P0_23) beacuse these pins are conncetd to the base‑board circuitry and found that holding the control which is not desired and blocks I²C Communication.

- After removal rework SJ8 and SJ9 look like below :

[<img src="./images/HW_Rework_frdm_mcxn947_sj8_sj9_Done.png" width="500"/>](HW_Rework_frdm_mcxn947_sj8_sj9_Done.png)


- This frees A4 (P0_15) and A5 (P0_23) 





- Now the set-up made stackable for FRDM-MCXN947 mother board as well:

[<img src="./images/PCAL6524_Stacked_mcxn947.png" width="900"/>](PCAL6524_Stacked.png)
## 3. Setup<a name="step3"></a>
### 3.1 Step 1: Download and Install IDE and SDKs
- Download and install [MCUXpresso IDE v25.6.136](https://www.nxp.com/design/design-center/software/development-software/mcuxpresso-software-and-tools-/mcuxpresso-integrated-development-environment-ide:MCUXpresso-IDE)
- Download [MCUXpresso SDK v25.09.00 for FRDM-MCXN947](https://mcuxpresso.nxp.com/en/builder?hw=FRDM-MCXN947) as .zip
- Download [MCUXpresso SDK v25.09.00 for FRDM-MCXA153](https://mcuxpresso.nxp.com/en/builder?hw=FRDM-MCXA153) as .zip


- Drag and drop the .zip(s) into the tab "Installed SDK" under   MCUXpresso IDE.
### 3.2 Step 2: Clone the APP-CODE-HUB/dm-pcal6524-24-bit-i2c-smbus-io-expander
- Clone this repository to get the example projects:
- Change directory to cloned project folder:<br>
    cd *dm-pcal6524-24-bit-i2c-smbus-io-expander*

**Note:** If using Windows to clone the project, then please configure filename length limit using below command
 
**git config --system core.longpaths true**

### 3.3 Step 4: Build project
- Open [MCUXpresso IDE v25.6.136](https://www.nxp.com/design/design-center/software/development-software/mcuxpresso-software-and-tools-/mcuxpresso-integrated-development-environment-ide:MCUXpresso-IDE) and create a workspace.

- Go to "Quickstart Panel" and click on "Import Project(s) from file system",
- Select "Project directory (unpacked)" and browse to the cloned project folder.
- Select example projects to open and run.
- Right click on project and select build to start building the project.
- Additional note: #define RTE_I2C0_DMA_EN  1 in the file \source\RTE_Device.h to enable EDMA mode for I2C Driver.
### 3.4 Step 3: Setup for GUI.
- Download and install GUI Setup .msi from this location: \host_setup_GUI\PCAL6524AEV_GUI.msi
- Connect a type-C cable to the MCU-debug link port.

## 4. Demo Application GUI<a name="step4"></a>
The PCAL6524EV‑ARD Graphical User Interface (GUI) is a Windows‑based control and visualization tool developed to simplify real‑time configuration, debugging, and evaluation of NXP’s PCAL family of GPIO expanders. The tool provides intuitive access to device registers, port/pin settings, LED outputs, switch debounce configuration, seven‑segment display formatting, and live monitoring features, enabling engineers to validate functionality without writing firmware.

1. Launch PCAL65xx Evaluation GUI
2. Select COM Port and Connect
3. Choose Functional Module (Tabs)
4. Configure Settings
5. Send Commands / Apply Changes
6. Monitor Live Registers / Device Feedback
7. Adjust, Re-Test, Validate Behavior
8. Disconnect and Close Application

Below each tabs and functionalities are described.

### 4.1 Connect

The connect bar tab is the starting point of the PCAL65xx Evaluation GUI, where users scan available COM ports, select the correct interface, and establish a connection with the PCAL device. It ensures a proper communication link before accessing any functional module.

[<img src="./images/gui0.png" width="1000"/>](gui0.png)


The user need to first connect the GUI ( or PC ) and the board via serial COMM Port. Because the GUI and the board communicates via serial port. The user could explore the "Device Manager" of the PC and see which serial port is being mapped as "MCU-Link Vcom Port".
  
[<img src="./images/MCU_Link_Comm_Selection.png" width="400"/>](MCU_Link_Comm_Selection.png)

Once the "MCU-Link Vcom Port" is identified, Select the same port under "Ports Available" drop down. The user can use the "Search Button" if the port not yet available/visible in the drop down.

[<img src="./images/ports_available.png" width="700"/>](ports_available.png)


Once port is visible and selected, Press the "Connect" button. The user can see that the features under the tabs are enabled and ready for use/explore.

[<img src="./images/gui_connected.png" width="1000"/>](gui_connected.png)

### 4.2 Tab : Home

#### 4.2.2 Modify I2C Speed

By selecting I2C Speed and clicking "Apply", user can change the I2C Speed .

[<img src="./images/i2c_spped_modify.png" width="550"/>](i2c_spped_modify.png)

#### 4.2.2 Modify Slave Address of the Device

By selecting ADDR Pin Setting and clicking "Apply", user can change the Slave Address of the Device.

[<img src="./images/addr.png" width="550"/>](addr.png)


#### 4.2.4 Get Device ID

By clicking "Get Device ID" user can get the device id.

[<img src="./images/gui_get_dev_id.png" width="550"/>](gui_get_dev_id.png)

### 4.3 Tab : Seven Segment Display Editor

The Seven‑Segment Displays Editor tab enables users to format, apply, and validate multi‑digit numeric output. Underneath, Port 0 and Port 1 (16 pins) of the PCAL6524 are used to drive these displays, which interface with a MAX V CPLD available in the shield board.

[<img src="./images/seven_seg.png" width="800"/>](seven_seg.png)

It is required to flash the VHDL logic for the CPLD as .pof file which is attached.

[<img src="./images/seven_seg_board.png" width="800"/>](seven_seg_board.png)


### 4.4 Tab : Switch Control

The Switches Control tab is used to evaluate the four switch inputs connected to Port 2, pins 4–7 of the PCAL6524. This section lets users view each switch’s real‑time status while adjusting related settings such as interrupt enable, edge type, latch, pull‑up/pull‑down, and polarity inversion. It provides a simple and effective way to validate switch behavior and confirm that the input pins respond correctly under different configurations.

#### 4.4.1 Check Interrupt

[<img src="./images/switch_ctrl.png" width="800"/>](switch_ctrl.png)

Press Write All

Press SW1 on the hardware

[<img src="./images/switch1.png" width="600"/>](switch1.png)

Interrupt LED glow on  GUI and Interrupt status of SW become True.

[<img src="./images/led_gui.png" width="600"/>](led_gui.png)

Interrupt LED on Board.

[<img src="./images/int_led_board.png" width="600"/>](int_led_board.png)

Note: Interrupt can clear by changing Interrupt Edge Type, or Reading Input Register.

### 4.5 Tab : LED Control

The LED Control tab allows users to control the LED outputs connected to Port 2 pins (0-3) (D8, D6, D7, D5). It provides quick access to turn each LED ON or OFF and adjust its drive‑strength setting, making it easy to verify LED behavior and confirm proper output functionality on the PCAL6524 device. 

#### 4.5.1 Glow 2 LEDs

[<img src="./images/glow_led.png" width="600"/>](glow_led.png)

Corresponding LEDs are glowing on board as shown


[<img src="./images/board2_leds.png" width="600"/>](board2_leds.png)


### 4.6 Tab : Switch Debounce Config Tab

The Switch Debounce Config tab allows users to enable, disable, and adjust the debounce settings for the PCAL6524’s switch inputs. This feature helps filter mechanical switch noise by defining how long a pin must remain stable before its state is recognized. It provides a simple way to tune debounce timing and ensure reliable switch detection, with changes verifiable in the Device Registers Live Values tab.

#### 4.6.1 Example

[<img src="./images/debexample.png" width="1000"/>](debexample.png)

As shown image, select port 0 and pin 1 and apply Enable 

Also set Debounce delay as 15 and press "Set"

[<img src="./images/debexampleResult.png" width="1000"/>](debexampleResult.png)

The correspodning change can be observed in both registes as highlighted




### 4.7 Tab : Device Registers Live values 

The Device Registers Live Values tab provides a real‑time view of all PCAL6524 register contents, allowing users to monitor the device’s internal state as configurations are applied across the GUI. This tab is especially useful for validating port, pin, switch, debounce, and display settings by showing the actual register values updated directly from the device.

#### 4.7.1 Example 1

Read All Registers

[<img src="./images/Readall.png" width="1000"/>](Readall.png)

#### 4.7.2 Example 2

Reset either by via I2C command Button or RST Pin Button the following change will be observed in register values as both dos REST of all registers, make all power-up values.

[<img src="./images/Reset.png" width="1000"/>](Reset.png)


## 5. Know Limitations <a name="step5"></a>

Eventhough Output Drive Strength is varied in LEDs not as much to be visible by eyes.




## 6. Support<a name="step6"></a>

#### Project Metadata
<!----- Boards ----->
 [![Board badge](https://img.shields.io/badge/Board-FRDM&ndash;MCXA153-blue)](https://github.com/search?q=org%3Anxp-appcodehub+FRDM-MCXA153+in%3Areadme&type=Repositories) [![Board badge](https://img.shields.io/badge/Board-FRDM&ndash;MCXN947-blue)](https://github.com/search?q=org%3Anxp-appcodehub+FRDM-MCXN947+in%3Areadme&type=Repositories)

<!----- Categories ----->
[![Category badge](https://img.shields.io/badge/Category-GPIO_Expander-yellowgreen)](https://github.com/search?q=org%3Anxp-appcodehub+gpio+in%3Areadme&type=Repositories)

<!----- Peripherals ----->
[![Peripheral badge](https://img.shields.io/badge/Peripheral-I2C-yellow)](https://github.com/search?q=org%3Anxp-appcodehub+i2c+in%3Areadme&type=Repositories)

<!----- Toolchains ----->
[![Toolchain badge](https://img.shields.io/badge/Toolchain-MCUXPRESSO%20IDE-orange)](https://github.com/search?q=org%3Anxp-appcodehub+mcux+in%3Areadme&type=Repositories)

Questions regarding the content/correctness of this example can be entered as Issues within this GitHub repository.

>**Warning**: For more general technical questions regarding NXP Microcontrollers and the difference in expected funcionality, enter your questions on the [NXP Community Forum](https://community.nxp.com/)

[![Follow us on Youtube](https://img.shields.io/badge/Youtube-Follow%20us%20on%20Youtube-red.svg)](https://www.youtube.com/@NXP_Semiconductors)
[![Follow us on LinkedIn](https://img.shields.io/badge/LinkedIn-Follow%20us%20on%20LinkedIn-blue.svg)](https://www.linkedin.com/company/nxp-semiconductors)
[![Follow us on Facebook](https://img.shields.io/badge/Facebook-Follow%20us%20on%20Facebook-blue.svg)](https://www.facebook.com/nxpsemi/)
[![Follow us on Twitter](https://img.shields.io/badge/Twitter-Follow%20us%20on%20Twitter-white.svg)](https://twitter.com/NXP)

## 7. Release Notes<a name="step7"></a>
| Version | Description / Update                           | Date                        |
|:-------:|------------------------------------------------|----------------------------:|
 1.0     |  Initial release on Application Code Hub      |  February 18<sup>th</sup> 2026 |

