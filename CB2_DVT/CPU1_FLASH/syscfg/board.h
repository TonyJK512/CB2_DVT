/*
 * Copyright (c) 2020 Texas Instruments Incorporated - http://www.ti.com
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 *
 * *  Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 *
 * *  Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 *
 * *  Neither the name of Texas Instruments Incorporated nor the names of
 *    its contributors may be used to endorse or promote products derived
 *    from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO,
 * THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR
 * PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR
 * CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL,
 * EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO,
 * PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS;
 * OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
 * WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR
 * OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE,
 * EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *
 */

#ifndef BOARD_H
#define BOARD_H

//*****************************************************************************
//
// If building with a C++ compiler, make all of the definitions in this header
// have a C binding.
//
//*****************************************************************************
#ifdef __cplusplus
extern "C"
{
#endif

//
// Included Files
//

#include "driverlib.h"
#include "device.h"

//*****************************************************************************
//
// PinMux Configurations
//
//*****************************************************************************

//
// EPWM1 -> LLC_PWM1_PWM3 Pinmux
//
//
// EPWM1_A - GPIO Settings
//
#define GPIO_PIN_EPWM1_A 0
#define LLC_PWM1_PWM3_EPWMA_GPIO 0
#define LLC_PWM1_PWM3_EPWMA_PIN_CONFIG GPIO_0_EPWM1_A
//
// EPWM1_B - GPIO Settings
//
#define GPIO_PIN_EPWM1_B 1
#define LLC_PWM1_PWM3_EPWMB_GPIO 1
#define LLC_PWM1_PWM3_EPWMB_PIN_CONFIG GPIO_1_EPWM1_B

//
// EPWM2 -> LLC_PWM2_PWM4 Pinmux
//
//
// EPWM2_A - GPIO Settings
//
#define GPIO_PIN_EPWM2_A 2
#define LLC_PWM2_PWM4_EPWMA_GPIO 2
#define LLC_PWM2_PWM4_EPWMA_PIN_CONFIG GPIO_2_EPWM2_A
//
// EPWM2_B - GPIO Settings
//
#define GPIO_PIN_EPWM2_B 3
#define LLC_PWM2_PWM4_EPWMB_GPIO 3
#define LLC_PWM2_PWM4_EPWMB_PIN_CONFIG GPIO_3_EPWM2_B

//
// EPWM4 -> FAN2_PWM Pinmux
//
//
// EPWM4_A - GPIO Settings
//
#define GPIO_PIN_EPWM4_A 6
#define FAN2_PWM_EPWMA_GPIO 6
#define FAN2_PWM_EPWMA_PIN_CONFIG GPIO_6_EPWM4_A

//
// EPWM5 -> PWM_SRA Pinmux
//
//
// EPWM5_A - GPIO Settings
//
#define GPIO_PIN_EPWM5_A 8
#define PWM_SRA_EPWMA_GPIO 8
#define PWM_SRA_EPWMA_PIN_CONFIG GPIO_8_EPWM5_A

//
// EPWM6 -> FAN1_PWM Pinmux
//
//
// EPWM6_A - GPIO Settings
//
#define GPIO_PIN_EPWM6_A 10
#define FAN1_PWM_EPWMA_GPIO 10
#define FAN1_PWM_EPWMA_PIN_CONFIG GPIO_10_EPWM6_A

//
// EPWM3 -> PWM_SRB Pinmux
//
//
// EPWM3_A - GPIO Settings
//
#define GPIO_PIN_EPWM3_A 4
#define PWM_SRB_EPWMA_GPIO 4
#define PWM_SRB_EPWMA_PIN_CONFIG GPIO_4_EPWM3_A
//
// GPIO5 - GPIO Settings
//
#define HW_PROT_RESET_GPIO_PIN_CONFIG GPIO_5_GPIO5
//
// GPIO13 - GPIO Settings
//
#define I_SHARE_RLY_GPIO_PIN_CONFIG GPIO_13_GPIO13
//
// GPIO11 - GPIO Settings
//
#define TO_CB1_A2D_EN_IO_GPIO_PIN_CONFIG GPIO_11_GPIO11
//
// GPIO16 - GPIO Settings
//
#define IO_TO_CB1_XRS_GPIO_PIN_CONFIG GPIO_16_GPIO16
//
// GPIO25 - GPIO Settings
//
#define IO_TO_CB1_BOOT1_GPIO_PIN_CONFIG GPIO_25_GPIO25
//
// GPIO33 - GPIO Settings
//
#define IO_TO_CB1_BOOT0_GPIO_PIN_CONFIG GPIO_33_GPIO33
//
// GPIO39 - GPIO Settings
//
#define SYN_START_GPIO_PIN_CONFIG GPIO_39_GPIO39
//
// GPIO30 - GPIO Settings
//
#define Pulse_Mgmt_L_GPIO_PIN_CONFIG GPIO_30_GPIO30

//*****************************************************************************
//
// EPWM Configurations
//
//*****************************************************************************
#define LLC_PWM1_PWM3_BASE EPWM1_BASE
#define LLC_PWM1_PWM3_TBPRD 416
#define LLC_PWM1_PWM3_COUNTER_MODE EPWM_COUNTER_MODE_UP_DOWN
#define LLC_PWM1_PWM3_TBPHS 0
#define LLC_PWM1_PWM3_CMPA 208
#define LLC_PWM1_PWM3_CMPB 0
#define LLC_PWM1_PWM3_CMPC 0
#define LLC_PWM1_PWM3_CMPD 0
#define LLC_PWM1_PWM3_DBRED 20
#define LLC_PWM1_PWM3_DBFED 20
#define LLC_PWM1_PWM3_TZA_ACTION EPWM_TZ_ACTION_HIGH_Z
#define LLC_PWM1_PWM3_TZB_ACTION EPWM_TZ_ACTION_HIGH_Z
#define LLC_PWM1_PWM3_INTERRUPT_SOURCE EPWM_INT_TBCTR_DISABLED
#define LLC_PWM2_PWM4_BASE EPWM2_BASE
#define LLC_PWM2_PWM4_TBPRD 416
#define LLC_PWM2_PWM4_COUNTER_MODE EPWM_COUNTER_MODE_UP_DOWN
#define LLC_PWM2_PWM4_TBPHS 0
#define LLC_PWM2_PWM4_CMPA 208
#define LLC_PWM2_PWM4_CMPB 0
#define LLC_PWM2_PWM4_CMPC 0
#define LLC_PWM2_PWM4_CMPD 0
#define LLC_PWM2_PWM4_DBRED 20
#define LLC_PWM2_PWM4_DBFED 20
#define LLC_PWM2_PWM4_TZA_ACTION EPWM_TZ_ACTION_HIGH_Z
#define LLC_PWM2_PWM4_TZB_ACTION EPWM_TZ_ACTION_HIGH_Z
#define LLC_PWM2_PWM4_INTERRUPT_SOURCE EPWM_INT_TBCTR_DISABLED
#define FAN2_PWM_BASE EPWM4_BASE
#define FAN2_PWM_TBPRD 2000
#define FAN2_PWM_COUNTER_MODE EPWM_COUNTER_MODE_UP_DOWN
#define FAN2_PWM_TBPHS 0
#define FAN2_PWM_CMPA 1000
#define FAN2_PWM_CMPB 0
#define FAN2_PWM_CMPC 0
#define FAN2_PWM_CMPD 0
#define FAN2_PWM_DBRED 0
#define FAN2_PWM_DBFED 0
#define FAN2_PWM_TZA_ACTION EPWM_TZ_ACTION_HIGH_Z
#define FAN2_PWM_TZB_ACTION EPWM_TZ_ACTION_HIGH_Z
#define FAN2_PWM_INTERRUPT_SOURCE EPWM_INT_TBCTR_DISABLED
#define PWM_SRA_BASE EPWM5_BASE
#define PWM_SRA_TBPRD 416
#define PWM_SRA_COUNTER_MODE EPWM_COUNTER_MODE_UP_DOWN
#define PWM_SRA_TBPHS 0
#define PWM_SRA_CMPA 208
#define PWM_SRA_CMPB 0
#define PWM_SRA_CMPC 0
#define PWM_SRA_CMPD 0
#define PWM_SRA_DBRED 0
#define PWM_SRA_DBFED 0
#define PWM_SRA_TZA_ACTION EPWM_TZ_ACTION_HIGH_Z
#define PWM_SRA_TZB_ACTION EPWM_TZ_ACTION_HIGH_Z
#define PWM_SRA_INTERRUPT_SOURCE EPWM_INT_TBCTR_DISABLED
#define FAN1_PWM_BASE EPWM6_BASE
#define FAN1_PWM_TBPRD 2000
#define FAN1_PWM_COUNTER_MODE EPWM_COUNTER_MODE_UP_DOWN
#define FAN1_PWM_TBPHS 0
#define FAN1_PWM_CMPA 1000
#define FAN1_PWM_CMPB 0
#define FAN1_PWM_CMPC 0
#define FAN1_PWM_CMPD 0
#define FAN1_PWM_DBRED 0
#define FAN1_PWM_DBFED 0
#define FAN1_PWM_TZA_ACTION EPWM_TZ_ACTION_HIGH_Z
#define FAN1_PWM_TZB_ACTION EPWM_TZ_ACTION_HIGH_Z
#define FAN1_PWM_INTERRUPT_SOURCE EPWM_INT_TBCTR_DISABLED
#define PWM_SRB_BASE EPWM3_BASE
#define PWM_SRB_TBPRD 416
#define PWM_SRB_COUNTER_MODE EPWM_COUNTER_MODE_UP_DOWN
#define PWM_SRB_TBPHS 0
#define PWM_SRB_CMPA 208
#define PWM_SRB_CMPB 0
#define PWM_SRB_CMPC 0
#define PWM_SRB_CMPD 0
#define PWM_SRB_DBRED 0
#define PWM_SRB_DBFED 0
#define PWM_SRB_TZA_ACTION EPWM_TZ_ACTION_HIGH_Z
#define PWM_SRB_TZB_ACTION EPWM_TZ_ACTION_HIGH_Z
#define PWM_SRB_INTERRUPT_SOURCE EPWM_INT_TBCTR_DISABLED

//*****************************************************************************
//
// GPIO Configurations
//
//*****************************************************************************
#define HW_PROT_RESET 5
void HW_PROT_RESET_init();
#define I_SHARE_RLY 13
void I_SHARE_RLY_init();
#define TO_CB1_A2D_EN_IO 11
void TO_CB1_A2D_EN_IO_init();
#define IO_TO_CB1_XRS 16
void IO_TO_CB1_XRS_init();
#define IO_TO_CB1_BOOT1 25
void IO_TO_CB1_BOOT1_init();
#define IO_TO_CB1_BOOT0 33
void IO_TO_CB1_BOOT0_init();
#define SYN_START 39
void SYN_START_init();
#define Pulse_Mgmt_L 30
void Pulse_Mgmt_L_init();

//*****************************************************************************
//
// SYNC Scheme Configurations
//
//*****************************************************************************

//*****************************************************************************
//
// Board Configurations
//
//*****************************************************************************
void	Board_init();
void	EPWM_init();
void	GPIO_init();
void	SYNC_init();
void	PinMux_init();

//*****************************************************************************
//
// Mark the end of the C bindings section for C++ compilers.
//
//*****************************************************************************
#ifdef __cplusplus
}
#endif

#endif  // end of BOARD_H definition
