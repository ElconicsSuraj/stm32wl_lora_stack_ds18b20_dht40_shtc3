/*
 * protocol.h
 *
 *  Created on: Aug 21, 2025
 *      Author: Amogh MP
 */

#ifndef INC_PROTOCOL_H_
#define INC_PROTOCOL_H_


#include <stdint.h>
#include "LmHandler.h"
#include "lora_app.h"


#define NUMBER_OF_MESSAGES_PER_BATTERY_LIFE			50000



#define PERIODIC_MESSAGE_SIZE						13
#define DEVICE_CONFIGURATION_ACK_MESSAGE_SIZE		8
#define BATTERY_CALIBRATION_ACK_MESSAGE_SIZE		2



#define UPDATE_DEVICE_CONFIGURATION_DOWNLINK_SIZE	3
#define FETCH_DEVICE_CONFIGURATION_DOWNLINK_SIZE	1
#define BATTERY_CALIBERATION_DOWNLINK_SIZE			2




typedef enum
{
	periodic_message = 0xA1,
	configuration_retrieval_message,
	battery_calibartion_response
}uplink_message_types;


typedef struct
{
	uint8_t periodic_message_flag;
	uint8_t updated_configurations_received;
	uint8_t configuration_msg_received;
	uint8_t battery_caliberation_request_received;
}next_action_t;

extern next_action_t next_action;

void create_periodic_message_packet(uint8_t *buf);
void create_configuration_uplink_message(uint8_t *buf);



#endif /* INC_PROTOCOL_H_ */
