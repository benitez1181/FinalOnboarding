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
