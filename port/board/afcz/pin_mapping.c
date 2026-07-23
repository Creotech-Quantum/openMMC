#include "pin_mapping.h"

/**
 * @defgroup AFCZ_V2_1_PIN_MAPPING AFCZ v2.1 Pin Mapping
 * @ingroup AFCZ_V2_1
 * @{
 */
const external_gpio_t ext_gpios[16] = {
        [EXT_GPIO_EN_FMC2_P12V]    = { 1, 7 },
        [EXT_GPIO_EN_RTM_PWR]      = { 1, 6 },
        [EXT_GPIO_EN_FMC1_P12V]    = { 1, 5 },
        [EXT_GPIO_MMC_FPGA_PROG_B] = { 1, 4 },
        [EXT_GPIO_EN_1V2]          = { 1, 3 },
        [EXT_GPIO_EN_VCCINT]       = { 1, 2 },
        [EXT_GPIO_EN_RTM_MP]       = { 1, 1 },
        [EXT_GPIO_MMC_FPGA_INIT_B] = { 1, 0 },
        [EXT_GPIO_EN_1V8]          = { 0, 7 },
        [EXT_GPIO_EN_P5V0]         = { 0, 6 },
        [EXT_GPIO_EN_MGT]          = { 0, 5 },
        [EXT_GPIO_EN_3V3]          = { 0, 4 },
        [EXT_GPIO_EN_1V2_MGT]      = { 0, 3 },
        [EXT_GPIO_FPGA_MUX_RESET]  = { 0, 2 },
        [EXT_GPIO_FPGA_RESETn]     = { 0, 1 },
        [EXT_GPIO_PS_POR_B]        = { 0, 0 }
};
/**
 * @}
 */
