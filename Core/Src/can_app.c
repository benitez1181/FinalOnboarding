#include "main.h"

static CAN_TxHeaderTypeDef txHeader = {
    .StdId = 0,
    .ExtId = 0,
    .IDE = CAN_ID_STD,
    .RTR = CAN_RTR_DATA,
    .DLC = 8,
    .TransmitGlobalTime = DISABLE
};

static CAN_HandleTypeDef *can_h;

HAL_StatusTypeDef initialize_can1(CAN_HandleTypeDef *hcan){
    can_h = hcan;

    return HAL_CAN_Start(can_h);
}

HAL_StatusTypeDef send_can(uint16_t id, uint8_t data[], uint8_t size){
    if(size > 8) return HAL_ERROR;
    if(HAL_CAN_GetTxMailboxesFreeLevel(can_h) == 0) return HAL_BUSY;

    txHeader.StdId = id;

    uint32_t mailbox;

    return HAL_CAN_AddTxMessage(can_h, &txHeader, (uint8_t *)data, &mailbox);
}

void parse_time(uint32_t * timeStamp, uint8_t data[]){
    uint32_t ts = *timeStamp;

    data[4] = (ts >> 0) & (0xFF);
    data[5] = (ts >> 8) & (0xFF);
    data[6] = (ts >> 16) & (0xFF);
    data[7] = (ts >> 24) & (0xFF);
}