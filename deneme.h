/*
 * File: deneme.h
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

#ifndef RTW_HEADER_deneme_h_
#define RTW_HEADER_deneme_h_
#include <stddef.h>
#include <string.h>
#ifndef deneme_COMMON_INCLUDES_
# define deneme_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "waijung_hwdrvlib.h"
#endif                                 /* deneme_COMMON_INCLUDES_ */

#include "deneme_types.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
# define rtmGetErrorStatus(rtm)        ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
# define rtmSetErrorStatus(rtm, val)   ((rtm)->errorStatus = (val))
#endif

/* Block signals (auto storage) */
typedef struct {
  real_T motor_aci;                    /* '<Root>/Chart' */
  real32_T RegularADC;                 /* '<Root>/Regular ADC' */
} B_deneme_T;

/* Block states (auto storage) for system '<Root>' */
typedef struct {
  uint8_T is_active_c3_deneme;         /* '<Root>/Chart' */
  uint8_T is_c3_deneme;                /* '<Root>/Chart' */
} DW_deneme_T;

/* Real-time Model Data Structure */
struct tag_RTM_deneme_T {
  const char_T *errorStatus;
};

/* Block signals (auto storage) */
extern B_deneme_T deneme_B;

/* Block states (auto storage) */
extern DW_deneme_T deneme_DW;

/* Model entry point functions */
extern void deneme_initialize(void);
extern void deneme_step(void);
extern void deneme_terminate(void);

/* Real-time Model object */
extern RT_MODEL_deneme_T *const deneme_M;

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'deneme'
 * '<S1>'   : 'deneme/Chart'
 */
#endif                                 /* RTW_HEADER_deneme_h_ */

/* [EOF] */
