#ifndef CANAPP_H
#define CANAPP_H

#include <stdint.h>

#define HEARTBEAT 0x500
#define FAULT 0x4FF

HAL_StatusTypeDef initialize_can1(CAN_HandleTypeDef *hcan);
HAL_StatusTypeDef send_can(uint16_t id, uint8_t data[], uint8_t size);
void parse_time(uint32_t * timeStamp, uint8_t data[]);

#endif