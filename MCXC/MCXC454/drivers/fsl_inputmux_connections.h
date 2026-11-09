/*
 * Copyright 2026 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#ifndef _FSL_INPUTMUX_CONNECTIONS_
#define _FSL_INPUTMUX_CONNECTIONS_

/*******************************************************************************
 * Definitions
 ******************************************************************************/
/* Component ID definition, used by tools. */
#ifndef FSL_COMPONENT_ID
#define FSL_COMPONENT_ID "platform.drivers.inputmux_connections"
#endif

/*! @name Driver version */
/*@{*/
/*! @brief INPUTMUX_CONNECTION driver version 2.0.0. */
#define FSL_INPUTMUX_CONNECTION_DRIVER_VERSION (MAKE_VERSION(2, 0, 0))
/*@}*/

#define INPUTMUX_GpioPortPinToPintsel(port, pin) ((pin) + (PINTSEL_PMUX_ID << PMUX_SHIFT))

/*!
 * @addtogroup inputmux_driver
 * @{
 */

/*!
 * @name Input multiplexing connections
 * @{
 */

/*! @brief Periphinmux IDs */
#define CTIMER0CAPn_REG  0x20U
#define CTIMER1CAPn_REG  0x40U
#define CTIMER2CAPn_REG  0x60U
#define ADC0_TRIGn_REG   0x280U
#define EXT_TRIGn_REG    0x4C0U
#define AOI0INPUTn_REG   0x440U
#define CTIMER0TRIG_REG  0x30U
#define CTIMER1TRIG_REG  0x50U
#define CTIMER2TRIG_REG  0x70U
#define FREQMEAS_REF_REG 0x180U
#define FREQMEAS_TAR_REG 0x184U
#define LPCMP0_TRIG_REG  0x260U
#define FlexPWM0_SM0_EXTA0_REG 0x3A0U
#define FlexPWM0_SM0_EXTSYNC_REG 0x3A4U
#define FlexPWM0_SM1_EXTA_REG 0x3A8U
#define FlexPWM0_SM1_EXTSYNC_REG 0x3ACU
#define FlexPWM0_SM2_EXTA_REG 0x3B0U
#define FlexPWM0_SM2_EXTSYNC_REG 0x3B4U
#define FlexPWM0_SM3_EXTA_REG 0x3B8U
#define FlexPWM0_SM3_EXTSYNC_REG 0x3BCU
#define FlexPWM0_FAULT0_REG 0x3C0U
#define FlexPWM0_FAULT1_REG 0x3C4U
#define FlexPWM0_FAULT2_REG 0x3C8U
#define FlexPWM0_FAULT3_REG 0x3CCU
#define FlexPWM0_FORCE_REG 0x3D0U
#define PWM0_EXT_CLK_REG 0x420U
#define LPI2C0_TRIG_REG  0x5A0U
#define LPI2C1_TRIG_REG  0x5C0U
#define LPI2C2_TRIG_REG  0x540U
#define LPSPI0_TRIG_REG  0x5E0U
#define LPSPI1_TRIG_REG  0x600U
#define LPUART0_REG      0x620U
#define LPUART1_REG      0x640U
#define LPUART2_REG      0x660U
#define LPUART3_REG      0x680U
#define LPUART4_REG      0x6A0U
#define TSI0_REG         0x4A0U


#define PMUX_SHIFT 20U

typedef enum _inputmux_index_t
{
    kINPUTMUX_INDEX_CTIMER0CAP0      = 0U,
    kINPUTMUX_INDEX_CTIMER0CAP1      = 1U,
    kINPUTMUX_INDEX_CTIMER0CAP2      = 2U,
    kINPUTMUX_INDEX_CTIMER0CAP3      = 3U,
    kINPUTMUX_INDEX_CTIMER1CAP0      = 0U,
    kINPUTMUX_INDEX_CTIMER1CAP1      = 1U,
    kINPUTMUX_INDEX_CTIMER1CAP2      = 2U,
    kINPUTMUX_INDEX_CTIMER1CAP3      = 3U,
    kINPUTMUX_INDEX_CTIMER2CAP0      = 0U,
    kINPUTMUX_INDEX_CTIMER2CAP1      = 1U,
    kINPUTMUX_INDEX_CTIMER2CAP2      = 2U,
    kINPUTMUX_INDEX_CTIMER2CAP3      = 3U,
    kINPUTMUX_INDEX_ADC0_TRIG0       = 0U,
    kINPUTMUX_INDEX_ADC0_TRIG1       = 1U,
    kINPUTMUX_INDEX_ADC0_TRIG2       = 2U,
    kINPUTMUX_INDEX_ADC0_TRIG3       = 3U,
    kINPUTMUX_INDEX_EXT_TRIG0        = 0U,
    kINPUTMUX_INDEX_EXT_TRIG1        = 1U,
    kINPUTMUX_INDEX_EXT_TRIG2        = 2U,
    kINPUTMUX_INDEX_EXT_TRIG3        = 3U,
    kINPUTMUX_INDEX_EXT_TRIG4        = 4U,
    kINPUTMUX_INDEX_EXT_TRIG5        = 5U,
    kINPUTMUX_INDEX_EXT_TRIG6        = 6U,
    kINPUTMUX_INDEX_EXT_TRIG7        = 7U,
    kINPUTMUX_INDEX_AOI0INPUT0       = 0U,
    kINPUTMUX_INDEX_AOI0INPUT1       = 1U,
    kINPUTMUX_INDEX_AOI0INPUT2       = 2U,
    kINPUTMUX_INDEX_AOI0INPUT3       = 3U,
    kINPUTMUX_INDEX_AOI0INPUT4       = 4U,
    kINPUTMUX_INDEX_AOI0INPUT5       = 5U,
    kINPUTMUX_INDEX_AOI0INPUT6       = 6U,
    kINPUTMUX_INDEX_AOI0INPUT7       = 7U,
    kINPUTMUX_INDEX_AOI0INPUT8       = 8U,
    kINPUTMUX_INDEX_AOI0INPUT9       = 9U,
    kINPUTMUX_INDEX_AOI0INPUT10      = 10U,
    kINPUTMUX_INDEX_AOI0INPUT11      = 11U,
    kINPUTMUX_INDEX_AOI0INPUT12      = 12U,
    kINPUTMUX_INDEX_AOI0INPUT13      = 13U,
    kINPUTMUX_INDEX_AOI0INPUT14      = 14U,
    kINPUTMUX_INDEX_AOI0INPUT15      = 15U,
    kINPUTMUX_INDEX_CTIMER0TRIG      = 0U,
    kINPUTMUX_INDEX_CTIMER1TRIG      = 0U,
    kINPUTMUX_INDEX_CTIMER2TRIG      = 0U,
    kINPUTMUX_INDEX_FREQMEAS_REF     = 0U,
    kINPUTMUX_INDEX_FREQMEAS_TAR     = 0U,
    kINPUTMUX_INDEX_LPCMP0_TRIG      = 0U,
    kINPUTMUX_INDEX_FlexPWM0_SM0_EXTA0 = 0U,
    kINPUTMUX_INDEX_FlexPWM0_SM0_EXTSYNC = 0U,
    kINPUTMUX_INDEX_FlexPWM0_SM1_EXTA = 0U,
    kINPUTMUX_INDEX_FlexPWM0_SM1_EXTSYNC = 0U,
    kINPUTMUX_INDEX_FlexPWM0_SM2_EXTA = 0U,
    kINPUTMUX_INDEX_FlexPWM0_SM2_EXTSYNC = 0U,
    kINPUTMUX_INDEX_FlexPWM0_SM3_EXTA = 0U,
    kINPUTMUX_INDEX_FlexPWM0_SM3_EXTSYNC = 0U,
    kINPUTMUX_INDEX_FlexPWM0_FAULT0  = 0U,
    kINPUTMUX_INDEX_FlexPWM0_FAULT1  = 0U,
    kINPUTMUX_INDEX_FlexPWM0_FAULT2  = 0U,
    kINPUTMUX_INDEX_FlexPWM0_FAULT3  = 0U,
    kINPUTMUX_INDEX_FlexPWM0_FORCE   = 0U,
    kINPUTMUX_INDEX_PWM0_EXT_CLK     = 0U,
    kINPUTMUX_INDEX_LPI2C0_TRIG      = 0U,
    kINPUTMUX_INDEX_LPI2C1_TRIG      = 0U,
    kINPUTMUX_INDEX_LPI2C2_TRIG      = 0U,
    kINPUTMUX_INDEX_LPSPI0_TRIG      = 0U,
    kINPUTMUX_INDEX_LPSPI1_TRIG      = 0U,
    kINPUTMUX_INDEX_LPUART0          = 0U,
    kINPUTMUX_INDEX_LPUART1          = 0U,
    kINPUTMUX_INDEX_LPUART2          = 0U,
    kINPUTMUX_INDEX_LPUART3          = 0U,
    kINPUTMUX_INDEX_LPUART4          = 0U,
    kINPUTMUX_INDEX_TSI0             = 0U,
} inputmux_index_t;

/*! @brief INPUTMUX connections type */
typedef enum _inputmux_connection_t
{
    /*!< CTIMER0CAPn: Capture select register for CTIMER0 inputs */
    kINPUTMUX_CtInp0ToCtimer0Capn                  = 1U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp0 input is selected */
    kINPUTMUX_CtInp1ToCtimer0Capn                  = 2U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp1 input is selected */
    kINPUTMUX_CtInp2ToCtimer0Capn                  = 3U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp2 input is selected */
    kINPUTMUX_CtInp3ToCtimer0Capn                  = 4U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp3 input is selected */
    kINPUTMUX_CtInp4ToCtimer0Capn                  = 5U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp4 input is selected */
    kINPUTMUX_CtInp5ToCtimer0Capn                  = 6U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp5 input is selected */
    kINPUTMUX_CtInp6ToCtimer0Capn                  = 7U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp6 input is selected */
    kINPUTMUX_CtInp7ToCtimer0Capn                  = 8U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp7 input is selected */
    kINPUTMUX_CtInp8ToCtimer0Capn                  = 9U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp8 input is selected */
    kINPUTMUX_CtInp9ToCtimer0Capn                  = 10U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp9 input is selected */
    kINPUTMUX_CtInp10ToCtimer0Capn                 = 11U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp10 input is selected */
    kINPUTMUX_CtInp11ToCtimer0Capn                 = 12U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp11 input is selected */
    kINPUTMUX_CtInp12ToCtimer0Capn                 = 13U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp12 input is selected */
    kINPUTMUX_CtInp13ToCtimer0Capn                 = 14U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp13 input is selected */
    kINPUTMUX_CtInp14ToCtimer0Capn                 = 15U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp14 input is selected */
    kINPUTMUX_CtInp15ToCtimer0Capn                 = 16U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp15 input is selected */
    kINPUTMUX_CtInp16ToCtimer0Capn                 = 17U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp16 input is selected */
    kINPUTMUX_CtInp17ToCtimer0Capn                 = 18U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp17 input is selected */
    kINPUTMUX_CtInp18ToCtimer0Capn                 = 19U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp18 input is selected */
    kINPUTMUX_CtInp19ToCtimer0Capn                 = 20U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ct_inp19 input is selected */
    kINPUTMUX_Aoi0Out0ToCtimer0Capn                = 22U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToCtimer0Capn                = 23U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToCtimer0Capn                = 24U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToCtimer0Capn                = 25U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Adc0Tcomp0ToCtimer0Capn              = 26U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[0] input is selected */
    kINPUTMUX_Adc0Tcomp1ToCtimer0Capn              = 27U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[1] input is selected */
    kINPUTMUX_Adc0Tcomp2ToCtimer0Capn              = 28U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[2] input is selected */
    kINPUTMUX_Adc0Tcomp3ToCtimer0Capn              = 29U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[3] input is selected */
    kINPUTMUX_Cmp0OutToCtimer0Capn                 = 30U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Lpi2c2MeopToCtimer0Capn              = 31U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpi2c2 master end of packet input is selected */
    kINPUTMUX_Lpi2c2SeopToCtimer0Capn              = 32U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpi2c2 slave end of packet input is selected */
    kINPUTMUX_Ctimer1Mat1ToCtimer0Capn             = 33U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ctimer1_mat1 input is selected */
    kINPUTMUX_Ctimer1Mat2ToCtimer0Capn             = 34U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToCtimer0Capn             = 35U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat1ToCtimer0Capn             = 36U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ctimer2_mat1 input is selected */
    kINPUTMUX_Ctimer2Mat2ToCtimer0Capn             = 37U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToCtimer0Capn             = 38U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig0ToCtimer0Capn         = 44U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig0ToCtimer0Capn         = 45U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig0ToCtimer0Capn         = 46U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig0ToCtimer0Capn         = 47U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig0 input is selected */
    kINPUTMUX_Lpi2c0MeopToCtimer0Capn              = 48U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpi2c0 master end of packet input is selected */
    kINPUTMUX_Lpi2c0SeopToCtimer0Capn              = 49U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpi2c0 slave end of packet input is selected */
    kINPUTMUX_Lpi2c1MeopToCtimer0Capn              = 50U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpi2c1 master end of packet input is selected */
    kINPUTMUX_Lpi2c1SeopToCtimer0Capn              = 51U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpi2c1 slave end of packet input is selected */
    kINPUTMUX_Lpspi0EofToCtimer0Capn               = 52U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpspi0 end of frame input is selected */
    kINPUTMUX_Lpspi0RdwToCtimer0Capn               = 53U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpspi0 received data word input is selected */
    kINPUTMUX_Lpspi1EofToCtimer0Capn               = 54U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpspi1 end of frame input is selected */
    kINPUTMUX_Lpspi1RdwToCtimer0Capn               = 55U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpspi1 received data word input is selected */
    kINPUTMUX_Lpuart0RdwToCtimer0Capn              = 56U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart0 received data word input is selected */
    kINPUTMUX_Lpuart0TdwToCtimer0Capn              = 57U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart0 transmitted data word input is selected */
    kINPUTMUX_Lpuart0RliToCtimer0Capn              = 58U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart0 receive line idle input is selected */
    kINPUTMUX_Lpuart1RdwToCtimer0Capn              = 59U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart1 received data word input is selected */
    kINPUTMUX_Lpuart1TdwToCtimer0Capn              = 60U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart1 transmitted data word input is selected */
    kINPUTMUX_Lpuart1RliToCtimer0Capn              = 61U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart1 receive line idle input is selected */
    kINPUTMUX_Lpuart2RdwToCtimer0Capn              = 62U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart2 received data word input is selected */
    kINPUTMUX_Lpuart2TdwToCtimer0Capn              = 63U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart2 transmitted data word input is selected */
    kINPUTMUX_Lpuart2RliToCtimer0Capn              = 64U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart2 receive line idle input is selected */
    kINPUTMUX_TrigIn0ToCtimer0Capn                 = 65U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToCtimer0Capn                 = 66U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToCtimer0Capn                 = 67U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToCtimer0Capn                 = 68U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToCtimer0Capn                 = 69U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToCtimer0Capn                 = 70U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToCtimer0Capn                 = 71U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToCtimer0Capn                 = 72U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToCtimer0Capn                 = 73U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToCtimer0Capn                 = 74U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToCtimer0Capn                = 75U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToCtimer0Capn                = 76U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Lpuart3RdwToCtimer0Capn              = 77U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart3 received data word input is selected */
    kINPUTMUX_Lpuart3TdwToCtimer0Capn              = 78U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart3 transmitted data word input is selected */
    kINPUTMUX_Lpuart3RliToCtimer0Capn              = 79U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart3 receive line idle input is selected */
    kINPUTMUX_Lpuart4RdwToCtimer0Capn              = 80U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart4 received data word input is selected */
    kINPUTMUX_Lpuart4TdwToCtimer0Capn              = 81U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart4 transmitted data word input is selected */
    kINPUTMUX_Lpuart4RliToCtimer0Capn              = 82U + (CTIMER0CAPn_REG << PMUX_SHIFT),  /*!< lpuart4 receive line idle input is selected */

    /*!< CTIMER1CAPn: Capture select register for CTIMER1 inputs */
    kINPUTMUX_CtInp0ToCtimer1Capn                  = 1U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp0 input is selected */
    kINPUTMUX_CtInp1ToCtimer1Capn                  = 2U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp1 input is selected */
    kINPUTMUX_CtInp2ToCtimer1Capn                  = 3U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp2 input is selected */
    kINPUTMUX_CtInp3ToCtimer1Capn                  = 4U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp3 input is selected */
    kINPUTMUX_CtInp4ToCtimer1Capn                  = 5U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp4 input is selected */
    kINPUTMUX_CtInp5ToCtimer1Capn                  = 6U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp5 input is selected */
    kINPUTMUX_CtInp6ToCtimer1Capn                  = 7U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp6 input is selected */
    kINPUTMUX_CtInp7ToCtimer1Capn                  = 8U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp7 input is selected */
    kINPUTMUX_CtInp8ToCtimer1Capn                  = 9U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp8 input is selected */
    kINPUTMUX_CtInp9ToCtimer1Capn                  = 10U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp9 input is selected */
    kINPUTMUX_CtInp10ToCtimer1Capn                 = 11U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp10 input is selected */
    kINPUTMUX_CtInp11ToCtimer1Capn                 = 12U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp11 input is selected */
    kINPUTMUX_CtInp12ToCtimer1Capn                 = 13U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp12 input is selected */
    kINPUTMUX_CtInp13ToCtimer1Capn                 = 14U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp13 input is selected */
    kINPUTMUX_CtInp14ToCtimer1Capn                 = 15U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp14 input is selected */
    kINPUTMUX_CtInp15ToCtimer1Capn                 = 16U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp15 input is selected */
    kINPUTMUX_CtInp16ToCtimer1Capn                 = 17U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp16 input is selected */
    kINPUTMUX_CtInp17ToCtimer1Capn                 = 18U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp17 input is selected */
    kINPUTMUX_CtInp18ToCtimer1Capn                 = 19U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp18 input is selected */
    kINPUTMUX_CtInp19ToCtimer1Capn                 = 20U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ct_inp19 input is selected */
    kINPUTMUX_Aoi0Out0ToCtimer1Capn                = 22U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToCtimer1Capn                = 23U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToCtimer1Capn                = 24U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToCtimer1Capn                = 25U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Adc0Tcomp0ToCtimer1Capn              = 26U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[0] input is selected */
    kINPUTMUX_Adc0Tcomp1ToCtimer1Capn              = 27U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[1] input is selected */
    kINPUTMUX_Adc0Tcomp2ToCtimer1Capn              = 28U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[2] input is selected */
    kINPUTMUX_Adc0Tcomp3ToCtimer1Capn              = 29U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[3] input is selected */
    kINPUTMUX_Cmp0OutToCtimer1Capn                 = 30U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Lpi2c2MeopToCtimer1Capn              = 31U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpi2c2 master end of packet input is selected */
    kINPUTMUX_Lpi2c2SeopToCtimer1Capn              = 32U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpi2c2 slave end of packet input is selected */
    kINPUTMUX_Ctimer0Mat1ToCtimer1Capn             = 33U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ctimer0_mat1 input is selected */
    kINPUTMUX_Ctimer0Mat2ToCtimer1Capn             = 34U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToCtimer1Capn             = 35U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat1ToCtimer1Capn             = 36U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ctimer2_mat1 input is selected */
    kINPUTMUX_Ctimer2Mat2ToCtimer1Capn             = 37U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToCtimer1Capn             = 38U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig0ToCtimer1Capn         = 44U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig0ToCtimer1Capn         = 45U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig0ToCtimer1Capn         = 46U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig0ToCtimer1Capn         = 47U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig0 input is selected */
    kINPUTMUX_Lpi2c0MeopToCtimer1Capn              = 48U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpi2c0 master end of packet input is selected */
    kINPUTMUX_Lpi2c0SeopToCtimer1Capn              = 49U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpi2c0 slave end of packet input is selected */
    kINPUTMUX_Lpi2c1MeopToCtimer1Capn              = 50U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpi2c1 master end of packet input is selected */
    kINPUTMUX_Lpi2c1SeopToCtimer1Capn              = 51U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpi2c1 slave end of packet input is selected */
    kINPUTMUX_Lpspi0EofToCtimer1Capn               = 52U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpspi0 end of frame input is selected */
    kINPUTMUX_Lpspi0RdwToCtimer1Capn               = 53U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpspi0 received data word input is selected */
    kINPUTMUX_Lpspi1EofToCtimer1Capn               = 54U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpspi1 end of frame input is selected */
    kINPUTMUX_Lpspi1RdwToCtimer1Capn               = 55U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpspi1 received data word input is selected */
    kINPUTMUX_Lpuart0RdwToCtimer1Capn              = 56U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart0 received data word input is selected */
    kINPUTMUX_Lpuart0TdwToCtimer1Capn              = 57U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart0 transmitted data word input is selected */
    kINPUTMUX_Lpuart0RliToCtimer1Capn              = 58U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart0 receive line idle input is selected */
    kINPUTMUX_Lpuart1RdwToCtimer1Capn              = 59U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart1 received data word input is selected */
    kINPUTMUX_Lpuart1TdwToCtimer1Capn              = 60U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart1 transmitted data word input is selected */
    kINPUTMUX_Lpuart1RliToCtimer1Capn              = 61U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart1 receive line idle input is selected */
    kINPUTMUX_Lpuart2RdwToCtimer1Capn              = 62U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart2 received data word input is selected */
    kINPUTMUX_Lpuart2TdwToCtimer1Capn              = 63U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart2 transmitted data word input is selected */
    kINPUTMUX_Lpuart2RliToCtimer1Capn              = 64U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart2 receive line idle input is selected */
    kINPUTMUX_TrigIn0ToCtimer1Capn                 = 65U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToCtimer1Capn                 = 66U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToCtimer1Capn                 = 67U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToCtimer1Capn                 = 68U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToCtimer1Capn                 = 69U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToCtimer1Capn                 = 70U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToCtimer1Capn                 = 71U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToCtimer1Capn                 = 72U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToCtimer1Capn                 = 73U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToCtimer1Capn                 = 74U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToCtimer1Capn                = 75U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToCtimer1Capn                = 76U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Lpuart3RdwToCtimer1Capn              = 77U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart3 received data word input is selected */
    kINPUTMUX_Lpuart3TdwToCtimer1Capn              = 78U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart3 transmitted data word input is selected */
    kINPUTMUX_Lpuart3RliToCtimer1Capn              = 79U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart3 receive line idle input is selected */
    kINPUTMUX_Lpuart4RdwToCtimer1Capn              = 80U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart4 received data word input is selected */
    kINPUTMUX_Lpuart4TdwToCtimer1Capn              = 81U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart4 transmitted data word input is selected */
    kINPUTMUX_Lpuart4RliToCtimer1Capn              = 82U + (CTIMER1CAPn_REG << PMUX_SHIFT),  /*!< lpuart4 receive line idle input is selected */

    /*!< CTIMER2CAPn: Capture select register for CTIMER2 inputs */
    kINPUTMUX_CtInp0ToCtimer2Capn                  = 1U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp0 input is selected */
    kINPUTMUX_CtInp1ToCtimer2Capn                  = 2U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp1 input is selected */
    kINPUTMUX_CtInp2ToCtimer2Capn                  = 3U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp2 input is selected */
    kINPUTMUX_CtInp3ToCtimer2Capn                  = 4U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp3 input is selected */
    kINPUTMUX_CtInp4ToCtimer2Capn                  = 5U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp4 input is selected */
    kINPUTMUX_CtInp5ToCtimer2Capn                  = 6U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp5 input is selected */
    kINPUTMUX_CtInp6ToCtimer2Capn                  = 7U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp6 input is selected */
    kINPUTMUX_CtInp7ToCtimer2Capn                  = 8U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp7 input is selected */
    kINPUTMUX_CtInp8ToCtimer2Capn                  = 9U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp8 input is selected */
    kINPUTMUX_CtInp9ToCtimer2Capn                  = 10U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp9 input is selected */
    kINPUTMUX_CtInp10ToCtimer2Capn                 = 11U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp10 input is selected */
    kINPUTMUX_CtInp11ToCtimer2Capn                 = 12U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp11 input is selected */
    kINPUTMUX_CtInp12ToCtimer2Capn                 = 13U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp12 input is selected */
    kINPUTMUX_CtInp13ToCtimer2Capn                 = 14U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp13 input is selected */
    kINPUTMUX_CtInp14ToCtimer2Capn                 = 15U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp14 input is selected */
    kINPUTMUX_CtInp15ToCtimer2Capn                 = 16U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp15 input is selected */
    kINPUTMUX_CtInp16ToCtimer2Capn                 = 17U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp16 input is selected */
    kINPUTMUX_CtInp17ToCtimer2Capn                 = 18U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp17 input is selected */
    kINPUTMUX_CtInp18ToCtimer2Capn                 = 19U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp18 input is selected */
    kINPUTMUX_CtInp19ToCtimer2Capn                 = 20U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ct_inp19 input is selected */
    kINPUTMUX_Aoi0Out0ToCtimer2Capn                = 22U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToCtimer2Capn                = 23U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToCtimer2Capn                = 24U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToCtimer2Capn                = 25U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Adc0Tcomp0ToCtimer2Capn              = 26U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[0] input is selected */
    kINPUTMUX_Adc0Tcomp1ToCtimer2Capn              = 27U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[1] input is selected */
    kINPUTMUX_Adc0Tcomp2ToCtimer2Capn              = 28U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[2] input is selected */
    kINPUTMUX_Adc0Tcomp3ToCtimer2Capn              = 29U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[3] input is selected */
    kINPUTMUX_Cmp0OutToCtimer2Capn                 = 30U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Lpi2c2MeopToCtimer2Capn              = 31U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpi2c2 master end of packet input is selected */
    kINPUTMUX_Lpi2c2SeopToCtimer2Capn              = 32U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpi2c2 slave end of packet input is selected */
    kINPUTMUX_Ctimer0Mat1ToCtimer2Capn             = 33U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ctimer0_mat1 input is selected */
    kINPUTMUX_Ctimer0Mat2ToCtimer2Capn             = 34U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToCtimer2Capn             = 35U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat1ToCtimer2Capn             = 36U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ctimer1_mat1 input is selected */
    kINPUTMUX_Ctimer1Mat2ToCtimer2Capn             = 37U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToCtimer2Capn             = 38U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig0ToCtimer2Capn         = 44U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig0ToCtimer2Capn         = 45U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig0ToCtimer2Capn         = 46U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig0ToCtimer2Capn         = 47U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig0 input is selected */
    kINPUTMUX_Lpi2c0MeopToCtimer2Capn              = 48U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpi2c0 master end of packet input is selected */
    kINPUTMUX_Lpi2c0SeopToCtimer2Capn              = 49U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpi2c0 slave end of packet input is selected */
    kINPUTMUX_Lpi2c1MeopToCtimer2Capn              = 50U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpi2c1 master end of packet input is selected */
    kINPUTMUX_Lpi2c1SeopToCtimer2Capn              = 51U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpi2c1 slave end of packet input is selected */
    kINPUTMUX_Lpspi0EofToCtimer2Capn               = 52U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpspi0 end of frame input is selected */
    kINPUTMUX_Lpspi0RdwToCtimer2Capn               = 53U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpspi0 received data word input is selected */
    kINPUTMUX_Lpspi1EofToCtimer2Capn               = 54U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpspi1 end of frame input is selected */
    kINPUTMUX_Lpspi1RdwToCtimer2Capn               = 55U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpspi1 received data word input is selected */
    kINPUTMUX_Lpuart0RdwToCtimer2Capn              = 56U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart0 received data word input is selected */
    kINPUTMUX_Lpuart0TdwToCtimer2Capn              = 57U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart0 transmitted data word input is selected */
    kINPUTMUX_Lpuart0RliToCtimer2Capn              = 58U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart0 receive line idle input is selected */
    kINPUTMUX_Lpuart1RdwToCtimer2Capn              = 59U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart1 received data word input is selected */
    kINPUTMUX_Lpuart1TdwToCtimer2Capn              = 60U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart1 transmitted data word input is selected */
    kINPUTMUX_Lpuart1RliToCtimer2Capn              = 61U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart1 receive line idle input is selected */
    kINPUTMUX_Lpuart2RdwToCtimer2Capn              = 62U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart2 received data word input is selected */
    kINPUTMUX_Lpuart2TdwToCtimer2Capn              = 63U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart2 transmitted data word input is selected */
    kINPUTMUX_Lpuart2RliToCtimer2Capn              = 64U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart2 receive line idle input is selected */
    kINPUTMUX_TrigIn0ToCtimer2Capn                 = 65U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToCtimer2Capn                 = 66U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToCtimer2Capn                 = 67U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToCtimer2Capn                 = 68U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToCtimer2Capn                 = 69U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToCtimer2Capn                 = 70U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToCtimer2Capn                 = 71U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToCtimer2Capn                 = 72U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToCtimer2Capn                 = 73U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToCtimer2Capn                 = 74U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToCtimer2Capn                = 75U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToCtimer2Capn                = 76U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Lpuart3RdwToCtimer2Capn              = 77U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart3 received data word input is selected */
    kINPUTMUX_Lpuart3TdwToCtimer2Capn              = 78U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart3 transmitted data word input is selected */
    kINPUTMUX_Lpuart3RliToCtimer2Capn              = 79U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart3 receive line idle input is selected */
    kINPUTMUX_Lpuart4RdwToCtimer2Capn              = 80U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart4 received data word input is selected */
    kINPUTMUX_Lpuart4TdwToCtimer2Capn              = 81U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart4 transmitted data word input is selected */
    kINPUTMUX_Lpuart4RliToCtimer2Capn              = 82U + (CTIMER2CAPn_REG << PMUX_SHIFT),  /*!< lpuart4 receive line idle input is selected */

    /*!< ADC0_TRIGn: ADC trigger input connections */
    kINPUTMUX_ArmTxevToAdc0Trign                   = 1U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToAdc0Trign                  = 2U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToAdc0Trign                  = 3U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToAdc0Trign                  = 4U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToAdc0Trign                  = 5U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToAdc0Trign                   = 6U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat0ToAdc0Trign               = 9U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< ctimer0_mat0 input is selected */
    kINPUTMUX_Ctimer0Mat1ToAdc0Trign               = 10U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< ctimer0_mat1 input is selected */
    kINPUTMUX_Ctimer1Mat0ToAdc0Trign               = 11U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< ctimer1_mat0 input is selected */
    kINPUTMUX_Ctimer1Mat1ToAdc0Trign               = 12U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< ctimer1_mat1 input is selected */
    kINPUTMUX_Ctimer2Mat0ToAdc0Trign               = 13U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< ctimer2_mat0 input is selected */
    kINPUTMUX_Ctimer2Mat1ToAdc0Trign               = 14U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< ctimer2_mat1 input is selected */
    kINPUTMUX_Lptmr0ToAdc0Trign                    = 15U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig0ToAdc0Trign           = 18U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig1ToAdc0Trign           = 19U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig0ToAdc0Trign           = 20U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig1ToAdc0Trign           = 21U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig0ToAdc0Trign           = 22U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig1ToAdc0Trign           = 23U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig0ToAdc0Trign           = 24U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig1ToAdc0Trign           = 25U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig1 input is selected */
    kINPUTMUX_Gpio0Pet0ToAdc0Trign                 = 26U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToAdc0Trign                 = 27U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToAdc0Trign                 = 28U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToAdc0Trign                 = 29U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_WuuToAdc0Trign                       = 31U + (ADC0_TRIGn_REG << PMUX_SHIFT),  /*!< wuu input is selected */

    /*!< EXT_TRIGn: EXT trigger connections 0-7 */
    kINPUTMUX_Aoi0Out0ToExtTrign                   = 2U + (EXT_TRIGn_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToExtTrign                   = 3U + (EXT_TRIGn_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToExtTrign                   = 4U + (EXT_TRIGn_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToExtTrign                   = 5U + (EXT_TRIGn_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToExtTrign                    = 6U + (EXT_TRIGn_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Lpuart0IppDoLpuartTxdToExtTrign      = 9U + (EXT_TRIGn_REG << PMUX_SHIFT),  /*!< lpuart0 ipp_do_lpuart_txd input is selected */
    kINPUTMUX_Lpuart1IppDoLpuartTxdToExtTrign      = 10U + (EXT_TRIGn_REG << PMUX_SHIFT),  /*!< lpuart1 ipp_do_lpuart_txd input is selected */
    kINPUTMUX_Lpuart2IppDoLpuartTxdToExtTrign      = 11U + (EXT_TRIGn_REG << PMUX_SHIFT),  /*!< lpuart2 ipp_do_lpuart_txd input is selected */
    kINPUTMUX_Lpuart3IppDoLpuartTxdToExtTrign      = 12U + (EXT_TRIGn_REG << PMUX_SHIFT),  /*!< lpuart3 ipp_do_lpuart_txd input is selected */
    kINPUTMUX_Lpuart4IppDoLpuartTxdToExtTrign      = 13U + (EXT_TRIGn_REG << PMUX_SHIFT),  /*!< lpuart4 ipp_do_lpuart_txd input is selected */
    kINPUTMUX_Rtc1hzClkToExtTrign                  = 19U + (EXT_TRIGn_REG << PMUX_SHIFT),  /*!< rtc_1hz_clk input is selected */

    /*!< AOI0INPUTn: AOI0 trigger input connections */
    kINPUTMUX_Adc0Tcomp0ToAoi0Inputn               = 1U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[0] input is selected */
    kINPUTMUX_Adc0Tcomp1ToAoi0Inputn               = 2U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[1] input is selected */
    kINPUTMUX_Adc0Tcomp2ToAoi0Inputn               = 3U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[2] input is selected */
    kINPUTMUX_Adc0Tcomp3ToAoi0Inputn               = 4U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< adc0_tcomp[3] input is selected */
    kINPUTMUX_Cmp0OutToAoi0Inputn                  = 5U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat0ToAoi0Inputn              = 8U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< ctimer0_mat0 input is selected */
    kINPUTMUX_Ctimer0Mat1ToAoi0Inputn              = 9U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< ctimer0_mat1 input is selected */
    kINPUTMUX_Ctimer0Mat2ToAoi0Inputn              = 10U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToAoi0Inputn              = 11U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat0ToAoi0Inputn              = 12U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< ctimer1_mat0 input is selected */
    kINPUTMUX_Ctimer1Mat1ToAoi0Inputn              = 13U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< ctimer1_mat1 input is selected */
    kINPUTMUX_Ctimer1Mat2ToAoi0Inputn              = 14U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToAoi0Inputn              = 15U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat0ToAoi0Inputn              = 16U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< ctimer2_mat0 input is selected */
    kINPUTMUX_Ctimer2Mat1ToAoi0Inputn              = 17U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< ctimer2_mat1 input is selected */
    kINPUTMUX_Ctimer2Mat2ToAoi0Inputn              = 18U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToAoi0Inputn              = 19U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_Lptmr0ToAoi0Inputn                   = 20U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig0ToAoi0Inputn          = 27U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig1ToAoi0Inputn          = 28U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig0ToAoi0Inputn          = 29U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig1ToAoi0Inputn          = 30U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig0ToAoi0Inputn          = 31U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig1ToAoi0Inputn          = 32U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig0ToAoi0Inputn          = 33U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig1ToAoi0Inputn          = 34U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig1 input is selected */
    kINPUTMUX_TrigIn0ToAoi0Inputn                  = 35U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToAoi0Inputn                  = 36U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToAoi0Inputn                  = 37U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToAoi0Inputn                  = 38U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToAoi0Inputn                  = 39U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToAoi0Inputn                  = 40U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToAoi0Inputn                  = 41U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToAoi0Inputn                  = 42U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToAoi0Inputn                  = 43U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToAoi0Inputn                  = 44U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToAoi0Inputn                 = 45U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToAoi0Inputn                 = 46U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToAoi0Inputn                = 47U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToAoi0Inputn                = 48U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToAoi0Inputn                = 49U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToAoi0Inputn                = 50U + (AOI0INPUTn_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */

    /*!< CTIMER0TRIG: Trigger register for CTIMER0 */
    kINPUTMUX_CtInp0ToCtimer0Trig                  = 1U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp0 input is selected */
    kINPUTMUX_CtInp1ToCtimer0Trig                  = 2U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp1 input is selected */
    kINPUTMUX_CtInp2ToCtimer0Trig                  = 3U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp2 input is selected */
    kINPUTMUX_CtInp3ToCtimer0Trig                  = 4U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp3 input is selected */
    kINPUTMUX_CtInp4ToCtimer0Trig                  = 5U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp4 input is selected */
    kINPUTMUX_CtInp5ToCtimer0Trig                  = 6U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp5 input is selected */
    kINPUTMUX_CtInp6ToCtimer0Trig                  = 7U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp6 input is selected */
    kINPUTMUX_CtInp7ToCtimer0Trig                  = 8U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp7 input is selected */
    kINPUTMUX_CtInp8ToCtimer0Trig                  = 9U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp8 input is selected */
    kINPUTMUX_CtInp9ToCtimer0Trig                  = 10U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp9 input is selected */
    kINPUTMUX_CtInp10ToCtimer0Trig                 = 11U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp10 input is selected */
    kINPUTMUX_CtInp11ToCtimer0Trig                 = 12U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp11 input is selected */
    kINPUTMUX_CtInp12ToCtimer0Trig                 = 13U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp12 input is selected */
    kINPUTMUX_CtInp13ToCtimer0Trig                 = 14U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp13 input is selected */
    kINPUTMUX_CtInp14ToCtimer0Trig                 = 15U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp14 input is selected */
    kINPUTMUX_CtInp15ToCtimer0Trig                 = 16U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp15 input is selected */
    kINPUTMUX_CtInp16ToCtimer0Trig                 = 17U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp16 input is selected */
    kINPUTMUX_CtInp17ToCtimer0Trig                 = 18U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp17 input is selected */
    kINPUTMUX_CtInp18ToCtimer0Trig                 = 19U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp18 input is selected */
    kINPUTMUX_CtInp19ToCtimer0Trig                 = 20U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ct_inp19 input is selected */
    kINPUTMUX_Aoi0Out0ToCtimer0Trig                = 22U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToCtimer0Trig                = 23U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToCtimer0Trig                = 24U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToCtimer0Trig                = 25U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Adc0Tcomp0ToCtimer0Trig              = 26U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< adc0_tcomp[0] input is selected */
    kINPUTMUX_Adc0Tcomp1ToCtimer0Trig              = 27U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< adc0_tcomp[1] input is selected */
    kINPUTMUX_Adc0Tcomp2ToCtimer0Trig              = 28U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< adc0_tcomp[2] input is selected */
    kINPUTMUX_Adc0Tcomp3ToCtimer0Trig              = 29U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< adc0_tcomp[3] input is selected */
    kINPUTMUX_Cmp0OutToCtimer0Trig                 = 30U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Lpi2c2MeopToCtimer0Trig              = 31U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpi2c2 master end of packet input is selected */
    kINPUTMUX_Lpi2c2SeopToCtimer0Trig              = 32U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpi2c2 slave end of packet input is selected */
    kINPUTMUX_Ctimer1Mat1ToCtimer0Trig             = 33U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat1 input is selected */
    kINPUTMUX_Ctimer1Mat2ToCtimer0Trig             = 34U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToCtimer0Trig             = 35U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat1ToCtimer0Trig             = 36U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat1 input is selected */
    kINPUTMUX_Ctimer2Mat2ToCtimer0Trig             = 37U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToCtimer0Trig             = 38U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig0ToCtimer0Trig         = 44U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig0ToCtimer0Trig         = 45U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig0ToCtimer0Trig         = 46U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig0ToCtimer0Trig         = 47U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig0 input is selected */
    kINPUTMUX_Lpi2c0MeopToCtimer0Trig              = 48U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpi2c0 master end of packet input is selected */
    kINPUTMUX_Lpi2c0SeopToCtimer0Trig              = 49U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpi2c0 slave end of packet input is selected */
    kINPUTMUX_Lpi2c1MeopToCtimer0Trig              = 50U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpi2c1 master end of packet input is selected */
    kINPUTMUX_Lpi2c1SeopToCtimer0Trig              = 51U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpi2c1 slave end of packet input is selected */
    kINPUTMUX_Lpspi0EofToCtimer0Trig               = 52U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpspi0 end of frame input is selected */
    kINPUTMUX_Lpspi0RdwToCtimer0Trig               = 53U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpspi0 received data word input is selected */
    kINPUTMUX_Lpspi1EofToCtimer0Trig               = 54U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpspi1 end of frame input is selected */
    kINPUTMUX_Lpspi1RdwToCtimer0Trig               = 55U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpspi1 received data word input is selected */
    kINPUTMUX_Lpuart0RdwToCtimer0Trig              = 56U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart0 received data word input is selected */
    kINPUTMUX_Lpuart0TdwToCtimer0Trig              = 57U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart0 transmitted data word input is selected */
    kINPUTMUX_Lpuart0RliToCtimer0Trig              = 58U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart0 receive line idle input is selected */
    kINPUTMUX_Lpuart1RdwToCtimer0Trig              = 59U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart1 received data word input is selected */
    kINPUTMUX_Lpuart1TdwToCtimer0Trig              = 60U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart1 transmitted data word input is selected */
    kINPUTMUX_Lpuart1RliToCtimer0Trig              = 61U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart1 receive line idle input is selected */
    kINPUTMUX_Lpuart2RdwToCtimer0Trig              = 62U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart2 received data word input is selected */
    kINPUTMUX_Lpuart2TdwToCtimer0Trig              = 63U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart2 transmitted data word input is selected */
    kINPUTMUX_Lpuart2RliToCtimer0Trig              = 64U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart2 receive line idle input is selected */
    kINPUTMUX_TrigIn0ToCtimer0Trig                 = 65U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToCtimer0Trig                 = 66U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToCtimer0Trig                 = 67U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToCtimer0Trig                 = 68U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToCtimer0Trig                 = 69U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToCtimer0Trig                 = 70U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToCtimer0Trig                 = 71U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToCtimer0Trig                 = 72U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToCtimer0Trig                 = 73U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToCtimer0Trig                 = 74U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToCtimer0Trig                = 75U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToCtimer0Trig                = 76U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Lpuart3RdwToCtimer0Trig              = 77U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart3 received data word input is selected */
    kINPUTMUX_Lpuart3TdwToCtimer0Trig              = 78U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart3 transmitted data word input is selected */
    kINPUTMUX_Lpuart3RliToCtimer0Trig              = 79U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart3 receive line idle input is selected */
    kINPUTMUX_Lpuart4RdwToCtimer0Trig              = 80U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart4 received data word input is selected */
    kINPUTMUX_Lpuart4TdwToCtimer0Trig              = 81U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart4 transmitted data word input is selected */
    kINPUTMUX_Lpuart4RliToCtimer0Trig              = 82U + (CTIMER0TRIG_REG << PMUX_SHIFT),  /*!< lpuart4 receive line idle input is selected */

    /*!< CTIMER1TRIG: Trigger register for CTIMER1 */
    kINPUTMUX_CtInp0ToCtimer1Trig                  = 1U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp0 input is selected */
    kINPUTMUX_CtInp1ToCtimer1Trig                  = 2U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp1 input is selected */
    kINPUTMUX_CtInp2ToCtimer1Trig                  = 3U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp2 input is selected */
    kINPUTMUX_CtInp3ToCtimer1Trig                  = 4U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp3 input is selected */
    kINPUTMUX_CtInp4ToCtimer1Trig                  = 5U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp4 input is selected */
    kINPUTMUX_CtInp5ToCtimer1Trig                  = 6U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp5 input is selected */
    kINPUTMUX_CtInp6ToCtimer1Trig                  = 7U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp6 input is selected */
    kINPUTMUX_CtInp7ToCtimer1Trig                  = 8U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp7 input is selected */
    kINPUTMUX_CtInp8ToCtimer1Trig                  = 9U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp8 input is selected */
    kINPUTMUX_CtInp9ToCtimer1Trig                  = 10U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp9 input is selected */
    kINPUTMUX_CtInp10ToCtimer1Trig                 = 11U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp10 input is selected */
    kINPUTMUX_CtInp11ToCtimer1Trig                 = 12U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp11 input is selected */
    kINPUTMUX_CtInp12ToCtimer1Trig                 = 13U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp12 input is selected */
    kINPUTMUX_CtInp13ToCtimer1Trig                 = 14U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp13 input is selected */
    kINPUTMUX_CtInp14ToCtimer1Trig                 = 15U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp14 input is selected */
    kINPUTMUX_CtInp15ToCtimer1Trig                 = 16U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp15 input is selected */
    kINPUTMUX_CtInp16ToCtimer1Trig                 = 17U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp16 input is selected */
    kINPUTMUX_CtInp17ToCtimer1Trig                 = 18U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp17 input is selected */
    kINPUTMUX_CtInp18ToCtimer1Trig                 = 19U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp18 input is selected */
    kINPUTMUX_CtInp19ToCtimer1Trig                 = 20U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ct_inp19 input is selected */
    kINPUTMUX_Aoi0Out0ToCtimer1Trig                = 22U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToCtimer1Trig                = 23U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToCtimer1Trig                = 24U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToCtimer1Trig                = 25U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Adc0Tcomp0ToCtimer1Trig              = 26U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< adc0_tcomp[0] input is selected */
    kINPUTMUX_Adc0Tcomp1ToCtimer1Trig              = 27U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< adc0_tcomp[1] input is selected */
    kINPUTMUX_Adc0Tcomp2ToCtimer1Trig              = 28U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< adc0_tcomp[2] input is selected */
    kINPUTMUX_Adc0Tcomp3ToCtimer1Trig              = 29U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< adc0_tcomp[3] input is selected */
    kINPUTMUX_Cmp0OutToCtimer1Trig                 = 30U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Lpi2c2MeopToCtimer1Trig              = 31U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpi2c2 master end of packet input is selected */
    kINPUTMUX_Lpi2c2SeopToCtimer1Trig              = 32U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpi2c2 slave end of packet input is selected */
    kINPUTMUX_Ctimer0Mat1ToCtimer1Trig             = 33U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat1 input is selected */
    kINPUTMUX_Ctimer0Mat2ToCtimer1Trig             = 34U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToCtimer1Trig             = 35U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat1ToCtimer1Trig             = 36U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat1 input is selected */
    kINPUTMUX_Ctimer2Mat2ToCtimer1Trig             = 37U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToCtimer1Trig             = 38U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig0ToCtimer1Trig         = 44U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig0ToCtimer1Trig         = 45U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig0ToCtimer1Trig         = 46U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig0ToCtimer1Trig         = 47U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig0 input is selected */
    kINPUTMUX_Lpi2c0MeopToCtimer1Trig              = 48U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpi2c0 master end of packet input is selected */
    kINPUTMUX_Lpi2c0SeopToCtimer1Trig              = 49U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpi2c0 slave end of packet input is selected */
    kINPUTMUX_Lpi2c1MeopToCtimer1Trig              = 50U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpi2c1 master end of packet input is selected */
    kINPUTMUX_Lpi2c1SeopToCtimer1Trig              = 51U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpi2c1 slave end of packet input is selected */
    kINPUTMUX_Lpspi0EofToCtimer1Trig               = 52U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpspi0 end of frame input is selected */
    kINPUTMUX_Lpspi0RdwToCtimer1Trig               = 53U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpspi0 received data word input is selected */
    kINPUTMUX_Lpspi1EofToCtimer1Trig               = 54U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpspi1 end of frame input is selected */
    kINPUTMUX_Lpspi1RdwToCtimer1Trig               = 55U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpspi1 received data word input is selected */
    kINPUTMUX_Lpuart0RdwToCtimer1Trig              = 56U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart0 received data word input is selected */
    kINPUTMUX_Lpuart0TdwToCtimer1Trig              = 57U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart0 transmitted data word input is selected */
    kINPUTMUX_Lpuart0RliToCtimer1Trig              = 58U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart0 receive line idle input is selected */
    kINPUTMUX_Lpuart1RdwToCtimer1Trig              = 59U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart1 received data word input is selected */
    kINPUTMUX_Lpuart1TdwToCtimer1Trig              = 60U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart1 transmitted data word input is selected */
    kINPUTMUX_Lpuart1RliToCtimer1Trig              = 61U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart1 receive line idle input is selected */
    kINPUTMUX_Lpuart2RdwToCtimer1Trig              = 62U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart2 received data word input is selected */
    kINPUTMUX_Lpuart2TdwToCtimer1Trig              = 63U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart2 transmitted data word input is selected */
    kINPUTMUX_Lpuart2RliToCtimer1Trig              = 64U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart2 receive line idle input is selected */
    kINPUTMUX_TrigIn0ToCtimer1Trig                 = 65U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToCtimer1Trig                 = 66U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToCtimer1Trig                 = 67U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToCtimer1Trig                 = 68U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToCtimer1Trig                 = 69U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToCtimer1Trig                 = 70U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToCtimer1Trig                 = 71U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToCtimer1Trig                 = 72U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToCtimer1Trig                 = 73U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToCtimer1Trig                 = 74U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToCtimer1Trig                = 75U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToCtimer1Trig                = 76U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Lpuart3RdwToCtimer1Trig              = 77U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart3 received data word input is selected */
    kINPUTMUX_Lpuart3TdwToCtimer1Trig              = 78U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart3 transmitted data word input is selected */
    kINPUTMUX_Lpuart3RliToCtimer1Trig              = 79U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart3 receive line idle input is selected */
    kINPUTMUX_Lpuart4RdwToCtimer1Trig              = 80U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart4 received data word input is selected */
    kINPUTMUX_Lpuart4TdwToCtimer1Trig              = 81U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart4 transmitted data word input is selected */
    kINPUTMUX_Lpuart4RliToCtimer1Trig              = 82U + (CTIMER1TRIG_REG << PMUX_SHIFT),  /*!< lpuart4 receive line idle input is selected */

    /*!< CTIMER2TRIG: Trigger register for CTIMER2 */
    kINPUTMUX_CtInp0ToCtimer2Trig                  = 1U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp0 input is selected */
    kINPUTMUX_CtInp1ToCtimer2Trig                  = 2U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp1 input is selected */
    kINPUTMUX_CtInp2ToCtimer2Trig                  = 3U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp2 input is selected */
    kINPUTMUX_CtInp3ToCtimer2Trig                  = 4U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp3 input is selected */
    kINPUTMUX_CtInp4ToCtimer2Trig                  = 5U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp4 input is selected */
    kINPUTMUX_CtInp5ToCtimer2Trig                  = 6U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp5 input is selected */
    kINPUTMUX_CtInp6ToCtimer2Trig                  = 7U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp6 input is selected */
    kINPUTMUX_CtInp7ToCtimer2Trig                  = 8U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp7 input is selected */
    kINPUTMUX_CtInp8ToCtimer2Trig                  = 9U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp8 input is selected */
    kINPUTMUX_CtInp9ToCtimer2Trig                  = 10U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp9 input is selected */
    kINPUTMUX_CtInp10ToCtimer2Trig                 = 11U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp10 input is selected */
    kINPUTMUX_CtInp11ToCtimer2Trig                 = 12U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp11 input is selected */
    kINPUTMUX_CtInp12ToCtimer2Trig                 = 13U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp12 input is selected */
    kINPUTMUX_CtInp13ToCtimer2Trig                 = 14U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp13 input is selected */
    kINPUTMUX_CtInp14ToCtimer2Trig                 = 15U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp14 input is selected */
    kINPUTMUX_CtInp15ToCtimer2Trig                 = 16U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp15 input is selected */
    kINPUTMUX_CtInp16ToCtimer2Trig                 = 17U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp16 input is selected */
    kINPUTMUX_CtInp17ToCtimer2Trig                 = 18U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp17 input is selected */
    kINPUTMUX_CtInp18ToCtimer2Trig                 = 19U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp18 input is selected */
    kINPUTMUX_CtInp19ToCtimer2Trig                 = 20U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ct_inp19 input is selected */
    kINPUTMUX_Aoi0Out0ToCtimer2Trig                = 22U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToCtimer2Trig                = 23U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToCtimer2Trig                = 24U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToCtimer2Trig                = 25U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Adc0Tcomp0ToCtimer2Trig              = 26U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< adc0_tcomp[0] input is selected */
    kINPUTMUX_Adc0Tcomp1ToCtimer2Trig              = 27U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< adc0_tcomp[1] input is selected */
    kINPUTMUX_Adc0Tcomp2ToCtimer2Trig              = 28U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< adc0_tcomp[2] input is selected */
    kINPUTMUX_Adc0Tcomp3ToCtimer2Trig              = 29U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< adc0_tcomp[3] input is selected */
    kINPUTMUX_Cmp0OutToCtimer2Trig                 = 30U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Lpi2c2MeopToCtimer2Trig              = 31U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpi2c2 master end of packet input is selected */
    kINPUTMUX_Lpi2c2SeopToCtimer2Trig              = 32U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpi2c2 slave end of packet input is selected */
    kINPUTMUX_Ctimer0Mat1ToCtimer2Trig             = 33U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat1 input is selected */
    kINPUTMUX_Ctimer0Mat2ToCtimer2Trig             = 34U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToCtimer2Trig             = 35U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat1ToCtimer2Trig             = 36U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat1 input is selected */
    kINPUTMUX_Ctimer1Mat2ToCtimer2Trig             = 37U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToCtimer2Trig             = 38U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig0ToCtimer2Trig         = 44U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig0ToCtimer2Trig         = 45U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig0ToCtimer2Trig         = 46U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig0ToCtimer2Trig         = 47U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig0 input is selected */
    kINPUTMUX_Lpi2c0MeopToCtimer2Trig              = 48U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpi2c0 master end of packet input is selected */
    kINPUTMUX_Lpi2c0SeopToCtimer2Trig              = 49U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpi2c0 slave end of packet input is selected */
    kINPUTMUX_Lpi2c1MeopToCtimer2Trig              = 50U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpi2c1 master end of packet input is selected */
    kINPUTMUX_Lpi2c1SeopToCtimer2Trig              = 51U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpi2c1 slave end of packet input is selected */
    kINPUTMUX_Lpspi0EofToCtimer2Trig               = 52U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpspi0 end of frame input is selected */
    kINPUTMUX_Lpspi0RdwToCtimer2Trig               = 53U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpspi0 received data word input is selected */
    kINPUTMUX_Lpspi1EofToCtimer2Trig               = 54U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpspi1 end of frame input is selected */
    kINPUTMUX_Lpspi1RdwToCtimer2Trig               = 55U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpspi1 received data word input is selected */
    kINPUTMUX_Lpuart0RdwToCtimer2Trig              = 56U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart0 received data word input is selected */
    kINPUTMUX_Lpuart0TdwToCtimer2Trig              = 57U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart0 transmitted data word input is selected */
    kINPUTMUX_Lpuart0RliToCtimer2Trig              = 58U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart0 receive line idle input is selected */
    kINPUTMUX_Lpuart1RdwToCtimer2Trig              = 59U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart1 received data word input is selected */
    kINPUTMUX_Lpuart1TdwToCtimer2Trig              = 60U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart1 transmitted data word input is selected */
    kINPUTMUX_Lpuart1RliToCtimer2Trig              = 61U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart1 receive line idle input is selected */
    kINPUTMUX_Lpuart2RdwToCtimer2Trig              = 62U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart2 received data word input is selected */
    kINPUTMUX_Lpuart2TdwToCtimer2Trig              = 63U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart2 transmitted data word input is selected */
    kINPUTMUX_Lpuart2RliToCtimer2Trig              = 64U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart2 receive line idle input is selected */
    kINPUTMUX_TrigIn0ToCtimer2Trig                 = 65U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToCtimer2Trig                 = 66U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToCtimer2Trig                 = 67U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToCtimer2Trig                 = 68U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToCtimer2Trig                 = 69U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToCtimer2Trig                 = 70U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToCtimer2Trig                 = 71U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToCtimer2Trig                 = 72U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToCtimer2Trig                 = 73U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToCtimer2Trig                 = 74U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToCtimer2Trig                = 75U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToCtimer2Trig                = 76U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Lpuart3RdwToCtimer2Trig              = 77U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart3 received data word input is selected */
    kINPUTMUX_Lpuart3TdwToCtimer2Trig              = 78U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart3 transmitted data word input is selected */
    kINPUTMUX_Lpuart3RliToCtimer2Trig              = 79U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart3 receive line idle input is selected */
    kINPUTMUX_Lpuart4RdwToCtimer2Trig              = 80U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart4 received data word input is selected */
    kINPUTMUX_Lpuart4TdwToCtimer2Trig              = 81U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart4 transmitted data word input is selected */
    kINPUTMUX_Lpuart4RliToCtimer2Trig              = 82U + (CTIMER2TRIG_REG << PMUX_SHIFT),  /*!< lpuart4 receive line idle input is selected */

    /*!< FREQMEAS_REF: Selection for frequency measurement reference clock */
    kINPUTMUX_ClkInToFreqmeasRef                   = 1U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< clk_in input is selected */
    kINPUTMUX_FroOsc12mToFreqmeasRef               = 2U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< fro_osc_12m input is selected */
    kINPUTMUX_FroHfDivToFreqmeasRef                = 3U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< fro_hf_div input is selected */
    kINPUTMUX_Osc32k1ToFreqmeasRef                 = 4U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< osc32k[1] input is selected */
    kINPUTMUX_Clk16k1ToFreqmeasRef                 = 5U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< clk_16k[1] input is selected */
    kINPUTMUX_SlowClkToFreqmeasRef                 = 6U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< slow_clk input is selected */
    kINPUTMUX_FreqmeClkIn0ToFreqmeasRef            = 7U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< freqme_clk_in0 input is selected */
    kINPUTMUX_FreqmeClkIn1ToFreqmeasRef            = 8U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< freqme_clk_in1 input is selected */
    kINPUTMUX_Aoi0Out0ToFreqmeasRef                = 9U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFreqmeasRef                = 10U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig0ToFreqmeasRef         = 11U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig1ToFreqmeasRef         = 12U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig0ToFreqmeasRef         = 13U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig1ToFreqmeasRef         = 14U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig0ToFreqmeasRef         = 15U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig1ToFreqmeasRef         = 16U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig0ToFreqmeasRef         = 17U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig1ToFreqmeasRef         = 18U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig1 input is selected */
    kINPUTMUX_ClkIomuxIppScgIppDoScgClkoutToFreqmeasRef = 19U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< clk__iomux__ipp__scg__ipp_do_scg_clkout input is selected */
    kINPUTMUX_SpcPmcBgRefresh1p8vToFreqmeasRef     = 21U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< spc_pmc_bg_refresh_1p8v input is selected */
    kINPUTMUX_SpcPmcTimerClk1p8vToFreqmeasRef      = 23U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< spc_pmc_timer_clk_1p8v input is selected */
    kINPUTMUX_SpcPmcTstObsBitSfa1p8vToFreqmeasRef  = 24U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< spc_pmc_tst_obs_bit_sfa_1p8v input is selected */
    kINPUTMUX_SpcPmcTstObsBitSfa1p8v1ToFreqmeasRef = 25U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< spc_pmc_tst_obs_bit_sfa_1p8v[1] ^ spc_pmc_coreldo_tstctrl_testdelayin_sf input is selected */
    kINPUTMUX_VbatOttToFreqmeasRef                 = 28U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< vbat osc32k test trigger input is selected */
    kINPUTMUX_VbatOtcToFreqmeasRef                 = 29U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< vbat osc32k test clock input is selected */
    kINPUTMUX_TsiClkmainLvToFreqmeasRef            = 46U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< tsi: clkmain_lv input is selected */
    kINPUTMUX_TsiClkswLvToFreqmeasRef              = 47U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< tsi: clksw_lv input is selected */
    kINPUTMUX_TsiIntgDoneLvToFreqmeasRef           = 48U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< tsi: intg_done_lv input is selected */
    kINPUTMUX_TsiIntgResetLvToFreqmeasRef          = 49U + (FREQMEAS_REF_REG << PMUX_SHIFT),  /*!< tsi: intg_reset_lv input is selected */

    /*!< FREQMEAS_TAR: Selection for frequency measurement target clock */
    kINPUTMUX_ClkInToFreqmeasTar                   = 1U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< clk_in input is selected */
    kINPUTMUX_FroOsc12mToFreqmeasTar               = 2U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< fro_osc_12m input is selected */
    kINPUTMUX_FroHfDivToFreqmeasTar                = 3U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< fro_hf_div input is selected */
    kINPUTMUX_Osc32k1ToFreqmeasTar                 = 4U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< osc32k[1] input is selected */
    kINPUTMUX_Clk16k1ToFreqmeasTar                 = 5U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< clk_16k[1] input is selected */
    kINPUTMUX_SlowClkToFreqmeasTar                 = 6U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< slow_clk input is selected */
    kINPUTMUX_FreqmeClkIn0ToFreqmeasTar            = 7U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< freqme_clk_in0 input is selected */
    kINPUTMUX_FreqmeClkIn1ToFreqmeasTar            = 8U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< freqme_clk_in1 input is selected */
    kINPUTMUX_Aoi0Out0ToFreqmeasTar                = 9U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFreqmeasTar                = 10U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig0ToFreqmeasTar         = 11U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig1ToFreqmeasTar         = 12U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig0ToFreqmeasTar         = 13U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig1ToFreqmeasTar         = 14U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig0ToFreqmeasTar         = 15U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig1ToFreqmeasTar         = 16U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig0ToFreqmeasTar         = 17U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig1ToFreqmeasTar         = 18U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig1 input is selected */
    kINPUTMUX_ClkIomuxIppScgIppDoScgClkoutToFreqmeasTar = 19U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< clk__iomux__ipp__scg__ipp_do_scg_clkout input is selected */
    kINPUTMUX_SpcPmcBgRefresh1p8vToFreqmeasTar     = 21U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< spc_pmc_bg_refresh_1p8v input is selected */
    kINPUTMUX_SpcPmcTimerClk1p8vToFreqmeasTar      = 23U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< spc_pmc_timer_clk_1p8v input is selected */
    kINPUTMUX_SpcPmcTstObsBitSfa1p8vToFreqmeasTar  = 24U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< spc_pmc_tst_obs_bit_sfa_1p8v input is selected */
    kINPUTMUX_SpcPmcTstObsBitSfa1p8v1ToFreqmeasTar = 25U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< spc_pmc_tst_obs_bit_sfa_1p8v[1] ^ spc_pmc_coreldo_tstctrl_testdelayin_sf input is selected */
    kINPUTMUX_VbatOttToFreqmeasTar                 = 28U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< vbat osc32k test trigger input is selected */
    kINPUTMUX_VbatOtcToFreqmeasTar                 = 29U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< vbat osc32k test clock input is selected */
    kINPUTMUX_TsiClkmainLvToFreqmeasTar            = 46U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< tsi: clkmain_lv input is selected */
    kINPUTMUX_TsiClkswLvToFreqmeasTar              = 47U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< tsi: clksw_lv input is selected */
    kINPUTMUX_TsiIntgDoneLvToFreqmeasTar           = 48U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< tsi: intg_done_lv input is selected */
    kINPUTMUX_TsiIntgResetLvToFreqmeasTar          = 49U + (FREQMEAS_TAR_REG << PMUX_SHIFT),  /*!< tsi: intg_reset_lv input is selected */

    /*!< LPCMP0_TRIG: LPCMP0 trigger input connections */
    kINPUTMUX_Aoi0Out0ToLpcmp0Trig                 = 2U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToLpcmp0Trig                 = 3U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToLpcmp0Trig                 = 4U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToLpcmp0Trig                 = 5U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Ctimer0Mat0ToLpcmp0Trig              = 8U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat0 input is selected */
    kINPUTMUX_Ctimer0Mat2ToLpcmp0Trig              = 9U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat0ToLpcmp0Trig              = 10U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat0 input is selected */
    kINPUTMUX_Ctimer1Mat2ToLpcmp0Trig              = 11U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat0ToLpcmp0Trig              = 12U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat0 input is selected */
    kINPUTMUX_Ctimer2Mat2ToLpcmp0Trig              = 13U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Lptmr0ToLpcmp0Trig                   = 14U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig0ToLpcmp0Trig          = 17U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm0MuxTrig1ToLpcmp0Trig          = 18U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm0_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig0ToLpcmp0Trig          = 19U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm1MuxTrig1ToLpcmp0Trig          = 20U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm1_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig0ToLpcmp0Trig          = 21U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm2MuxTrig1ToLpcmp0Trig          = 22U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm2_mux_trig1 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig0ToLpcmp0Trig          = 23U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig0 input is selected */
    kINPUTMUX_Pwm0Sm3MuxTrig1ToLpcmp0Trig          = 24U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< pwm0_sm3_mux_trig1 input is selected */
    kINPUTMUX_Gpio0Pet0ToLpcmp0Trig                = 25U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToLpcmp0Trig                = 26U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToLpcmp0Trig                = 27U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToLpcmp0Trig                = 28U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_WuuToLpcmp0Trig                      = 30U + (LPCMP0_TRIG_REG << PMUX_SHIFT),  /*!< wuu input is selected */

    /*!< FlexPWM0_SM0_EXTA0: FlexPWM0_SM0_EXTA0 trigger input connections */
    kINPUTMUX_ArmTxevToFlexpwm0Sm0Exta0            = 1U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToFlexpwm0Sm0Exta0           = 2U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFlexpwm0Sm0Exta0           = 3U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToFlexpwm0Sm0Exta0           = 4U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToFlexpwm0Sm0Exta0           = 5U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToFlexpwm0Sm0Exta0            = 6U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToFlexpwm0Sm0Exta0        = 9U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToFlexpwm0Sm0Exta0        = 10U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToFlexpwm0Sm0Exta0        = 11U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToFlexpwm0Sm0Exta0        = 12U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToFlexpwm0Sm0Exta0        = 13U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToFlexpwm0Sm0Exta0        = 14U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_TrigIn0ToFlexpwm0Sm0Exta0            = 20U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToFlexpwm0Sm0Exta0            = 21U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToFlexpwm0Sm0Exta0            = 22U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToFlexpwm0Sm0Exta0            = 23U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToFlexpwm0Sm0Exta0            = 24U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToFlexpwm0Sm0Exta0            = 25U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToFlexpwm0Sm0Exta0            = 26U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToFlexpwm0Sm0Exta0            = 27U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToFlexpwm0Sm0Exta0            = 28U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToFlexpwm0Sm0Exta0            = 29U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToFlexpwm0Sm0Exta0           = 30U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToFlexpwm0Sm0Exta0           = 31U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToFlexpwm0Sm0Exta0          = 32U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToFlexpwm0Sm0Exta0          = 33U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToFlexpwm0Sm0Exta0          = 34U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToFlexpwm0Sm0Exta0          = 35U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_EccEiToFlexpwm0Sm0Exta0              = 37U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< ecc error interrupt input is selected */
    kINPUTMUX_Wwdt01IToFlexpwm0Sm0Exta0            = 38U + (FlexPWM0_SM0_EXTA0_REG << PMUX_SHIFT),  /*!< wwdt0/1 interrupt input is selected */

    /*!< FlexPWM0_SM0_EXTSYNC: FlexPWM0_SM0_EXTSYNC trigger input connections */
    kINPUTMUX_ArmTxevToFlexpwm0Sm0Extsync          = 1U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToFlexpwm0Sm0Extsync         = 2U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFlexpwm0Sm0Extsync         = 3U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToFlexpwm0Sm0Extsync         = 4U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToFlexpwm0Sm0Extsync         = 5U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToFlexpwm0Sm0Extsync          = 6U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToFlexpwm0Sm0Extsync      = 9U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToFlexpwm0Sm0Extsync      = 10U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToFlexpwm0Sm0Extsync      = 11U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToFlexpwm0Sm0Extsync      = 12U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToFlexpwm0Sm0Extsync      = 13U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToFlexpwm0Sm0Extsync      = 14U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_TrigIn0ToFlexpwm0Sm0Extsync          = 20U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToFlexpwm0Sm0Extsync          = 21U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToFlexpwm0Sm0Extsync          = 22U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToFlexpwm0Sm0Extsync          = 23U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToFlexpwm0Sm0Extsync          = 24U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToFlexpwm0Sm0Extsync          = 25U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToFlexpwm0Sm0Extsync          = 26U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToFlexpwm0Sm0Extsync          = 27U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToFlexpwm0Sm0Extsync          = 28U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToFlexpwm0Sm0Extsync          = 29U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToFlexpwm0Sm0Extsync         = 30U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToFlexpwm0Sm0Extsync         = 31U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToFlexpwm0Sm0Extsync        = 32U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToFlexpwm0Sm0Extsync        = 33U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToFlexpwm0Sm0Extsync        = 34U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToFlexpwm0Sm0Extsync        = 35U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_EccEiToFlexpwm0Sm0Extsync            = 37U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< ecc error interrupt input is selected */
    kINPUTMUX_Wwdt01IToFlexpwm0Sm0Extsync          = 38U + (FlexPWM0_SM0_EXTSYNC_REG << PMUX_SHIFT),  /*!< wwdt0/1 interrupt input is selected */

    /*!< FlexPWM0_SM1_EXTA: FlexPWM0_SM1_EXTA trigger input connections */
    kINPUTMUX_ArmTxevToFlexpwm0Sm1Exta             = 1U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToFlexpwm0Sm1Exta            = 2U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFlexpwm0Sm1Exta            = 3U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToFlexpwm0Sm1Exta            = 4U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToFlexpwm0Sm1Exta            = 5U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToFlexpwm0Sm1Exta             = 6U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToFlexpwm0Sm1Exta         = 9U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToFlexpwm0Sm1Exta         = 10U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToFlexpwm0Sm1Exta         = 11U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToFlexpwm0Sm1Exta         = 12U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToFlexpwm0Sm1Exta         = 13U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToFlexpwm0Sm1Exta         = 14U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_TrigIn0ToFlexpwm0Sm1Exta             = 20U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToFlexpwm0Sm1Exta             = 21U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToFlexpwm0Sm1Exta             = 22U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToFlexpwm0Sm1Exta             = 23U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToFlexpwm0Sm1Exta             = 24U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToFlexpwm0Sm1Exta             = 25U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToFlexpwm0Sm1Exta             = 26U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToFlexpwm0Sm1Exta             = 27U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToFlexpwm0Sm1Exta             = 28U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToFlexpwm0Sm1Exta             = 29U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToFlexpwm0Sm1Exta            = 30U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToFlexpwm0Sm1Exta            = 31U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToFlexpwm0Sm1Exta           = 32U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToFlexpwm0Sm1Exta           = 33U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToFlexpwm0Sm1Exta           = 34U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToFlexpwm0Sm1Exta           = 35U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_EccEiToFlexpwm0Sm1Exta               = 37U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< ecc error interrupt input is selected */
    kINPUTMUX_Wwdt01IToFlexpwm0Sm1Exta             = 38U + (FlexPWM0_SM1_EXTA_REG << PMUX_SHIFT),  /*!< wwdt0/1 interrupt input is selected */

    /*!< FlexPWM0_SM1_EXTSYNC: FlexPWM0_SM1_EXTSYNC trigger input connections */
    kINPUTMUX_ArmTxevToFlexpwm0Sm1Extsync          = 1U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToFlexpwm0Sm1Extsync         = 2U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFlexpwm0Sm1Extsync         = 3U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToFlexpwm0Sm1Extsync         = 4U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToFlexpwm0Sm1Extsync         = 5U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToFlexpwm0Sm1Extsync          = 6U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToFlexpwm0Sm1Extsync      = 9U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToFlexpwm0Sm1Extsync      = 10U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToFlexpwm0Sm1Extsync      = 11U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToFlexpwm0Sm1Extsync      = 12U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToFlexpwm0Sm1Extsync      = 13U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToFlexpwm0Sm1Extsync      = 14U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_TrigIn0ToFlexpwm0Sm1Extsync          = 20U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToFlexpwm0Sm1Extsync          = 21U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToFlexpwm0Sm1Extsync          = 22U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToFlexpwm0Sm1Extsync          = 23U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToFlexpwm0Sm1Extsync          = 24U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToFlexpwm0Sm1Extsync          = 25U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToFlexpwm0Sm1Extsync          = 26U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToFlexpwm0Sm1Extsync          = 27U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToFlexpwm0Sm1Extsync          = 28U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToFlexpwm0Sm1Extsync          = 29U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToFlexpwm0Sm1Extsync         = 30U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToFlexpwm0Sm1Extsync         = 31U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToFlexpwm0Sm1Extsync        = 32U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToFlexpwm0Sm1Extsync        = 33U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToFlexpwm0Sm1Extsync        = 34U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToFlexpwm0Sm1Extsync        = 35U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_EccEiToFlexpwm0Sm1Extsync            = 37U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< ecc error interrupt input is selected */
    kINPUTMUX_Wwdt01IToFlexpwm0Sm1Extsync          = 38U + (FlexPWM0_SM1_EXTSYNC_REG << PMUX_SHIFT),  /*!< wwdt0/1 interrupt input is selected */

    /*!< FlexPWM0_SM2_EXTA: FlexPWM0_SM2_EXTA trigger input connections */
    kINPUTMUX_ArmTxevToFlexpwm0Sm2Exta             = 1U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToFlexpwm0Sm2Exta            = 2U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFlexpwm0Sm2Exta            = 3U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToFlexpwm0Sm2Exta            = 4U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToFlexpwm0Sm2Exta            = 5U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToFlexpwm0Sm2Exta             = 6U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToFlexpwm0Sm2Exta         = 9U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToFlexpwm0Sm2Exta         = 10U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToFlexpwm0Sm2Exta         = 11U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToFlexpwm0Sm2Exta         = 12U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToFlexpwm0Sm2Exta         = 13U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToFlexpwm0Sm2Exta         = 14U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_TrigIn0ToFlexpwm0Sm2Exta             = 20U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToFlexpwm0Sm2Exta             = 21U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToFlexpwm0Sm2Exta             = 22U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToFlexpwm0Sm2Exta             = 23U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToFlexpwm0Sm2Exta             = 24U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToFlexpwm0Sm2Exta             = 25U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToFlexpwm0Sm2Exta             = 26U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToFlexpwm0Sm2Exta             = 27U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToFlexpwm0Sm2Exta             = 28U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToFlexpwm0Sm2Exta             = 29U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToFlexpwm0Sm2Exta            = 30U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToFlexpwm0Sm2Exta            = 31U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToFlexpwm0Sm2Exta           = 32U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToFlexpwm0Sm2Exta           = 33U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToFlexpwm0Sm2Exta           = 34U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToFlexpwm0Sm2Exta           = 35U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_EccEiToFlexpwm0Sm2Exta               = 37U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< ecc error interrupt input is selected */
    kINPUTMUX_Wwdt01IToFlexpwm0Sm2Exta             = 38U + (FlexPWM0_SM2_EXTA_REG << PMUX_SHIFT),  /*!< wwdt0/1 interrupt input is selected */

    /*!< FlexPWM0_SM2_EXTSYNC: FlexPWM0_SM2_EXTSYNC trigger input connections */
    kINPUTMUX_ArmTxevToFlexpwm0Sm2Extsync          = 1U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToFlexpwm0Sm2Extsync         = 2U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFlexpwm0Sm2Extsync         = 3U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToFlexpwm0Sm2Extsync         = 4U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToFlexpwm0Sm2Extsync         = 5U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToFlexpwm0Sm2Extsync          = 6U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToFlexpwm0Sm2Extsync      = 9U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToFlexpwm0Sm2Extsync      = 10U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToFlexpwm0Sm2Extsync      = 11U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToFlexpwm0Sm2Extsync      = 12U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToFlexpwm0Sm2Extsync      = 13U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToFlexpwm0Sm2Extsync      = 14U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_TrigIn0ToFlexpwm0Sm2Extsync          = 20U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToFlexpwm0Sm2Extsync          = 21U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToFlexpwm0Sm2Extsync          = 22U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToFlexpwm0Sm2Extsync          = 23U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToFlexpwm0Sm2Extsync          = 24U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToFlexpwm0Sm2Extsync          = 25U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToFlexpwm0Sm2Extsync          = 26U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToFlexpwm0Sm2Extsync          = 27U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToFlexpwm0Sm2Extsync          = 28U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToFlexpwm0Sm2Extsync          = 29U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToFlexpwm0Sm2Extsync         = 30U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToFlexpwm0Sm2Extsync         = 31U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToFlexpwm0Sm2Extsync        = 32U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToFlexpwm0Sm2Extsync        = 33U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToFlexpwm0Sm2Extsync        = 34U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToFlexpwm0Sm2Extsync        = 35U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_EccEiToFlexpwm0Sm2Extsync            = 37U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< ecc error interrupt input is selected */
    kINPUTMUX_Wwdt01IToFlexpwm0Sm2Extsync          = 38U + (FlexPWM0_SM2_EXTSYNC_REG << PMUX_SHIFT),  /*!< wwdt0/1 interrupt input is selected */

    /*!< FlexPWM0_SM3_EXTA: FlexPWM0_SM3_EXTA trigger input connections */
    kINPUTMUX_ArmTxevToFlexpwm0Sm3Exta             = 1U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToFlexpwm0Sm3Exta            = 2U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFlexpwm0Sm3Exta            = 3U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToFlexpwm0Sm3Exta            = 4U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToFlexpwm0Sm3Exta            = 5U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToFlexpwm0Sm3Exta             = 6U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToFlexpwm0Sm3Exta         = 9U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToFlexpwm0Sm3Exta         = 10U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToFlexpwm0Sm3Exta         = 11U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToFlexpwm0Sm3Exta         = 12U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToFlexpwm0Sm3Exta         = 13U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToFlexpwm0Sm3Exta         = 14U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_TrigIn0ToFlexpwm0Sm3Exta             = 20U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToFlexpwm0Sm3Exta             = 21U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToFlexpwm0Sm3Exta             = 22U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToFlexpwm0Sm3Exta             = 23U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToFlexpwm0Sm3Exta             = 24U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToFlexpwm0Sm3Exta             = 25U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToFlexpwm0Sm3Exta             = 26U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToFlexpwm0Sm3Exta             = 27U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToFlexpwm0Sm3Exta             = 28U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToFlexpwm0Sm3Exta             = 29U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToFlexpwm0Sm3Exta            = 30U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToFlexpwm0Sm3Exta            = 31U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToFlexpwm0Sm3Exta           = 32U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToFlexpwm0Sm3Exta           = 33U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToFlexpwm0Sm3Exta           = 34U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToFlexpwm0Sm3Exta           = 35U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_EccEiToFlexpwm0Sm3Exta               = 37U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< ecc error interrupt input is selected */
    kINPUTMUX_Wwdt01IToFlexpwm0Sm3Exta             = 38U + (FlexPWM0_SM3_EXTA_REG << PMUX_SHIFT),  /*!< wwdt0/1 interrupt input is selected */

    /*!< FlexPWM0_SM3_EXTSYNC: FlexPWM0_SM3_EXTSYNC trigger input connections */
    kINPUTMUX_ArmTxevToFlexpwm0Sm3Extsync          = 1U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToFlexpwm0Sm3Extsync         = 2U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFlexpwm0Sm3Extsync         = 3U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToFlexpwm0Sm3Extsync         = 4U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToFlexpwm0Sm3Extsync         = 5U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToFlexpwm0Sm3Extsync          = 6U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToFlexpwm0Sm3Extsync      = 9U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToFlexpwm0Sm3Extsync      = 10U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToFlexpwm0Sm3Extsync      = 11U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToFlexpwm0Sm3Extsync      = 12U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToFlexpwm0Sm3Extsync      = 13U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToFlexpwm0Sm3Extsync      = 14U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_TrigIn0ToFlexpwm0Sm3Extsync          = 20U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToFlexpwm0Sm3Extsync          = 21U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToFlexpwm0Sm3Extsync          = 22U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToFlexpwm0Sm3Extsync          = 23U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToFlexpwm0Sm3Extsync          = 24U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToFlexpwm0Sm3Extsync          = 25U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToFlexpwm0Sm3Extsync          = 26U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToFlexpwm0Sm3Extsync          = 27U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToFlexpwm0Sm3Extsync          = 28U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToFlexpwm0Sm3Extsync          = 29U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToFlexpwm0Sm3Extsync         = 30U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToFlexpwm0Sm3Extsync         = 31U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToFlexpwm0Sm3Extsync        = 32U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToFlexpwm0Sm3Extsync        = 33U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToFlexpwm0Sm3Extsync        = 34U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToFlexpwm0Sm3Extsync        = 35U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_EccEiToFlexpwm0Sm3Extsync            = 37U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< ecc error interrupt input is selected */
    kINPUTMUX_Wwdt01IToFlexpwm0Sm3Extsync          = 38U + (FlexPWM0_SM3_EXTSYNC_REG << PMUX_SHIFT),  /*!< wwdt0/1 interrupt input is selected */

    /*!< FlexPWM0_FAULT0: FlexPWM0_FAULT0 trigger input connections */
    kINPUTMUX_ArmTxevToFlexpwm0Fault0              = 1U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToFlexpwm0Fault0             = 2U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFlexpwm0Fault0             = 3U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToFlexpwm0Fault0             = 4U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToFlexpwm0Fault0             = 5U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToFlexpwm0Fault0              = 6U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToFlexpwm0Fault0          = 9U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToFlexpwm0Fault0          = 10U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToFlexpwm0Fault0          = 11U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToFlexpwm0Fault0          = 12U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToFlexpwm0Fault0          = 13U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToFlexpwm0Fault0          = 14U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_TrigIn0ToFlexpwm0Fault0              = 20U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToFlexpwm0Fault0              = 21U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToFlexpwm0Fault0              = 22U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToFlexpwm0Fault0              = 23U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToFlexpwm0Fault0              = 24U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToFlexpwm0Fault0              = 25U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToFlexpwm0Fault0              = 26U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToFlexpwm0Fault0              = 27U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToFlexpwm0Fault0              = 28U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToFlexpwm0Fault0              = 29U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToFlexpwm0Fault0             = 30U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToFlexpwm0Fault0             = 31U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToFlexpwm0Fault0            = 32U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToFlexpwm0Fault0            = 33U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToFlexpwm0Fault0            = 34U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToFlexpwm0Fault0            = 35U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_EccEiToFlexpwm0Fault0                = 37U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< ecc error interrupt input is selected */
    kINPUTMUX_Wwdt01IToFlexpwm0Fault0              = 38U + (FlexPWM0_FAULT0_REG << PMUX_SHIFT),  /*!< wwdt0/1 interrupt input is selected */

    /*!< FlexPWM0_FAULT1: FlexPWM0_FAULT1 trigger input connections */
    kINPUTMUX_ArmTxevToFlexpwm0Fault1              = 1U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToFlexpwm0Fault1             = 2U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFlexpwm0Fault1             = 3U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToFlexpwm0Fault1             = 4U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToFlexpwm0Fault1             = 5U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToFlexpwm0Fault1              = 6U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToFlexpwm0Fault1          = 9U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToFlexpwm0Fault1          = 10U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToFlexpwm0Fault1          = 11U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToFlexpwm0Fault1          = 12U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToFlexpwm0Fault1          = 13U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToFlexpwm0Fault1          = 14U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_TrigIn0ToFlexpwm0Fault1              = 20U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToFlexpwm0Fault1              = 21U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToFlexpwm0Fault1              = 22U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToFlexpwm0Fault1              = 23U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToFlexpwm0Fault1              = 24U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToFlexpwm0Fault1              = 25U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToFlexpwm0Fault1              = 26U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToFlexpwm0Fault1              = 27U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToFlexpwm0Fault1              = 28U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToFlexpwm0Fault1              = 29U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToFlexpwm0Fault1             = 30U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToFlexpwm0Fault1             = 31U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToFlexpwm0Fault1            = 32U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToFlexpwm0Fault1            = 33U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToFlexpwm0Fault1            = 34U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToFlexpwm0Fault1            = 35U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_EccEiToFlexpwm0Fault1                = 37U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< ecc error interrupt input is selected */
    kINPUTMUX_Wwdt01IToFlexpwm0Fault1              = 38U + (FlexPWM0_FAULT1_REG << PMUX_SHIFT),  /*!< wwdt0/1 interrupt input is selected */

    /*!< FlexPWM0_FAULT2: FlexPWM0_FAULT2 trigger input connections */
    kINPUTMUX_ArmTxevToFlexpwm0Fault2              = 1U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToFlexpwm0Fault2             = 2U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFlexpwm0Fault2             = 3U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToFlexpwm0Fault2             = 4U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToFlexpwm0Fault2             = 5U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToFlexpwm0Fault2              = 6U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToFlexpwm0Fault2          = 9U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToFlexpwm0Fault2          = 10U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToFlexpwm0Fault2          = 11U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToFlexpwm0Fault2          = 12U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToFlexpwm0Fault2          = 13U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToFlexpwm0Fault2          = 14U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_TrigIn0ToFlexpwm0Fault2              = 20U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToFlexpwm0Fault2              = 21U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToFlexpwm0Fault2              = 22U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToFlexpwm0Fault2              = 23U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToFlexpwm0Fault2              = 24U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToFlexpwm0Fault2              = 25U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToFlexpwm0Fault2              = 26U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToFlexpwm0Fault2              = 27U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToFlexpwm0Fault2              = 28U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToFlexpwm0Fault2              = 29U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToFlexpwm0Fault2             = 30U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToFlexpwm0Fault2             = 31U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToFlexpwm0Fault2            = 32U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToFlexpwm0Fault2            = 33U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToFlexpwm0Fault2            = 34U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToFlexpwm0Fault2            = 35U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_EccEiToFlexpwm0Fault2                = 37U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< ecc error interrupt input is selected */
    kINPUTMUX_Wwdt01IToFlexpwm0Fault2              = 38U + (FlexPWM0_FAULT2_REG << PMUX_SHIFT),  /*!< wwdt0/1 interrupt input is selected */

    /*!< FlexPWM0_FAULT3: FlexPWM0_FAULT3 trigger input connections */
    kINPUTMUX_ArmTxevToFlexpwm0Fault3              = 1U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToFlexpwm0Fault3             = 2U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFlexpwm0Fault3             = 3U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToFlexpwm0Fault3             = 4U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToFlexpwm0Fault3             = 5U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToFlexpwm0Fault3              = 6U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToFlexpwm0Fault3          = 9U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToFlexpwm0Fault3          = 10U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToFlexpwm0Fault3          = 11U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToFlexpwm0Fault3          = 12U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToFlexpwm0Fault3          = 13U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToFlexpwm0Fault3          = 14U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_TrigIn0ToFlexpwm0Fault3              = 20U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToFlexpwm0Fault3              = 21U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToFlexpwm0Fault3              = 22U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToFlexpwm0Fault3              = 23U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToFlexpwm0Fault3              = 24U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToFlexpwm0Fault3              = 25U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToFlexpwm0Fault3              = 26U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToFlexpwm0Fault3              = 27U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToFlexpwm0Fault3              = 28U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToFlexpwm0Fault3              = 29U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToFlexpwm0Fault3             = 30U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToFlexpwm0Fault3             = 31U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToFlexpwm0Fault3            = 32U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToFlexpwm0Fault3            = 33U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToFlexpwm0Fault3            = 34U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToFlexpwm0Fault3            = 35U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_EccEiToFlexpwm0Fault3                = 37U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< ecc error interrupt input is selected */
    kINPUTMUX_Wwdt01IToFlexpwm0Fault3              = 38U + (FlexPWM0_FAULT3_REG << PMUX_SHIFT),  /*!< wwdt0/1 interrupt input is selected */

    /*!< FlexPWM0_FORCE: FlexPWM0_FORCE trigger input connections */
    kINPUTMUX_ArmTxevToFlexpwm0Force               = 1U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< arm_txev input is selected */
    kINPUTMUX_Aoi0Out0ToFlexpwm0Force              = 2U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToFlexpwm0Force              = 3U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToFlexpwm0Force              = 4U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToFlexpwm0Force              = 5U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToFlexpwm0Force               = 6U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToFlexpwm0Force           = 9U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToFlexpwm0Force           = 10U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToFlexpwm0Force           = 11U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToFlexpwm0Force           = 12U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToFlexpwm0Force           = 13U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToFlexpwm0Force           = 14U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_TrigIn0ToFlexpwm0Force               = 20U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToFlexpwm0Force               = 21U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToFlexpwm0Force               = 22U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToFlexpwm0Force               = 23U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToFlexpwm0Force               = 24U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToFlexpwm0Force               = 25U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToFlexpwm0Force               = 26U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToFlexpwm0Force               = 27U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToFlexpwm0Force               = 28U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToFlexpwm0Force               = 29U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToFlexpwm0Force              = 30U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToFlexpwm0Force              = 31U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToFlexpwm0Force             = 32U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToFlexpwm0Force             = 33U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToFlexpwm0Force             = 34U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToFlexpwm0Force             = 35U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_EccEiToFlexpwm0Force                 = 37U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< ecc error interrupt input is selected */
    kINPUTMUX_Wwdt01IToFlexpwm0Force               = 38U + (FlexPWM0_FORCE_REG << PMUX_SHIFT),  /*!< wwdt0/1 interrupt input is selected */

    /*!< PWM0_EXT_CLK: eFlexPWM0 external clock trigger */
    kINPUTMUX_Clk16k1ToPwm0ExtClk                  = 1U + (PWM0_EXT_CLK_REG << PMUX_SHIFT),  /*!< clk_16k[1] input is selected */
    kINPUTMUX_ClkInToPwm0ExtClk                    = 2U + (PWM0_EXT_CLK_REG << PMUX_SHIFT),  /*!< clk_in input is selected */
    kINPUTMUX_Aoi0Out0ToPwm0ExtClk                 = 3U + (PWM0_EXT_CLK_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToPwm0ExtClk                 = 4U + (PWM0_EXT_CLK_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_TrigIn0ToPwm0ExtClk                  = 5U + (PWM0_EXT_CLK_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn7ToPwm0ExtClk                  = 6U + (PWM0_EXT_CLK_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */

    /*!< LPI2C0_TRIG: LPI2C0 trigger input connections */
    kINPUTMUX_Aoi0Out0ToLpi2c0Trig                 = 2U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToLpi2c0Trig                 = 3U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToLpi2c0Trig                 = 4U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToLpi2c0Trig                 = 5U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToLpi2c0Trig                  = 6U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat0ToLpi2c0Trig              = 9U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat0 input is selected */
    kINPUTMUX_Ctimer0Mat1ToLpi2c0Trig              = 10U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat1 input is selected */
    kINPUTMUX_Ctimer1Mat0ToLpi2c0Trig              = 11U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat0 input is selected */
    kINPUTMUX_Ctimer1Mat1ToLpi2c0Trig              = 12U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat1 input is selected */
    kINPUTMUX_Ctimer2Mat0ToLpi2c0Trig              = 13U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat0 input is selected */
    kINPUTMUX_Ctimer2Mat1ToLpi2c0Trig              = 14U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat1 input is selected */
    kINPUTMUX_Lptmr0ToLpi2c0Trig                   = 15U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_TrigIn0ToLpi2c0Trig                  = 17U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToLpi2c0Trig                  = 18U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToLpi2c0Trig                  = 19U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToLpi2c0Trig                  = 20U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToLpi2c0Trig                  = 21U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToLpi2c0Trig                  = 22U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToLpi2c0Trig                  = 23U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToLpi2c0Trig                  = 24U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_Gpio0Pet0ToLpi2c0Trig                = 25U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToLpi2c0Trig                = 26U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToLpi2c0Trig                = 27U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToLpi2c0Trig                = 28U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_WuuToLpi2c0Trig                      = 30U + (LPI2C0_TRIG_REG << PMUX_SHIFT),  /*!< wuu input is selected */

    /*!< LPI2C1_TRIG: LPI2C1 trigger input connections */
    kINPUTMUX_Aoi0Out0ToLpi2c1Trig                 = 2U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToLpi2c1Trig                 = 3U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToLpi2c1Trig                 = 4U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToLpi2c1Trig                 = 5U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToLpi2c1Trig                  = 6U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat0ToLpi2c1Trig              = 9U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat0 input is selected */
    kINPUTMUX_Ctimer0Mat1ToLpi2c1Trig              = 10U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat1 input is selected */
    kINPUTMUX_Ctimer1Mat0ToLpi2c1Trig              = 11U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat0 input is selected */
    kINPUTMUX_Ctimer1Mat1ToLpi2c1Trig              = 12U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat1 input is selected */
    kINPUTMUX_Ctimer2Mat0ToLpi2c1Trig              = 13U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat0 input is selected */
    kINPUTMUX_Ctimer2Mat1ToLpi2c1Trig              = 14U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat1 input is selected */
    kINPUTMUX_Lptmr0ToLpi2c1Trig                   = 15U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_TrigIn0ToLpi2c1Trig                  = 17U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToLpi2c1Trig                  = 18U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToLpi2c1Trig                  = 19U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToLpi2c1Trig                  = 20U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToLpi2c1Trig                  = 21U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToLpi2c1Trig                  = 22U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToLpi2c1Trig                  = 23U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToLpi2c1Trig                  = 24U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_Gpio0Pet0ToLpi2c1Trig                = 25U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToLpi2c1Trig                = 26U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToLpi2c1Trig                = 27U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToLpi2c1Trig                = 28U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_WuuToLpi2c1Trig                      = 30U + (LPI2C1_TRIG_REG << PMUX_SHIFT),  /*!< wuu input is selected */

    /*!< LPI2C2_TRIG: LPI2C2 trigger input connections */
    kINPUTMUX_Aoi0Out0ToLpi2c2Trig                 = 2U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToLpi2c2Trig                 = 3U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToLpi2c2Trig                 = 4U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToLpi2c2Trig                 = 5U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToLpi2c2Trig                  = 6U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat0ToLpi2c2Trig              = 9U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat0 input is selected */
    kINPUTMUX_Ctimer0Mat1ToLpi2c2Trig              = 10U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat1 input is selected */
    kINPUTMUX_Ctimer1Mat0ToLpi2c2Trig              = 11U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat0 input is selected */
    kINPUTMUX_Ctimer1Mat1ToLpi2c2Trig              = 12U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat1 input is selected */
    kINPUTMUX_Ctimer2Mat0ToLpi2c2Trig              = 13U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat0 input is selected */
    kINPUTMUX_Ctimer2Mat1ToLpi2c2Trig              = 14U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat1 input is selected */
    kINPUTMUX_Lptmr0ToLpi2c2Trig                   = 15U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_TrigIn0ToLpi2c2Trig                  = 17U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToLpi2c2Trig                  = 18U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToLpi2c2Trig                  = 19U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToLpi2c2Trig                  = 20U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToLpi2c2Trig                  = 21U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToLpi2c2Trig                  = 22U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToLpi2c2Trig                  = 23U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToLpi2c2Trig                  = 24U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_Gpio0Pet0ToLpi2c2Trig                = 25U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToLpi2c2Trig                = 26U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToLpi2c2Trig                = 27U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToLpi2c2Trig                = 28U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_WuuToLpi2c2Trig                      = 30U + (LPI2C2_TRIG_REG << PMUX_SHIFT),  /*!< wuu input is selected */

    /*!< LPSPI0_TRIG: LPSPI0 trigger input connections */
    kINPUTMUX_Aoi0Out0ToLpspi0Trig                 = 2U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToLpspi0Trig                 = 3U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToLpspi0Trig                 = 4U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToLpspi0Trig                 = 5U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToLpspi0Trig                  = 6U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat1ToLpspi0Trig              = 9U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat1 input is selected */
    kINPUTMUX_Ctimer0Mat2ToLpspi0Trig              = 10U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat1ToLpspi0Trig              = 11U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat1 input is selected */
    kINPUTMUX_Ctimer1Mat2ToLpspi0Trig              = 12U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat1ToLpspi0Trig              = 13U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat1 input is selected */
    kINPUTMUX_Ctimer2Mat2ToLpspi0Trig              = 14U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Lptmr0ToLpspi0Trig                   = 15U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_TrigIn0ToLpspi0Trig                  = 17U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToLpspi0Trig                  = 18U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToLpspi0Trig                  = 19U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToLpspi0Trig                  = 20U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToLpspi0Trig                  = 21U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToLpspi0Trig                  = 22U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToLpspi0Trig                  = 23U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToLpspi0Trig                  = 24U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_Gpio0Pet0ToLpspi0Trig                = 25U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToLpspi0Trig                = 26U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToLpspi0Trig                = 27U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToLpspi0Trig                = 28U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_WuuToLpspi0Trig                      = 30U + (LPSPI0_TRIG_REG << PMUX_SHIFT),  /*!< wuu input is selected */

    /*!< LPSPI1_TRIG: LPSPI1 trigger input connections */
    kINPUTMUX_Aoi0Out0ToLpspi1Trig                 = 2U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToLpspi1Trig                 = 3U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToLpspi1Trig                 = 4U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToLpspi1Trig                 = 5U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToLpspi1Trig                  = 6U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat1ToLpspi1Trig              = 9U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat1 input is selected */
    kINPUTMUX_Ctimer0Mat2ToLpspi1Trig              = 10U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat1ToLpspi1Trig              = 11U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat1 input is selected */
    kINPUTMUX_Ctimer1Mat2ToLpspi1Trig              = 12U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat1ToLpspi1Trig              = 13U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat1 input is selected */
    kINPUTMUX_Ctimer2Mat2ToLpspi1Trig              = 14U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Lptmr0ToLpspi1Trig                   = 15U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_TrigIn0ToLpspi1Trig                  = 17U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToLpspi1Trig                  = 18U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToLpspi1Trig                  = 19U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToLpspi1Trig                  = 20U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToLpspi1Trig                  = 21U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToLpspi1Trig                  = 22U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToLpspi1Trig                  = 23U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToLpspi1Trig                  = 24U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_Gpio0Pet0ToLpspi1Trig                = 25U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToLpspi1Trig                = 26U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToLpspi1Trig                = 27U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToLpspi1Trig                = 28U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_WuuToLpspi1Trig                      = 30U + (LPSPI1_TRIG_REG << PMUX_SHIFT),  /*!< wuu input is selected */

    /*!< LPUART0: LPUART0 trigger input connections */
    kINPUTMUX_Aoi0Out0ToLpuart0                    = 2U + (LPUART0_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToLpuart0                    = 3U + (LPUART0_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToLpuart0                    = 4U + (LPUART0_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToLpuart0                    = 5U + (LPUART0_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToLpuart0                     = 6U + (LPUART0_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToLpuart0                 = 9U + (LPUART0_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToLpuart0                 = 10U + (LPUART0_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToLpuart0                 = 11U + (LPUART0_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToLpuart0                 = 12U + (LPUART0_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToLpuart0                 = 13U + (LPUART0_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToLpuart0                 = 14U + (LPUART0_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_Lptmr0ToLpuart0                      = 15U + (LPUART0_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_TrigIn0ToLpuart0                     = 17U + (LPUART0_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToLpuart0                     = 18U + (LPUART0_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToLpuart0                     = 19U + (LPUART0_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToLpuart0                     = 20U + (LPUART0_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToLpuart0                     = 21U + (LPUART0_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToLpuart0                     = 22U + (LPUART0_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToLpuart0                     = 23U + (LPUART0_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToLpuart0                     = 24U + (LPUART0_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToLpuart0                     = 25U + (LPUART0_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToLpuart0                     = 26U + (LPUART0_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToLpuart0                    = 27U + (LPUART0_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToLpuart0                    = 28U + (LPUART0_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToLpuart0                   = 29U + (LPUART0_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToLpuart0                   = 30U + (LPUART0_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToLpuart0                   = 31U + (LPUART0_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToLpuart0                   = 32U + (LPUART0_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_WuuToLpuart0                         = 34U + (LPUART0_REG << PMUX_SHIFT),  /*!< wuu input is selected */

    /*!< LPUART1: LPUART1 trigger input connections */
    kINPUTMUX_Aoi0Out0ToLpuart1                    = 2U + (LPUART1_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToLpuart1                    = 3U + (LPUART1_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToLpuart1                    = 4U + (LPUART1_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToLpuart1                    = 5U + (LPUART1_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToLpuart1                     = 6U + (LPUART1_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToLpuart1                 = 9U + (LPUART1_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToLpuart1                 = 10U + (LPUART1_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToLpuart1                 = 11U + (LPUART1_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToLpuart1                 = 12U + (LPUART1_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToLpuart1                 = 13U + (LPUART1_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToLpuart1                 = 14U + (LPUART1_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_Lptmr0ToLpuart1                      = 15U + (LPUART1_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_TrigIn0ToLpuart1                     = 17U + (LPUART1_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToLpuart1                     = 18U + (LPUART1_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToLpuart1                     = 19U + (LPUART1_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToLpuart1                     = 20U + (LPUART1_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToLpuart1                     = 21U + (LPUART1_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToLpuart1                     = 22U + (LPUART1_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToLpuart1                     = 23U + (LPUART1_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToLpuart1                     = 24U + (LPUART1_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToLpuart1                     = 25U + (LPUART1_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToLpuart1                     = 26U + (LPUART1_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToLpuart1                    = 27U + (LPUART1_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToLpuart1                    = 28U + (LPUART1_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToLpuart1                   = 29U + (LPUART1_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToLpuart1                   = 30U + (LPUART1_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToLpuart1                   = 31U + (LPUART1_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToLpuart1                   = 32U + (LPUART1_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_WuuToLpuart1                         = 34U + (LPUART1_REG << PMUX_SHIFT),  /*!< wuu input is selected */

    /*!< LPUART2: LPUART2 trigger input connections */
    kINPUTMUX_Aoi0Out0ToLpuart2                    = 2U + (LPUART2_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToLpuart2                    = 3U + (LPUART2_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToLpuart2                    = 4U + (LPUART2_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToLpuart2                    = 5U + (LPUART2_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToLpuart2                     = 6U + (LPUART2_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToLpuart2                 = 9U + (LPUART2_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToLpuart2                 = 10U + (LPUART2_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToLpuart2                 = 11U + (LPUART2_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToLpuart2                 = 12U + (LPUART2_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToLpuart2                 = 13U + (LPUART2_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToLpuart2                 = 14U + (LPUART2_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_Lptmr0ToLpuart2                      = 15U + (LPUART2_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_TrigIn0ToLpuart2                     = 17U + (LPUART2_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToLpuart2                     = 18U + (LPUART2_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToLpuart2                     = 19U + (LPUART2_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToLpuart2                     = 20U + (LPUART2_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToLpuart2                     = 21U + (LPUART2_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToLpuart2                     = 22U + (LPUART2_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToLpuart2                     = 23U + (LPUART2_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToLpuart2                     = 24U + (LPUART2_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToLpuart2                     = 25U + (LPUART2_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToLpuart2                     = 26U + (LPUART2_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToLpuart2                    = 27U + (LPUART2_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToLpuart2                    = 28U + (LPUART2_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToLpuart2                   = 29U + (LPUART2_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToLpuart2                   = 30U + (LPUART2_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToLpuart2                   = 31U + (LPUART2_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToLpuart2                   = 32U + (LPUART2_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_WuuToLpuart2                         = 34U + (LPUART2_REG << PMUX_SHIFT),  /*!< wuu input is selected */

    /*!< LPUART3: LPUART3 trigger input connections */
    kINPUTMUX_Aoi0Out0ToLpuart3                    = 2U + (LPUART3_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToLpuart3                    = 3U + (LPUART3_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToLpuart3                    = 4U + (LPUART3_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToLpuart3                    = 5U + (LPUART3_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToLpuart3                     = 6U + (LPUART3_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToLpuart3                 = 9U + (LPUART3_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToLpuart3                 = 10U + (LPUART3_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToLpuart3                 = 11U + (LPUART3_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToLpuart3                 = 12U + (LPUART3_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToLpuart3                 = 13U + (LPUART3_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToLpuart3                 = 14U + (LPUART3_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_Lptmr0ToLpuart3                      = 15U + (LPUART3_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_TrigIn0ToLpuart3                     = 17U + (LPUART3_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToLpuart3                     = 18U + (LPUART3_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToLpuart3                     = 19U + (LPUART3_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToLpuart3                     = 20U + (LPUART3_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToLpuart3                     = 21U + (LPUART3_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToLpuart3                     = 22U + (LPUART3_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToLpuart3                     = 23U + (LPUART3_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToLpuart3                     = 24U + (LPUART3_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToLpuart3                     = 25U + (LPUART3_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToLpuart3                     = 26U + (LPUART3_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToLpuart3                    = 27U + (LPUART3_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToLpuart3                    = 28U + (LPUART3_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToLpuart3                   = 29U + (LPUART3_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToLpuart3                   = 30U + (LPUART3_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToLpuart3                   = 31U + (LPUART3_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToLpuart3                   = 32U + (LPUART3_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_WuuToLpuart3                         = 34U + (LPUART3_REG << PMUX_SHIFT),  /*!< wuu input is selected */

    /*!< LPUART4: LPUART4 trigger input connections */
    kINPUTMUX_Aoi0Out0ToLpuart4                    = 2U + (LPUART4_REG << PMUX_SHIFT),  /*!< aoi0_out0 input is selected */
    kINPUTMUX_Aoi0Out1ToLpuart4                    = 3U + (LPUART4_REG << PMUX_SHIFT),  /*!< aoi0_out1 input is selected */
    kINPUTMUX_Aoi0Out2ToLpuart4                    = 4U + (LPUART4_REG << PMUX_SHIFT),  /*!< aoi0_out2 input is selected */
    kINPUTMUX_Aoi0Out3ToLpuart4                    = 5U + (LPUART4_REG << PMUX_SHIFT),  /*!< aoi0_out3 input is selected */
    kINPUTMUX_Cmp0OutToLpuart4                     = 6U + (LPUART4_REG << PMUX_SHIFT),  /*!< cmp0_out input is selected */
    kINPUTMUX_Ctimer0Mat2ToLpuart4                 = 9U + (LPUART4_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToLpuart4                 = 10U + (LPUART4_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToLpuart4                 = 11U + (LPUART4_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToLpuart4                 = 12U + (LPUART4_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToLpuart4                 = 13U + (LPUART4_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToLpuart4                 = 14U + (LPUART4_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_Lptmr0ToLpuart4                      = 15U + (LPUART4_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_TrigIn0ToLpuart4                     = 17U + (LPUART4_REG << PMUX_SHIFT),  /*!< trig_in0 input is selected */
    kINPUTMUX_TrigIn1ToLpuart4                     = 18U + (LPUART4_REG << PMUX_SHIFT),  /*!< trig_in1 input is selected */
    kINPUTMUX_TrigIn2ToLpuart4                     = 19U + (LPUART4_REG << PMUX_SHIFT),  /*!< trig_in2 input is selected */
    kINPUTMUX_TrigIn3ToLpuart4                     = 20U + (LPUART4_REG << PMUX_SHIFT),  /*!< trig_in3 input is selected */
    kINPUTMUX_TrigIn4ToLpuart4                     = 21U + (LPUART4_REG << PMUX_SHIFT),  /*!< trig_in4 input is selected */
    kINPUTMUX_TrigIn5ToLpuart4                     = 22U + (LPUART4_REG << PMUX_SHIFT),  /*!< trig_in5 input is selected */
    kINPUTMUX_TrigIn6ToLpuart4                     = 23U + (LPUART4_REG << PMUX_SHIFT),  /*!< trig_in6 input is selected */
    kINPUTMUX_TrigIn7ToLpuart4                     = 24U + (LPUART4_REG << PMUX_SHIFT),  /*!< trig_in7 input is selected */
    kINPUTMUX_TrigIn8ToLpuart4                     = 25U + (LPUART4_REG << PMUX_SHIFT),  /*!< trig_in8 input is selected */
    kINPUTMUX_TrigIn9ToLpuart4                     = 26U + (LPUART4_REG << PMUX_SHIFT),  /*!< trig_in9 input is selected */
    kINPUTMUX_TrigIn10ToLpuart4                    = 27U + (LPUART4_REG << PMUX_SHIFT),  /*!< trig_in10 input is selected */
    kINPUTMUX_TrigIn11ToLpuart4                    = 28U + (LPUART4_REG << PMUX_SHIFT),  /*!< trig_in11 input is selected */
    kINPUTMUX_Gpio0Pet0ToLpuart4                   = 29U + (LPUART4_REG << PMUX_SHIFT),  /*!< gpio0 pin event trig 0 input is selected */
    kINPUTMUX_Gpio1Pet0ToLpuart4                   = 30U + (LPUART4_REG << PMUX_SHIFT),  /*!< gpio1 pin event trig 0 input is selected */
    kINPUTMUX_Gpio2Pet0ToLpuart4                   = 31U + (LPUART4_REG << PMUX_SHIFT),  /*!< gpio2 pin event trig 0 input is selected */
    kINPUTMUX_Gpio3Pet0ToLpuart4                   = 32U + (LPUART4_REG << PMUX_SHIFT),  /*!< gpio3 pin event trig 0 input is selected */
    kINPUTMUX_WuuToLpuart4                         = 34U + (LPUART4_REG << PMUX_SHIFT),  /*!< wuu input is selected */

    /*!< TSI0: TSI0 trigger input connections */
    kINPUTMUX_Ctimer0Mat2ToTsi0                    = 1U + (TSI0_REG << PMUX_SHIFT),  /*!< ctimer0_mat2 input is selected */
    kINPUTMUX_Ctimer0Mat3ToTsi0                    = 2U + (TSI0_REG << PMUX_SHIFT),  /*!< ctimer0_mat3 input is selected */
    kINPUTMUX_Ctimer1Mat2ToTsi0                    = 3U + (TSI0_REG << PMUX_SHIFT),  /*!< ctimer1_mat2 input is selected */
    kINPUTMUX_Ctimer1Mat3ToTsi0                    = 4U + (TSI0_REG << PMUX_SHIFT),  /*!< ctimer1_mat3 input is selected */
    kINPUTMUX_Ctimer2Mat2ToTsi0                    = 5U + (TSI0_REG << PMUX_SHIFT),  /*!< ctimer2_mat2 input is selected */
    kINPUTMUX_Ctimer2Mat3ToTsi0                    = 6U + (TSI0_REG << PMUX_SHIFT),  /*!< ctimer2_mat3 input is selected */
    kINPUTMUX_Lptmr0ToTsi0                         = 11U + (TSI0_REG << PMUX_SHIFT),  /*!< lptmr0 input is selected */
    kINPUTMUX_WuuToTsi0                            = 12U + (TSI0_REG << PMUX_SHIFT),  /*!< wuu input is selected */

} inputmux_connection_t;

/*@}*/

/*@}*/

#endif /* _FSL_INPUTMUX_CONNECTIONS_ */