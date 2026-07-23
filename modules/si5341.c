/*
 *   openMMC -- Open Source modular IPM Controller firmware
 *
 *   Copyright (C) 2017 kmacias
 *
 *   This program is free software: you can redistribute it and/or modify
 *   it under the terms of the GNU General Public License as published by
 *   the Free Software Foundation, either version 3 of the License, or
 *   (at your option) any later version.
 *
 *   This program is distributed in the hope that it will be useful,
 *   but WITHOUT ANY WARRANTY; without even the implied warranty of
 *   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *   GNU General Public License for more details.
 *
 *   You should have received a copy of the GNU General Public License
 *   along with this program.  If not, see <http://www.gnu.org/licenses/>.
 *
 *   @license GPL-3.0+ <http://spdx.org/licenses/GPL-3.0+>
 */

/* FreeRTOS Includes */
#include "FreeRTOS.h"
#include "task.h"
#include "port.h"

/* Project includes */
#include "task_priorities.h"
#include "i2c.h"
#include "i2c_mapping.h"
#include "si5341.h"


void si5341_init ( void )
{

}


uint8_t si5341_write_reg ( uint8_t reg, uint8_t val )
{
  uint8_t i2c_interf, i2c_addr;
  uint8_t data[2] = {
    reg,
    val
  };

  if ( i2c_take_by_chipid( CHIP_ID_SI5341, &i2c_addr, &i2c_interf, portMAX_DELAY) == pdTRUE ) 
  {
    xI2CMasterWrite( i2c_interf, i2c_addr, data, 2);
    i2c_give( i2c_interf );
    return 0;
  }

  return -1;
}


uint8_t si5341_read_reg ( uint8_t reg )
{
	uint8_t i2c_interf, i2c_addr;
    uint8_t rx_len = 0;
    uint8_t val[1] = {0xFF};

  if ( i2c_take_by_chipid( CHIP_ID_SI5341, &i2c_addr, &i2c_interf, portMAX_DELAY) == pdTRUE )
  {
    rx_len = xI2CMasterWriteRead(i2c_interf, i2c_addr, &reg, 1, val, sizeof(val));
    i2c_give( i2c_interf );
  }

  return val;
}

uint8_t si5341_read_rev ( uint8_t *rev )
{
    si5341_write_reg(0x01, 0x00);

    uint8_t i2c_interf, i2c_addr;
    uint8_t rx_len = 0;
    uint8_t val[1] = {0xFF};

    uint8_t cmd = 0x0005;

    if ( i2c_take_by_chipid( CHIP_ID_SI5341, &i2c_addr, &i2c_interf, portMAX_DELAY) == pdTRUE )
    {
        rx_len = xI2CMasterWriteRead(i2c_interf, i2c_addr, &cmd, 1, rev, sizeof(val));
        i2c_give( i2c_interf );
    }

    return rx_len;
}
