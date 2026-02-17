/*
 * eeprom.h
 *
 *  Created on: Mar 31, 2025
 *      Author: admin
 */

#ifndef EEPROM_H_
#define EEPROM_H_

#include "i2c.h"

#define EEPROM_W	0xA0
#define EEPROM_R	0xA1

void EEPROMInit(void);
void EEPROMWrite(uint16_t internalAddr, char data[], int size);
void EEPROMRead(uint16_t internalAddr, char data[], int size);

#endif /* EEPROM_H_ */
