# ECE 528/L - Robotics and Embedded Systems with Lab
**CSU Northridge**

**Department of Electrical and Computer Engineering**

## Overview
In this lab, we will familiarize ourselves with I2C communication to use the OPT3001 Ambient Light Sensor to control the motors of our bot.

## Light Detection (I2C) & Components Used
The Light Detection (I2C) lab interfaces with the following:
* Pololu Gearmotor with Encoder - [Product Link](https://www.pololu.com/product/3675)
* OPT3001 Ambient Light Sensor - TI BP-BASSENSORSMKII BoosterPack - [Product Link](https://www.ti.com/tool/BP-BASSENSORSMKII)

## Analysis and Results
Struct.c Execution
<img width="997" height="235" alt="ECE528_STRUCT" src="https://github.com/user-attachments/assets/7b0367e6-f3ba-4647-9e89-f671aa5eea1d" />

Transaction
<img width="800" height="480" alt="ece528L_i2c_transaction" src="https://github.com/user-attachments/assets/17a937d9-a053-4001-9d44-e807704b1352" />

Address
<img width="800" height="480" alt="ece528_opt3001_i2c_address" src="https://github.com/user-attachments/assets/c4403544-c127-4ad6-8e05-431d0057fb61" />

SCL Frequency
<img width="800" height="480" alt="ece528_i2c_clk_freq" src="https://github.com/user-attachments/assets/ccea1a29-4ff7-4716-8691-c5e0a49588e6" />

Algorithm Explanation
The algorithm works by linearly scaling the lux value that is read based on the maximum and minimum values that are set. Then, we can use that scaled lux to calculate the duty cycles that the motors will run at.

## Pre-Lab Assignmet
1. What is lux? What formula is used to calculate the lux measured by the OPT3001 Ambient Light Sensor? Refer to the OPT3001 Datasheet in the Result Register section (7.6.1.1.1).

Lux is the standard unit of illuminance and measures how much visible light falls on a surface. The formula used to calculate lux in the OPT3001 is lux = LSB_Size x R[11:0] = 0.01 x (2^(E[3:0])) x R[11:0].

2. What possible I2C addresses can be used by the OPT3001 Ambient Light Sensor? In a table, list the addresses in hexadecimal format and provide each pin connection. Refer to the OPT3001 Datasheet in the Serial Bus Address section (7.3.4.1).

0x44 GND
0x45 VDD
0x46 SDA
0x47 SCL

3. What is a struct in C? What can it be used for? Provide an example of using a struct by writing a short program that defines a struct with two int members. Initialize the members of the struct with any values of your choice and print their values.

A struct is a user-defined data type that allows for the grouping of variables of different types under a single variable. They can be used to pass multiple values to functions and build data structures.

## Post-Lab Questions
1. What would happen to the shape of the SCL and SDA signals if the values of the pull-up resistors were significantly increased?

If their values were significantly increased, the rising edges of the SCL and SDA lines will become rounded and slower.

2. How can multiple peripheral devices use the same I2C bus? How does the main I2C controller know when to transmit or receive data from the peripheral device?

Multiple peripherals can share the same I2C bus by being connected to the two wires (SDA and SCL). They only respond when the master device calls on the peripheral’s unique address. The controller knows when to transmit or receive by setting a Read/Write bit after sending the address of the peripheral.

3. What are some advantages of using I2C? List at least three reasons for each.

Advantages
.Low Pin Count/Simple Wiring - there are only two pins that need to be connected to all the peripherals
.Broad Hardware Support - supported across many microcontrollers and sensors so it is easy to set up with common modules
.Built in ACK/NACK - receivers send acknowledgement bits to confirm data frames, which allows for straightforward error-handling

Disadvantages
.Address Conflicts - two devices with the same address can collide on the bus
.Slower Speeds - Open-drain lines with PURs slow down signal rise times
.Short Distance - longer wires add capacitance that degrade the signals which can cause errors

4. Based on your results from the Procedure section, what was your measured SCL clock frequency? Is this value higher or lower than the expected SCL frequency? If there is a discrepancy between the measured and expected clock frequency values, explain why.

Our measured SCL clock frequency was 261.4kHz. This value is lower than the expected SCL frequency by half. The freqeuncy was lower than expected because of the pull up resistors.

## Known Issues or Limitations
* None

## Author Contribution
* Code: Daniel Adrayan and Erik Santos
* Pre-Lab: Erik Santos
* Post-Lab: Daniel Adrayan and Erik Santos
* Screenshots: Erik Santos and Daniel Adrayan

## References
* https://www.ti.com/lit/gpn/OPT3001
* Gemini
* I2C Lecture
