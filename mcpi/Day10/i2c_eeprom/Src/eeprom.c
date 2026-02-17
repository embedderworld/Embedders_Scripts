/*
 * eeprom.c
 *
 *  Created on: Mar 31, 2025
 *      Author: admin
 */

#include "eeprom.h"

void EEPROMInit(void) {
	I2CInit();
}

void EEPROMWrite(uint16_t internalAddr, char data[], int size) {
	// separate high and low byte from internal addr
	uint8_t highAddr = internalAddr >> 8;
	uint8_t lowAddr = internalAddr & 0x00FF;
	// i2c operations for multi-byte write
	I2CStart();
	I2CSendSlaveAddr(EEPROM_W);
	I2CSendData(highAddr);
	I2CSendData(lowAddr);
	for(int i=0; i<size; i++)
		I2CSendData(data[i]);
	I2CStop();
}

void EEPROMRead(uint16_t internalAddr, char data[], int size) {
	int i;
	// separate high and low byte from internal addr
	uint8_t highAddr = internalAddr >> 8;
	uint8_t lowAddr = internalAddr & 0x00FF;
	// i2c operations for multi-byte read
	I2CStart();
	I2CSendSlaveAddr(EEPROM_W);
	I2CSendData(highAddr);
	I2CSendData(lowAddr);
	I2CRepeatStart();
	I2CSendSlaveAddr(EEPROM_R);
	for(i=0; i<size-1; i++)
		data[i] = I2CRecvDataAck();
	data[i] = I2CRecvDataNAck();
	I2CStop();
}


