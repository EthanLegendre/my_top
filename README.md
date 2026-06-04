# my_top 🖥️

A reimplementation of the `top` command in C using ncurses.

## Overview

`my_top` is a Unix process monitor that displays real-time system and process
statistics in a terminal interface, similar to the native `top` command.

## Dependencies
- ncurses
```bash
sudo apt install libncurses5-dev libncursesw5-dev
```
- epiclang
  [Dump epitech repo](https://github.com/Epitech/dump)

### System info (upper section)
- Time of day & uptime
- Number of logged-in users
- Load average
- Task summary (total, running, sleeping, stopped, zombie)
- CPU usage
- Memory & swap usage

### Process list (lower section)
- PID, USER, PR, NI, VIRT, RES, SHR, S, %CPU, %MEM, TIME+, COMMAND

## Build
```bash
make
```

## Usage
```bash
./my_top
```

## Author
Ethan Legendre - Epitech Rennes
