# Generated Cmake Pico project file

cmake_minimum_required(VERSION 3.13)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Initialise pico_sdk from installed location
# (note this can come from environment, CMake cache etc)

# == DO NOT EDIT THE FOLLOWING LINES for the Raspberry Pi Pico VS Code Extension to work ==
if(WIN32)
    set(USERHOME $ENV{USERPROFILE})
else()
    set(USERHOME $ENV{HOME})
endif()
set(sdkVersion 2.3.1)
set(toolchainVersion 15_2_Rel1)
set(picotoolVersion 2.3.1)
set(picoVscode ${USERHOME}/.pico-sdk/cmake/pico-vscode.cmake)
if (EXISTS ${picoVscode})
    include(${picoVscode})
endif()
# ====================================================================================
set(PICO_BOARD pico_w CACHE STRING "Board type")

# Pull in Raspberry Pi Pico SDK (must be before project)
include(pico_sdk_import.cmake)

set(FREERTOS_KERNEL_PATH ${CMAKE_CURRENT_LIST_DIR}/lib/freertos)
include(${FREERTOS_KERNEL_PATH}/portable/ThirdParty/GCC/RP2040/FreeRTOS_Kernel_import.cmake)





# Pull in pico-extras
set(PICO_EXTRAS_PATH ${CMAKE_CURRENT_LIST_DIR}/lib/pico-extras)
include(${PICO_EXTRAS_PATH}/external/pico_extras_import.cmake)



	


project(blink C CXX ASM)

# Initialise the Raspberry Pi Pico SDK
pico_sdk_init()

add_compile_definitions(configNUMBER_OF_CORES=1)
include_directories(${CMAKE_CURRENT_LIST_DIR}/include)

# Add executable. Default name is the project name, version 0.1

add_executable(blink
    blink.c
    )

# pull in common dependencies
target_link_libraries(blink pico_stdlib)

# create map/bin/hex file etc.
pico_add_extra_outputs(blink)

# add url via pico_set_program_url
add_executable(blinkthread blinkthread.c)
target_link_libraries(blinkthread pico_stdlib FreeRTOS-Kernel-Heap4)
pico_add_extra_outputs(blinkthread)

add_executable(busyloop busyloop.c)
target_link_libraries(busyloop pico_stdlib)
pico_add_extra_outputs(busyloop)

add_executable(hello_sleep_alarm hello_sleep_alarm.c)
target_link_libraries(hello_sleep_alarm pico_stdlib)
pico_add_extra_outputs(hello_sleep_alarm)


target_link_libraries(hello_sleep_alarm pico_stdlib hardware_sleep)

add_executable(hello_dormant_gpio hello_dormant_gpio.c)
target_link_libraries(hello_dormant_gpio pico_stdlib hardware_sleep)
pico_add_extra_outputs(hello_dormant_gpio)

