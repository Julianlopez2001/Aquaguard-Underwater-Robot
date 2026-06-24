# AquaGuard Underwater Robot

Teleoperated underwater robot designed for environmental monitoring, aquatic inspection and educational robotics. The project integrates mechatronic design, embedded electronics, wireless communication and robotic simulation using Arduino, ESP32, SolidWorks and ROS 2/URDF.

---

## Overview

AquaGuard is a teleoperated underwater vehicle concept developed to support remote exploration and monitoring of aquatic environments. The system combines a propulsion control module, a linear actuator mechanism and a wireless communication layer, allowing the vehicle to be controlled remotely while validating its mechanical design through URDF-based simulation.

This repository contains the embedded control code, project documentation and simulation evidence used during the development process.

---

## Main Features

- Teleoperated underwater vehicle architecture.
- Dual motor propulsion control.
- Linear actuator control for vertical movement mechanisms.
- Arduino-based low-level control.
- ESP32 WiFi communication and WebSocket server prototype.
- URDF simulation evidence for robotic model validation.
- Engineering documentation including requirements, use cases and diagrams.

---

## Technologies Used

| Area | Tools / Technologies |
|---|---|
| Embedded Systems | Arduino, ESP32 |
| Communication | WiFi, WebSockets, Serial Communication |
| Robotics | ROS 2, URDF, RViz |
| Mechanical Design | SolidWorks |
| Control | Digital motor control, actuator control |
| Documentation | Requirements, UML diagrams, project proposal |

---

## System Architecture

```text
Remote Operator
      │
      ▼
ESP32 WiFi / WebSocket Controller
      │
      ▼
Arduino Motor Controller
      │
 ┌────┴───────────────┐
 ▼                    ▼
Propulsion Motors   Linear Actuator
      │                    │
      └─────────┬──────────┘
                ▼
        Underwater Vehicle
```

The ESP32 module provides the wireless communication layer, while the Arduino controller handles the low-level control of propulsion motors and actuator commands.

---

## Repository Structure

```text
aquaguard-underwater-robot/
├── arduino/
│   └── submarine_controller.ino
├── esp32/
│   └── esp32_wifi_controller.ino
├── docs/
│   ├── requirements.docx
│   ├── conceptual_diagram.docx
│   ├── use_cases.docx
│   ├── sequence_diagram.docx
│   ├── class_diagram.docx
│   └── project_proposal.docx
├── images/
│   └── .gitkeep
├── videos/
│   └── urdf_simulation.mp4
├── README.md
├── LICENSE
└── .gitignore
```

---

## Embedded Control

### Arduino Controller

The Arduino code receives serial commands and controls two propulsion motors and a linear actuator.

Supported commands:

| Command | Action |
|---|---|
| `F` | Move forward |
| `B` | Move backward |
| `L` | Turn left |
| `R` | Turn right |
| `U` | Move actuator up |
| `D` | Move actuator down |

File:

```text
arduino/submarine_controller.ino
```

### ESP32 WiFi Controller

The ESP32 code implements a WiFi connection and initializes a WebSocket server for future teleoperation features.

File:

```text
esp32/esp32_wifi_controller.ino
```

Before uploading the ESP32 code, configure your WiFi credentials:

```cpp
const char* ssid = "YOUR_WIFI_SSID";
const char* password = "YOUR_WIFI_PASSWORD";
```

---

## Simulation Evidence

The repository includes a URDF simulation video used to validate the robotic structure and movement representation.

```text
videos/urdf_simulation.mp4
```

---

## Documentation

The `docs/` folder contains the engineering documentation created during the project:

- Functional and non-functional requirements.
- Conceptual architecture.
- Use case diagram.
- Sequence diagram.
- Class diagram.
- Project proposal.

---

## Future Work

- Add autonomous navigation capabilities.
- Integrate underwater camera-based perception.
- Implement AI-based object or fauna detection.
- Improve the WebSocket teleoperation interface.
- Add sensor telemetry for temperature, depth and water quality.
- Complete ROS 2 package integration.
- Include SolidWorks renders and real prototype images.

---

## Notes

This project was developed as a mechatronic engineering prototype and conceptual robotic platform. Some components were validated through code, documentation and URDF simulation, while future iterations may include a complete physical prototype and autonomous control capabilities.

---

## Author

**Julián David López Ramos**  
Mechatronics Engineer | Artificial Intelligence Specialist  
GitHub: [@Julianlopez2001](https://github.com/Julianlopez2001)

---

## License

This project is licensed under the MIT License.
