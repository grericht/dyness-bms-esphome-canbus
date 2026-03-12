\# Dyness Battery Connector Pinout



The Dyness battery enclosure exposes several internal connectors.



This documentation is based on measurements from the \*\*Dyness Junior Box\*\*.



\---



\# Connector Overview



Three connectors are present:



\* BMS connector

\* Bottom connector

\* Top connector



The bottom and top connectors provide access to the CAN bus.



\---



\# BMS Connector



| Pin | Function |

| --- | -------- |

| 1   | P-       |

| 2   | B+       |

| 3   | B1+      |

| 4   | B3+      |

| 5   | B5+      |

| 6   | empty    |

| 7   | B1-      |

| 8   | B2+      |

| 9   | B4+      |

| 10  | empty    |

| 11  | NTC+     |

| 12  | NTC-     |

| 13  | Reset-   |

| 14  | empty    |

| 15  | RS485B   |

| 16  | RS485A   |

| 17  | CAN H    |

| 18  | CAN L    |

| 19  | Reset+   |

| 20  | B+       |



This connector is used internally by the BMS for:



\* cell voltage monitoring

\* temperature sensors

\* CAN communication

\* RS485 communication



\---



\# Bottom Connector



The bottom connector provides CAN bus access.



| Pin | Function |

| --- | -------- |

| 1   | P-       |

| 2   | B+       |

| 17  | CAN H    |

| 18  | CAN L    |



Only CAN communication and power are connected here.



\---



\# Top Connector



The top connector wiring is \*\*mirrored\*\* compared to the bottom connector.



| Pin | Function |

| --- | -------- |

| 1   | B+       |

| 2   | P-       |

| 17  | CAN L    |

| 18  | CAN H    |

| 19  | RS485A   |

| 20  | RS485B   |



Important:



The CAN lines are \*\*reversed\*\* compared to the bottom connector.



\---



\# CAN Bus



CAN bus configuration used by Dyness:



```

Bitrate: 500 kbps

Frame type: Extended

```



\---



\# Warning



This documentation is based on reverse engineering and testing with a \*\*Dyness Junior Box\*\*.



Other Dyness battery models may use different pin assignments.



Always verify connections before attaching hardware.



