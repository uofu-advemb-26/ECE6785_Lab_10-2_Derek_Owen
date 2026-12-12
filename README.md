# Default Register values
Both WAKE_EN, SLEEP_EN have default values of `0x1`
ENABLE regiser defaults to `0x0` 


# LED and Setup
Red LED and a 1K Ohm Resistor.


# sleep.c Measurements
On pin 15, our minimum was 18.05 mA.
The Average was 18.62 mA.
max was 19.23 mA.


# sleep_threads.c Measurements (wait for interrupt)
On pin 15, our minimum was 20.82 mA.
The Average was 21.42 mA.
max was 22.02  mA.


# 100PercentUtil.c Measurements
Our minimum was 21.1068 mA
The average was 21.1402 mA
max was 21.1768 mA


# interruptToggle.c
#### At frequency 1kHz:
On pin 2, our minimum was 18.0498 mA
The average was 18.07560 mA
max was 18.1291 mA


#### At frequency 5kHz:
On pin 2, our minimum was 18.0189 mA
The average was 18.11055 mA
max was 18.1350 mA


#### At frequency 1MHz:
On pin 2, our minimum was 20.4112 mA
The average was 20.4362 mA
max was 20.4588 mA

#### Note:
We did not actually see the value changing at the output, we did one more measurement with 100kHz, the power is slightly less though. 

#### At frequency 100kHz:
On pin 2, our minimum was 20.0250 mA
The average was 20.0473 mA
max was 19.0763 mA

# hello_sleep_alarm.c

### While awake
Average of 17.98 mA

### While assleep
Average of 1.41 mA

# hello_dormant.c

### While dormant
Average of 0.97 mA

### After waking up using pin 10
Average of 18.02 mA
