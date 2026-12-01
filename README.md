# CAN Data Frame

**CAN ID**
```
Status Update: 0x500
Fault Detected: 0x4FF
```
**CAN Data Frame**

Status Update Frame:

	- 1st byte: 0-bit = BMS_FAULT, 1-bit = IMD_FAULT (HIGH/OK)	
	- 2nd byte: Heartbeat counter
	- 3rd byte: Fault counter 
	- 4th byte: Reserved
	- 5th - 8th byte: Uptime
    
Fault Detected Frame:

	- 1st byte: 0-bit = BMS, 1-bit = IMD_FAULT
	- 2nd byte: Reserved
	- 3rd byte: Sequence number
	- 4th byte: Reserved
	- 5th - 8th byte: Uptime
