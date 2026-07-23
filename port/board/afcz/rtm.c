#include "i2c_mapping.h"
#include "port.h"
#include "hotswap.h"
#include "pin_mapping.h"
#include "mcp23016.h"

void rtm_check_presence( uint8_t *status )
{
    if (gpio_read_pin(PIN_PORT(GPIO_RTM_PS), PIN_NUMBER(GPIO_RTM_PS))) {
        *status = HOTSWAP_STATE_URTM_ABSENT;
    }
    else {
        *status = HOTSWAP_STATE_URTM_PRSENT;
    }
}

mmc_err rtm_enable_payload_power( void )
{
    // Enable RTM P12V0
    tca9539_output_pin_set(CHIP_ID_TCA9539_PM, 1, 6, true);
    vTaskDelay(100);

    return rtm_enable_payload_power_post();
}

mmc_err rtm_disable_payload_power( void )
{
    rtm_disable_payload_power_pre();
    
    // Disable RTM P12V0
    tca9539_output_pin_set(CHIP_ID_TCA9539_PM, 1, 6, false);

    return MMC_OK;
}

/**
    AFCZ specific RTM Init functions
 */
void rtm_hardware_init_post( void )
{
    // Enable RTM P3V3_MP
    tca9539_output_pin_set(CHIP_ID_TCA9539_PM, 1, 1, true);
    vTaskDelay(200);

    // Enable RTM I2C
    gpio_set_pin_state(PIN_PORT(GPIO_RTM_I2C_EN), PIN_NUMBER(GPIO_RTM_I2C_EN), true);
}


/**
    AFCZ specific RTM Close functions
 */

void rtm_hardware_close_pre( void )
{
    // Disable RTM I2C
    gpio_set_pin_state(PIN_PORT(GPIO_RTM_I2C_EN), PIN_NUMBER(GPIO_RTM_I2C_EN), false);

    // Disable RTM P3V3_MP
    tca9539_output_pin_set(CHIP_ID_TCA9539_PM, 1, 1, false);
}
