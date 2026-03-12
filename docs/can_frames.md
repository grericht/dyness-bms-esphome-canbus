\# Dyness CAN Protocol Documentation



This document describes CAN frames observed on Dyness battery systems.



All frames documented here were captured from a \*\*Dyness Junior Box\*\*.



Communication parameters:



```

Bitrate: 500 kbps

Frame type: Extended

```



Dyness batteries transmit two groups of frames:



1\. Dyness native frames

2\. Pylontech compatibility frames



The Pylontech frames allow many inverters to communicate with the battery.



\---



\# Pylontech Compatibility Frames



These frames follow the Pylontech CAN protocol used by many inverters.



\## 0x00000351



Maximum charge and discharge limits.



| Bytes | Description                    |

| ----- | ------------------------------ |

| 0-1   | Max charge voltage (V / 10)    |

| 2-3   | Max charge current (A / 10)    |

| 4-5   | Max discharge current (A / 10) |



\---



\## 0x00000355



Battery state information.



| Bytes | Description           |

| ----- | --------------------- |

| 0-1   | State of Charge (SOC) |

| 2-3   | State of Health (SOH) |



\---



\## 0x00000356



Realtime battery values.



| Bytes | Description                   |

| ----- | ----------------------------- |

| 0-1   | Battery voltage (V / 100)     |

| 2-3   | Battery current (A / 10)      |

| 4-5   | Battery temperature (°C / 10) |



\---



\## 0x00000359



Protection and alarm flags.



| Bit | Meaning               |

| --- | --------------------- |

| 1   | Cell overvoltage      |

| 2   | Cell undervoltage     |

| 3   | Cell overtemperature  |

| 4   | Cell undertemperature |

| 7   | Discharge overcurrent |



Additional flags may exist.



\---



\## 0x0000035C



Charge and discharge control flags.



| Bit | Meaning             |

| --- | ------------------- |

| 7   | Charge enable       |

| 6   | Discharge enable    |

| 5   | Force charge        |

| 4   | Force charge        |

| 3   | Full charge request |



\---



\## 0x0000035E



Battery device name.



ASCII encoded string.



Example:



```

DYNESS-L

```



\---



\## 0x0000035F



Unknown frame.



Observed on Dyness batteries but not yet decoded.



\---



\# Dyness Native Frames



These frames contain additional battery information not present in the Pylontech protocol.



\---



\## 0x18BB0001



Main battery status frame.



| Bytes | Description               |

| ----- | ------------------------- |

| 0-1   | Battery voltage (V / 100) |

| 2-3   | Battery current (A / 10)  |

| 4-5   | SOC                       |

| 6-7   | SOH                       |



Power can be calculated as:



```

Power = Voltage × Current

```



\---



\## 0x18BB0002



Charge and discharge limits.



| Bytes | Description           |

| ----- | --------------------- |

| 4-5   | Max charge current    |

| 6-7   | Max discharge current |



Bytes 0-3 currently unknown.



\---



\## 0x18BB0003



Cell voltage statistics.



| Bytes | Description          |

| ----- | -------------------- |

| 0-1   | Maximum cell voltage |

| 4-5   | Minimum cell voltage |



Other values currently unknown.



\---



\## 0x18BB0004



Battery temperature statistics.



| Bytes | Description                 |

| ----- | --------------------------- |

| 0-1   | Maximum battery temperature |

| 4-5   | Minimum battery temperature |



Other values unknown.



\---



\## 0x18BB0005



Unknown frame.



Observed but not decoded.



\---



\## 0x18AA01A1



Cell voltages.



| Cell   | Bytes |

| ------ | ----- |

| Cell 1 | 0-1   |

| Cell 2 | 2-3   |

| Cell 3 | 4-5   |

| Cell 4 | 6-7   |



Values are transmitted as millivolts.



\---



\## 0x18AA01A2



Partial cell voltage frame.



| Bytes | Description    |

| ----- | -------------- |

| 0-1   | Cell 5 voltage |

| 2-7   | Unknown values |



\---



\## 0x18AA01A6



Temperature sensors.



| Bytes | Description               |

| ----- | ------------------------- |

| 0-1   | BMS temperature max       |

| 2-3   | BMS temperature min       |

| 4-5   | MPPT radiator temperature |

| 6-7   | MPPT air temperature      |



\---



\# Unknown Dyness Frames



The following frames have been observed but not yet decoded.



```

0x00000305

0x18AA0101

0x18AA0102

0x18AA0103

0x18AA0104

0x18AA01A5

0x18AA01A7

0x18AA01A8

0x18AA01A9

0x18AA01AA

```



These frames are automatically detected by the CAN sniffer included in the ESPHome configuration.



\---



\# Reverse Engineering



This project documents the Dyness battery CAN protocol based on reverse engineering.



Contributions and additional frame decoding are welcome.



