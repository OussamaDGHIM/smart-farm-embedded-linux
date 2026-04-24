# smart-farm-embedded-linux

> Custom Embedded Linux distribution for Raspberry Pi 4 — featuring a Qt HMI, custom BSP, OTA updates, and a fully reproducible Yocto build system.

---

## Overview

This project builds a minimal, production-grade Embedded Linux image using the **Yocto Project**, targeting the **Raspberry Pi 4** with a **3.5" touchscreen LCD**. It provides a complete **HMI (Human Machine Interface)** for smart farm monitoring, with real-time data acquisition and inter-device communication.

The system is structured around three custom Yocto layers that cleanly separate hardware support, OS configuration, and application logic — making it easy to maintain, extend, and port to new targets.

---

## Features

- Custom BSP layer with Raspberry Pi 4 support and 3.5" LCD device tree
- Minimal, optimized Linux image built with Yocto (Scarthgap)
- Qt Quick / QML-based touchscreen HMI
- Real-time sensor data display and device-to-device communication
- Secure boot implementation
- OTA updates via **RAUC** (A/B partition strategy with automatic rollback)
- Fully reproducible builds using **KAS**
- Auto-launch of Qt HMI on boot via systemd

---

## Project Structure

```
smart-farm-embedded-linux/
├── meta-qthmi-bsp/        # Hardware abstraction — BSP, device tree, display drivers
├── meta-qthmi-distro/     # OS policy — systemd, packages, secure boot, features
├── meta-qthmi-apps/       # Qt application — HMI, data acquisition, UI logic
├── kas/
│   └── raspi4.yml         # KAS build configuration (reproducible builds)
└── README.md
```

---

## Yocto Layers

| Layer | Role |
|---|---|
| `meta-qthmi-bsp` | Raspberry Pi 4 support, Waveshare 3.5" LCD drivers, device tree customization |
| `meta-qthmi-distro` | System configuration: systemd, package selection, secure boot |
| `meta-qthmi-apps` | Qt HMI application, sensor data acquisition, communication stack |

**External layers used:**
- `meta-raspberrypi`
- `meta-openembedded`
- `openembedded-core`
- `meta-qt5`

---

## HMI Interface (Qt / QML)

The Qt application runs directly on the embedded image and provides:

- Main dashboard with live sensor readings
- Touch-capable buttons (start / stop / configure)
- Device communication status display
- Real-time data visualization

**Built with:** Qt Quick (QML) + C++ backend (Qt Core / Qt Network)

---

## Device Communication

The system supports multiple communication protocols between the Raspberry Pi 4 and secondary devices (sensors, modules, or other boards):

| Protocol | Use case |
|---|---|
| UART | Direct serial communication |
| TCP/IP | Local network data exchange |
| MQTT | IoT data publishing / subscribing |
| LoRa | Long-range low-power communication |

---

## Target Hardware

| Component | Details |
|---|---|
| Main board | Raspberry Pi 4 |
| Display | Waveshare 3.5" HDMI touchscreen LCD |
| Secondary device | Sensor module / secondary Raspberry Pi |

---

## Tech Stack

| Area | Tools |
|---|---|
| Build system | Yocto Project (Scarthgap), BitBake, KAS |
| UI framework | Qt5 / Qt Quick / QML |
| Language | C++, QML |
| OS | Custom Embedded Linux |
| Updates | RAUC (OTA, A/B partitions) |
| Security | Secure boot |

---

## Quick Start

**Prerequisites:** Linux host machine, Yocto dependencies installed, KAS installed (`pip install kas`)

```bash
# Clone the repository
git clone https://github.com/YOUR_USERNAME/smart-farm-embedded-linux.git
cd smart-farm-embedded-linux

# Build the image (KAS handles layer fetching and config)
kas build kas/raspi4.yml

# Flash to SD card (replace /dev/sdX with your device)
dd if=build/tmp/deploy/images/raspberrypi4/core-image-qthmi.wic of=/dev/sdX bs=4M status=progress
```

> ⚠️ **Never commit the `build/`, `downloads/`, `sstate-cache/`, or `tmp/` directories.** They are large (20–50 GB) and fully reproducible via KAS.

---

## Author

**Oussama DGHIM** — Junior Embedded Systems & Microelectronics Engineer  
[LinkedIn](https://linkedin.com/in/oussama-dghim) · [GitHub](https://github.com/oussama-dghim)
