/*
 * temp_humidity_sensor.h
 *
 *  Created on: Aug 21, 2025
 *      Author: Amogh MP
 */

#ifndef INC_TEMP_HUMIDITY_SENSOR_H_
#define INC_TEMP_HUMIDITY_SENSOR_H_



#include <stdint.h>
#include "gpio.h"




#define USE_ONBOARD_SHTC3_SENSOR									0
#define USE_DS18B20_PROBE_SENSOR									0
#define USE_SHT40_PROBE_SENSOR										1

#define DS18B20_PORT GPIOA
#define DS18B20_PIN GPIO_PIN_8

#define ONBOARD_SHTC3_SENSOR_CHIP_ADDRESS							0xE0



#define SHT40_PROBE_SENSOR_CHIP_ADDRESS								0x44
#define SHT40_ADDR_WRITE (SHT40_PROBE_SENSOR_CHIP_ADDRESS << 1)
#define SHT40_ADDR_READ  (SHT40_PROBE_SENSOR_CHIP_ADDRESS << 1)
#define SHT40_PROBE_SENSOR_MEASUREMENT_DELAY_MS 					10


extern TIM_HandleTypeDef htim2;


extern char flash_storage_buffer[32];



void Set_Pin_Input(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin);
void Set_Pin_Output(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin);
//void delay_us(uint32_t time);


uint8_t DS18B20_Start(void);
uint8_t DS18B20_Read(void);
void DS18B20_Write(uint8_t data);
void delay_us(uint16_t);


void read_humidity_and_temperature(int16_t *temp, uint8_t *humidity);



#endif /* INC_TEMP_HUMIDITY_SENSOR_H_ */
