
#include "app_lorawan.h"
#include "lora_app.h"
#include "sys_app.h"
#include "stm32_seq.h"
#include "main.h"

void MX_LoRaWAN_Init(void)
{
	/* Init already done in main.c */
	SystemApp_Init();
	LoRaWAN_Init();
}

void MX_LoRaWAN_Process(void)
{ HAL_IWDG_Refresh(&hiwdg);
  UTIL_SEQ_Run(UTIL_SEQ_DEFAULT);
}

