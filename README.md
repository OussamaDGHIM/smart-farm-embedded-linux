# smart-farm-embedded-linux

> Custom Embedded Linux distribution for Raspberry Pi 4 — featuring a Qt HMI, custom BSP, OTA updates, and a fully reproducible Yocto build system.

---

## Overview

This project builds a minimal, production-grade Embedded Linux image using the **Yocto Project**, targeting the **Raspberry Pi 4** with a **3.5" touchscreen LCD**. It provides a complete **HMI (Human Machine Interface)** for smart farm monitoring, with real-time data acquisition and inter-device communication.

The system is structured around three custom Yocto layers that cleanly separate hardware support, OS configuration, and application logic — making it easy to maintain, extend, and port to new targets.

---
