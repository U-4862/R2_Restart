#ifndef BSP_CAN_FILTER_H
#define BSP_CAN_FILTER_H
#include "struct_typedef.h"
extern void can_filter_init(void);

//#include "can.h"
//#include "cmsis_os.h"
//#include "FreeRTOS.h"

//typedef struct
//{
//    CAN_TxHeaderTypeDef CAN_TxMessage;	//CAN 发送缓冲区句柄
//    uint8_t TxMessageData[8];				//存储CAN发送数据 数组
//} CAN_Tx_TypeDef;

//typedef struct
//{
//    CAN_RxHeaderTypeDef CAN_RxMessage;	//CAN 接收缓冲区句柄
//    uint8_t RxMessageData[8];				//存储CAN接收数据 数组
//} CAN_Rx_TypeDef;

//extern CAN_Rx_TypeDef CAN1_Rx_Structure;
//extern CAN_Rx_TypeDef CAN2_Rx_Structure;
//extern CAN_Tx_TypeDef CAN1_Tx_Structure;
//extern CAN_Tx_TypeDef CAN2_Tx_Structure;

//void CAN1_Filter_Init(void);
//void CAN2_Filter_Init(void);
#endif
