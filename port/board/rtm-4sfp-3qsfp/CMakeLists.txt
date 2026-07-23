#List all modules used by this board
set(RTM_4SFP_3QSFP_MODULES
  "PCA9554"
  "EEPROM_AT24MAC"
  "LM75"
  )

set(RTM_4SFP_3QSFP_PATH ${CMAKE_CURRENT_SOURCE_DIR})

#Include the modules sources
##Sensors SDR list
set( PROJ_SRCS ${PROJ_SRCS}
  ${RTM_4SFP_3QSFP_PATH}/rtm_user.c
  ${RTM_4SFP_3QSFP_PATH}/sdr_list.c
  ${RTM_4SFP_3QSFP_PATH}/rtm_i2c_mapping.c
  )

#Include headers path
set(PROJ_HDRS ${PROJ_HDRS} ${RTM_4SFP_3QSFP_PATH})

if(${TARGET_BOARD_NAME} MATCHES "afc-v3")
  list(APPEND PROJ_HDRS ${RTM_8SFP_PATH}/../afc-v3/i2c_mapping.h)
elseif(${TARGET_BOARD_NAME} MATCHES "afc-v4")
  list(APPEND PROJ_HDRS ${RTM_8SFP_PATH}/../afc-v4/i2c_mapping.h)
endif()

#Set the variables in the main scope
set(TARGET_MODULES ${TARGET_MODULES} ${RTM_4SFP_3QSFP_MODULES} PARENT_SCOPE)

set(PROJ_SRCS ${PROJ_SRCS} PARENT_SCOPE)
set(PROJ_HDRS ${PROJ_HDRS} PARENT_SCOPE)
