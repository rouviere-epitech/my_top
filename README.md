# my_top

## 📌 Overview

**my_top** is a first-year **Epitech (PGE1 – Class of 2026)** project.  
The goal of this project is to implement a simplified version of the Unix command `top`.

The program displays real-time information about the system and running processes, such as:
- CPU usage
- memory usage
- process states
- system statistics

This project focuses on low-level system programming and process management under Linux.

---

## 🎯 Project Objectives

- Reproduce the core behavior of the `top` command
- Understand Linux process management
- Read and interpret system information from `/proc`
- Handle real-time updates in a terminal
- Apply Epitech coding standards
- Manage a structured C project with a Makefile

---

## 🛠️ Technical Stack

- Language: **C**
- Operating System: **Linux**
- Compilation: **epiclang**
- System information retrieved from:
  - `/proc/stat`
  - `/proc/meminfo`
  - `/proc/[pid]/`
  - `/proc/uptime/`
  - `/proc/loadavg/`
  - `/run/user/`

---

## ⚙️ Build

A Makefile is provided to compile the project.

```bash
make
