# Renode setup
The Raspberry Pico needs configuration files for Renode to work properly.

* On MacOS, the installation location is `/Applications/Renode.app/Contents/MacOs`
* On Linux, the location for Debian, Fedora, and Arch is `/opt/renode`
* On Windows, the location is `C://Program Files/Renode`

To add the Pico configuration files
1. Copy `rp2040_spinlock.py` and `rp2040_divider.py` to the `scripts/pydev` directory of your Renode installation.
1. Copy `rpi_pico_rp2040_w.repl` to the `platforms/cpus` directory.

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
The average was 21.13328 mA
max was 21.1643 mA