/*
 * File: deneme.c
 *
 * Created with Waijung Blockset
 *
 * Real-Time Workshop code generated for Simulink model deneme.
 *
 * Model version                        : 1.4
 * Real-Time Workshop file version      : 8.11 (R2016b) 25-Aug-2016
 * Real-Time Workshop file generated on : Tue Jun 02 02:30:03 2026
 * TLC version                          : 8.11 (Jul 22 2016)
 * C/C++ source code generated on       : Tue Jun 02 02:30:06 2026
 *
 * Target selection: stm32f4.tlc
 * Embedded hardware selection: ARM Compatible->Cortex - M4
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#include "deneme.h"
#include "deneme_private.h"

/* Named constants for Chart: '<Root>/Chart' */
#define deneme_IN_NO_ACTIVE_CHILD      ((uint8_T)0U)
#define deneme_IN_guneslik_acik        ((uint8_T)1U)
#define deneme_IN_guneslik_kapali      ((uint8_T)2U)

/* Block signals (auto storage) */
B_deneme_T deneme_B;

/* Block states (auto storage) */
DW_deneme_T deneme_DW;

/* Real-time model */
RT_MODEL_deneme_T deneme_M_;
RT_MODEL_deneme_T *const deneme_M = &deneme_M_;

/* Model step function */
void deneme_step(void)
{
  /* S-Function (stm32f4_regular_adc): '<Root>/Regular ADC' */

  /* ADC Block */
  RegularADCStartConversion();
  deneme_B.RegularADC = (float)RegularADC_ConvertedValue[0];

  /* Chart: '<Root>/Chart' */
  /* Gateway: Chart */
  /* During: Chart */
  if (deneme_DW.is_active_c3_deneme == 0U) {
    /* Entry: Chart */
    deneme_DW.is_active_c3_deneme = 1U;

    /* Entry Internal: Chart */
    /* Transition: '<S1>:12' */
    deneme_DW.is_c3_deneme = deneme_IN_guneslik_acik;

    /* Entry 'guneslik_acik': '<S1>:3' */
    /* '<S1>:3:1' motor_aci = 5; */
    deneme_B.motor_aci = 5.0;
  } else if (deneme_DW.is_c3_deneme == deneme_IN_guneslik_acik) {
    /* During 'guneslik_acik': '<S1>:3' */
    /* '<S1>:11:1' sf_internal_predicateOutput = ... */
    /* '<S1>:11:1' isik_siddeti > 2000; */
    if (deneme_B.RegularADC > 2000.0F) {
      /* Transition: '<S1>:11' */
      deneme_DW.is_c3_deneme = deneme_IN_guneslik_kapali;

      /* Entry 'guneslik_kapali': '<S1>:7' */
      /* '<S1>:7:1' motor_aci = 7.5; */
      deneme_B.motor_aci = 7.5;
    }
  } else {
    /* During 'guneslik_kapali': '<S1>:7' */
    /* '<S1>:19:1' sf_internal_predicateOutput = ... */
    /* '<S1>:19:1' isik_siddeti <= 2000; */
    if (deneme_B.RegularADC <= 2000.0F) {
      /* Transition: '<S1>:19' */
      deneme_DW.is_c3_deneme = deneme_IN_guneslik_acik;

      /* Entry 'guneslik_acik': '<S1>:3' */
      /* '<S1>:3:1' motor_aci = 5; */
      deneme_B.motor_aci = 5.0;
    }
  }

  /* End of Chart: '<Root>/Chart' */

  /* S-Function Block: <Root>/Basic PWM (stm32f4_basicpwm) */
  TIM1->CCR1 = (uint32_t) (deneme_B.motor_aci * BasicPWM_SF);

  /* UARTTx1: '<Root>/UART Tx1' */
  {
    UART2_FlushTxBuffer();             /* Flush tx, so we can print to DMA buffer directly */
    sprintf((char*)UART2_Tx_Buffer, "%f\r\n\r\n" ,deneme_B.RegularADC );
    UART2_TxUpdate(strlen((char*)UART2_Tx_Buffer));

    /* Blocking, wait for DMA buffer */
    UART2_FlushTxBuffer();
  }
}

/* Model initialize function */
void deneme_initialize(void)
{
  /* Registration code */

  /* initialize error status */
  rtmSetErrorStatus(deneme_M, (NULL));

  /* block I/O */
  (void) memset(((void *) &deneme_B), 0,
                sizeof(B_deneme_T));

  /* states (dwork) */
  (void) memset((void *)&deneme_DW, 0,
                sizeof(DW_deneme_T));

  /* SystemInitialize for Chart: '<Root>/Chart' */
  deneme_DW.is_active_c3_deneme = 0U;
  deneme_DW.is_c3_deneme = deneme_IN_NO_ACTIVE_CHILD;

  /* Level2 S-Function Block: '<Root>/Regular ADC' (stm32f4_regular_adc) */
  enable_RegularADC();

  /* Level2 S-Function Block: '<Root>/Basic PWM' (stm32f4_basicpwm) */
  enable_BasicPWM();

  /* Level2 S-Function Block: '<Root>/UART Tx1' (stm32f4_usart) */
  enable_UARTTx1();

  /* Level2 S-Function Block: '<Root>/UART Setup' (stm32f4_usart) */
  enable_UARTSetup();
}

/* Model terminate function */
void deneme_terminate(void)
{
  /* Terminate for S-Function (stm32f4_regular_adc): '<Root>/Regular ADC' */

  /* terminate_RegularADC(); */

  /* Terminate for S-Function (stm32f4_basicpwm): '<Root>/Basic PWM' */

  /* terminate_BasicPWM(); */
}

/* [EOF] */
