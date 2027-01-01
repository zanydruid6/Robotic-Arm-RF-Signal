![Robotic Arm Using RF Signal cover](cover.png)

<div align="center">

# Robotic Arm Using RF Signal

**6-DOF arm with 12-button RF remote, IEEE PEEIACON 2024**

![RF remote](https://img.shields.io/badge/RF_remote-informational?style=for-the-badge) ![Proteus](https://img.shields.io/badge/Proteus-informational?style=for-the-badge) ![Servos](https://img.shields.io/badge/Servos-informational?style=for-the-badge)

![Status](https://img.shields.io/badge/Status-Portfolio_Project-blue?style=for-the-badge)

</div>

---

## Overview

A 6-DOF robotic arm with gripper operated wirelessly by a 12-button RF remote, across wrist, elbow and shoulder joints. Published at IEEE PEEIACON 2024, DOI 10.1109/PEEIACON63629.2024.10800311.

## Highlights

- 6 degrees of freedom with gripper
- Wireless RF control from a 12-button remote
- Circuit tested in Proteus first, 4 servos under command
- Acrylic and 3D-printed parts, dual power supply

## Tools and methods

| Area | Detail |
|---|---|
| Category | Electrical and Robotics |
| Tools | RF remote, Proteus, Servos |

## Repository contents

- `cover.png`: project cover (1280 x 640), also the social preview image
- `README.md`: this file
- `meta.txt`: repository description and topics for setup

Source material is drawn from Hafizur Rahman Chowdhury's portfolio. Project images are shown whole and uncropped in the cover.

## Author

**Hafizur Rahman Chowdhury**, Medical Physics and Biomedical Instrumentation Graduate, Tampere University.

- GitHub: https://github.com/zanydruid6
- LinkedIn: https://www.linkedin.com/in/hafizur-rahman-chowdhury-96387b192/
- ORCID: https://orcid.org/0009-0004-8128-5737

Educational and portfolio project. Not a medical device and not for clinical use.

## Block diagram

```mermaid
flowchart LR
 Remote[12-button RF remote] --> RX[RF receiver]
 RX --> MCU[Controller]
 MCU --> S[4 servos under command]
 MCU --> G[Gripper]
 P[Dual power supply] --> MCU
```

Diagram drawn from the components documented above. It is a system block diagram, not a wiring schematic.

## Arduino code

- `arduino/robotic_arm_rf_example.ino`: example reconstruction sketch showing the documented flow. It is not the original project code, and pin numbers are examples.

## Hardware and circuit images

The project image is in `cover.png` at the top of this README, shown whole. Local source note: rf_hw.jpg, rf_3d.jpg, rf_proteus.jpg in portfolio assets. Separate binary photo files cannot be pushed through the current GitHub connector text route, so no photo is fabricated here.

## STL file

- `stl/Remote-Control-Robotic-arm-RF.stl`: Tinkercad STL exported by the author, converted from binary STL to ASCII STL so it can be pushed as text. Geometry is the same, coordinate text precision is reduced. Check scale and units before printing. Triangles: 21416.
