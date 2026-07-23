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

#ifndef SI5341_H_
#define SI5341_H_

void si5341_init ( void );

uint8_t si5341_write_reg ( uint8_t reg, uint8_t val);
uint8_t si5341_read_reg ( uint8_t reg );
uint8_t si5341_read_rev ( uint8_t *rev );

#endif /* MODULES_SI5341_H_ */
