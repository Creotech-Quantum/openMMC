#ifndef RTM_I2C_MAPPING_H_
#define RTM_I2C_MAPPING_H_

#include "i2c.h"

enum {
    CHIP_ID_RTM_LM75_0 = 64,
    CHIP_ID_RTM_LM75_1,
    CHIP_ID_RTM_LM75_2,
    CHIP_ID_RTM_PCA9554,
    CHIP_ID_RTM_EEPROM,
    CHIP_ID_RTM_EEPROM_ID,
};

#define I2C_CHIP_RTM_CNT   6

extern i2c_chip_mapping_t i2c_chip_rtm_map[I2C_CHIP_RTM_CNT];

#endif
