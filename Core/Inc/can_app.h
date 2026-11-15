#ifndef CANAPP_H
#define CANAPP_H

#include <stdint.h>

#define HEARTBEAT 0x100
#define FAUlT 0x101

HAL_StatusTypeDef initialize_can1(CAN_HandleTypeDef *hcan);
HAL_StatusTypeDef send_can(uint16_t id, uint8_t data[], uint8_t size);

#endif