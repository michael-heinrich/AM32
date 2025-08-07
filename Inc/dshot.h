/*
 * dshot.h
 *
 *  Created on: Apr. 22, 2020
 *      Author: Alka
 */

#include "main.h"

#ifndef INC_DSHOT_H_
#define INC_DSHOT_H_

void computeDshotDMA(void);
void make_dshot_package(uint16_t com_time);

extern void playInputTune(void);
extern void playInputTune2(void);
extern void playBeaconTune3(void);
extern void saveEEpromSettings(void);

extern char dshot_telemetry;
extern char armed;
extern char dir_reversed;
extern char buffer_divider;
extern uint8_t last_dshot_command;
extern uint32_t commutation_interval;

// index of the next telemetry data to be sent or zero for default ERPM telemetry
extern char dshot_extended_telemetry;

// buffer for the dshot data to be sent
extern uint16_t send_extended_dshot;

// Bitmask for the extended telemetry data to be sent
extern uint16_t dshot_enable_mask;


// In "OFF" mode, only the erpm telemetry is sent.
// In all other modes, the telemetry cycles through all available telemetry data.
// We include ERPM in the cycle so that the ESC will provide all telemetry data
// and extended telemetry can be used for actual flight.
#define DSHOT_EXT_TEL_INDEX_OFF 0
#define DSHOT_EXT_TEL_INDEX_ERPM 1
#define DSHOT_EXT_TEL_INDEX_TEMPERATURE 2
#define DSHOT_EXT_TEL_INDEX_BATTERY_VOLTAGE 3
#define DSHOT_EXT_TEL_INDEX_CURRENT 4
#define DSHOT_EXT_TEL_INDEX_DBG1 5
#define DSHOT_EXT_TEL_INDEX_DBG2 6
#define DSHOT_EXT_TEL_INDEX_DBG3 7
#define DSHOT_EXT_TEL_INDEX_EVT 8

// Bit masks for the extended telemetry data enable bits:
#define DSHOT_EXT_TEL_ENABLE_ERPM_BM (0x01 << (DSHOT_EXT_TEL_INDEX_ERPM - 1))
#define DSHOT_EXT_TEL_ENABLE_TEMPERATURE_BM (0x01 << (DSHOT_EXT_TEL_INDEX_TEMPERATURE - 1))
#define DSHOT_EXT_TEL_ENABLE_BATTERY_VOLTAGE_BM (0x01 << (DSHOT_EXT_TEL_INDEX_BATTERY_VOLTAGE - 1))
#define DSHOT_EXT_TEL_ENABLE_CURRENT_BM (0x01 << (DSHOT_EXT_TEL_INDEX_CURRENT - 1))
#define DSHOT_EXT_TEL_ENABLE_DBG1_BM (0x01 << (DSHOT_EXT_TEL_INDEX_DBG1 - 1))
#define DSHOT_EXT_TEL_ENABLE_DBG2_BM (0x01 << (DSHOT_EXT_TEL_INDEX_DBG2 - 1))
#define DSHOT_EXT_TEL_ENABLE_DBG3_BM (0x01 << (DSHOT_EXT_TEL_INDEX_DBG3 - 1))
#define DSHOT_EXT_TEL_ENABLE_EVT_BM (0x01 << (DSHOT_EXT_TEL_INDEX_EVT - 1))


// See https://brushlesswhoop.com/dshot-and-bidirectional-dshot/
#define DSHOT_EXT_TEL_KEY_MASK 0x0F00
#define DSHOT_EXT_TEL_VALUE_MASK 0x00FF

// temperature in °C
#define DSHOT_EXT_TEL_KEY_TEMPERATURE 0x0200

// battery voltage in 0.25V steps
#define DSHOT_EXT_TEL_KEY_BATTERY_VOLTAGE 0x0400

// current in 0.5A steps (standard wants 1A, but AM32 uses 0.5A)
#define DSHOT_EXT_TEL_KEY_CURRENT 0x0600

// debug data 1, 2, 3, not standardized
#define DSHOT_EXT_TEL_KEY_DBG1 0x0800
#define DSHOT_EXT_TEL_KEY_DBG2 0x0A00
#define DSHOT_EXT_TEL_KEY_DBG3 0x0C00

// event data, not standardized
#define DSHOT_EXT_TEL_KEY_EVT 0x0E00

// int e_com_time;

#endif /* INC_DSHOT_H_ */
