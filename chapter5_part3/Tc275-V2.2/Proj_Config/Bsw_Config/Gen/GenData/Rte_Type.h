/**********************************************************************************************************************
 *  COPYRIGHT
 *  -------------------------------------------------------------------------------------------------------------------
 *  \verbatim
 *
 *                This software is copyright protected and proprietary to Vector Informatik GmbH.
 *                Vector Informatik GmbH grants to you only those rights as set out in the license conditions.
 *                All other rights remain with Vector Informatik GmbH.
 *  \endverbatim
 *  -------------------------------------------------------------------------------------------------------------------
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *             File:  Rte_Type.h
 *           Config:  TC27x.dpa
 *      ECU-Project:  TC27x
 *
 *        Generator:  MICROSAR RTE Generator Version 4.21.0
 *                    RTE Core Version 1.21.0
 *          License:  CBD1600956
 *
 *      Description:  Header file containing user defined AUTOSAR types and RTE structures
 *********************************************************************************************************************/

/* double include prevention */
#ifndef RTE_TYPE_H
# define RTE_TYPE_H

# include "Rte.h"

/* PRQA S 1039 EOF */ /* MD_Rte_1039 */

/**********************************************************************************************************************
 * Data type definitions
 *********************************************************************************************************************/

# define Rte_TypeDef_E_Sig_0x302_Used_1
typedef uint16 E_Sig_0x302_Used_1;

# define Rte_TypeDef_E_Sig_0x302_Used_2
typedef uint8 E_Sig_0x302_Used_2;

# define Rte_TypeDef_E_Sig_0x302_Used_3
typedef uint8 E_Sig_0x302_Used_3;

# define Rte_TypeDef_F_AAA_Angle
typedef uint8 F_AAA_Angle;

# define Rte_TypeDef_F_Button1_State
typedef uint8 F_Button1_State;

# define Rte_TypeDef_F_Button2_State
typedef uint8 F_Button2_State;

# define Rte_TypeDef_F_Button3_State
typedef uint8 F_Button3_State;

# define Rte_TypeDef_F_Button4_State
typedef uint8 F_Button4_State;

# define Rte_TypeDef_F_Meg_E2E_Error
typedef uint8 F_Meg_E2E_Error;

# define Rte_TypeDef_F_Mes_Lost_Error
typedef uint8 F_Mes_Lost_Error;

# define Rte_TypeDef_F_PowerMode
typedef uint8 F_PowerMode;

# define Rte_TypeDef_F_Sig_0x214_Used_1
typedef uint16 F_Sig_0x214_Used_1;

# define Rte_TypeDef_F_Sig_0x214_Used_2
typedef uint16 F_Sig_0x214_Used_2;

# define Rte_TypeDef_F_Sig_0x214_Used_3
typedef uint16 F_Sig_0x214_Used_3;

# define Rte_TypeDef_F_Sig_0x214_Used_5
typedef uint16 F_Sig_0x214_Used_5;

# define Rte_TypeDef_Meg_Trigger_Type
typedef boolean Meg_Trigger_Type;

# define Rte_TypeDef_SupD_Checksum_0x300
typedef uint8 SupD_Checksum_0x300;

# define Rte_TypeDef_SupD_Checksum_0x304
typedef uint8 SupD_Checksum_0x304;

# define Rte_TypeDef_SupD_Counter_0x300
typedef uint8 SupD_Counter_0x300;

# define Rte_TypeDef_SupD_Counter_0x304
typedef uint8 SupD_Counter_0x304;

# define Rte_TypeDef_SupF_Checksum_0x212
typedef uint8 SupF_Checksum_0x212;

# define Rte_TypeDef_SupF_Counter_0x212
typedef uint8 SupF_Counter_0x212;

# define Rte_TypeDef_D_Button1_Control
typedef uint8 D_Button1_Control;

# define Rte_TypeDef_D_Button2_Control
typedef uint8 D_Button2_Control;

# define Rte_TypeDef_D_Button3_Control
typedef uint8 D_Button3_Control;

# define Rte_TypeDef_D_Button4_Control
typedef uint8 D_Button4_Control;

# define Rte_TypeDef_D_Led1_Control
typedef uint8 D_Led1_Control;

# define Rte_TypeDef_D_Led1_CtrlMode
typedef uint8 D_Led1_CtrlMode;

# define Rte_TypeDef_D_Led2_Control
typedef uint8 D_Led2_Control;

# define Rte_TypeDef_D_Led2_CtrlMode
typedef uint8 D_Led2_CtrlMode;

# define Rte_TypeDef_D_Led3_Control
typedef uint8 D_Led3_Control;

# define Rte_TypeDef_D_Led3_CtrlMode
typedef uint8 D_Led3_CtrlMode;

# define Rte_TypeDef_D_Led4_Control
typedef uint8 D_Led4_Control;

# define Rte_TypeDef_D_Led4_CtrlMode
typedef uint8 D_Led4_CtrlMode;

# define Rte_TypeDef_F_Led1_State
typedef uint8 F_Led1_State;

# define Rte_TypeDef_F_Led2_State
typedef uint8 F_Led2_State;

# define Rte_TypeDef_F_Led3_State
typedef uint8 F_Led3_State;

# define Rte_TypeDef_F_Led4_State
typedef uint8 F_Led4_State;

# define Rte_TypeDef_DataArrayType_uint8_1
typedef uint8 DataArrayType_uint8_1[1];

# define Rte_TypeDef_Dcm_Data13ByteType
typedef uint8 Dcm_Data13ByteType[13];

# define Rte_TypeDef_Dcm_Data17ByteType
typedef uint8 Dcm_Data17ByteType[17];

# define Rte_TypeDef_Dcm_Data1ByteType
typedef uint8 Dcm_Data1ByteType[1];

# define Rte_TypeDef_Dcm_Data2ByteType
typedef uint8 Dcm_Data2ByteType[2];

# define Rte_TypeDef_Dcm_Data4ByteType
typedef uint8 Dcm_Data4ByteType[4];

# define Rte_TypeDef_Dcm_Data5ByteType
typedef uint8 Dcm_Data5ByteType[5];

# define Rte_TypeDef_Dcm_Data8ByteType
typedef uint8 Dcm_Data8ByteType[8];

# define Rte_TypeDef_Dem_MaxDataValueType
typedef uint8 Dem_MaxDataValueType[9];

# define Rte_TypeDef_SG_Sig_Grp_0x210
typedef struct
{
  F_Led1_State F_Led1_State;
  F_Led2_State F_Led2_State;
  F_Led3_State F_Led3_State;
  F_Led4_State F_Led4_State;
} SG_Sig_Grp_0x210;

# define Rte_TypeDef_SG_Sig_Grp_0x211
typedef struct
{
  F_Button1_State F_Button1_State;
  F_Button2_State F_Button2_State;
  F_Button3_State F_Button3_State;
  F_Button4_State F_Button4_State;
} SG_Sig_Grp_0x211;

# define Rte_TypeDef_SG_Sig_Grp_0x212
typedef struct
{
  F_PowerMode F_PowerMode;
  SupF_Checksum_0x212 SupF_Checksum_0x212;
  SupF_Counter_0x212 SupF_Counter_0x212;
} SG_Sig_Grp_0x212;

# define Rte_TypeDef_SG_Sig_Grp_0x213
typedef struct
{
  F_AAA_Angle F_AAA_Angle;
} SG_Sig_Grp_0x213;

# define Rte_TypeDef_SG_Sig_Grp_0x214
typedef struct
{
  F_Sig_0x214_Used_1 F_Sig_0x214_Used_1;
  F_Sig_0x214_Used_2 F_Sig_0x214_Used_2;
  F_Sig_0x214_Used_3 F_Sig_0x214_Used_3;
  F_Sig_0x214_Used_5 F_Sig_0x214_Used_5;
} SG_Sig_Grp_0x214;

# define Rte_TypeDef_SG_Sig_Grp_0x216
typedef struct
{
  F_Meg_E2E_Error F_Meg_E2E_Error;
  F_Mes_Lost_Error F_Mes_Lost_Error;
} SG_Sig_Grp_0x216;

# define Rte_TypeDef_SG_Sig_Grp_0x300
typedef struct
{
  D_Led1_Control D_Led1_Control;
  D_Led2_Control D_Led2_Control;
  D_Led3_Control D_Led3_Control;
  D_Led4_Control D_Led4_Control;
  SupD_Checksum_0x300 SupD_Checksum_0x300;
  SupD_Counter_0x300 SupD_Counter_0x300;
} SG_Sig_Grp_0x300;

# define Rte_TypeDef_SG_Sig_Grp_0x301
typedef struct
{
  D_Button1_Control D_Button1_Control;
  D_Button2_Control D_Button2_Control;
  D_Button3_Control D_Button3_Control;
  D_Button4_Control D_Button4_Control;
} SG_Sig_Grp_0x301;

# define Rte_TypeDef_SG_Sig_Grp_0x302
typedef struct
{
  E_Sig_0x302_Used_1 E_Sig_0x302_Used_1;
  E_Sig_0x302_Used_2 E_Sig_0x302_Used_2;
  E_Sig_0x302_Used_3 E_Sig_0x302_Used_3;
} SG_Sig_Grp_0x302;

# define Rte_TypeDef_SG_Sig_Grp_0x304
typedef struct
{
  D_Led1_CtrlMode D_Led1_CtrlMode;
  D_Led2_CtrlMode D_Led2_CtrlMode;
  D_Led3_CtrlMode D_Led3_CtrlMode;
  D_Led4_CtrlMode D_Led4_CtrlMode;
  SupD_Checksum_0x304 SupD_Checksum_0x304;
  SupD_Counter_0x304 SupD_Counter_0x304;
} SG_Sig_Grp_0x304;

# define Rte_TypeDef_ComM_InhibitionStatusType
typedef uint8 ComM_InhibitionStatusType;

# define Rte_TypeDef_ComM_UserHandleType
typedef uint16 ComM_UserHandleType;

# define Rte_TypeDef_Dem_DTCGroupType
typedef uint32 Dem_DTCGroupType;

# define Rte_TypeDef_Dem_DTCStatusMaskType
typedef uint8 Dem_DTCStatusMaskType;

# define Rte_TypeDef_Dem_EventIdType
typedef uint16 Dem_EventIdType;

# define Rte_TypeDef_Dem_RatioIdType
typedef uint16 Dem_RatioIdType;

# define Rte_TypeDef_EcuM_TimeType
typedef uint32 EcuM_TimeType;

# define Rte_TypeDef_EcuM_UserType
typedef uint8 EcuM_UserType;

# define Rte_TypeDef_IOHWAB_BOOL
typedef boolean IOHWAB_BOOL;

# define Rte_TypeDef_TimeInMicrosecondsType
typedef uint32 TimeInMicrosecondsType;

# define Rte_TypeDef_BswM_ESH_Mode
typedef uint8 BswM_ESH_Mode;

# define Rte_TypeDef_BswM_ESH_RunRequest
typedef uint8 BswM_ESH_RunRequest;

# define Rte_TypeDef_BswM_ModeDecl_ComFaultState
typedef uint8 BswM_ModeDecl_ComFaultState;

# define Rte_TypeDef_ComM_ModeType
typedef uint8 ComM_ModeType;

# define Rte_TypeDef_Dcm_CommunicationModeType
typedef uint8 Dcm_CommunicationModeType;

# define Rte_TypeDef_Dcm_ConfirmationStatusType
typedef uint8 Dcm_ConfirmationStatusType;

# define Rte_TypeDef_Dcm_ControlDtcSettingType
typedef uint8 Dcm_ControlDtcSettingType;

# define Rte_TypeDef_Dcm_DiagnosticSessionControlType
typedef uint8 Dcm_DiagnosticSessionControlType;

# define Rte_TypeDef_Dcm_EcuResetType
typedef uint8 Dcm_EcuResetType;

# define Rte_TypeDef_Dcm_NegativeResponseCodeType
typedef uint8 Dcm_NegativeResponseCodeType;

# define Rte_TypeDef_Dcm_OpStatusType
typedef uint8 Dcm_OpStatusType;

# define Rte_TypeDef_Dcm_ProtocolType
typedef uint8 Dcm_ProtocolType;

# define Rte_TypeDef_Dcm_RequestKindType
typedef uint8 Dcm_RequestKindType;

# define Rte_TypeDef_Dcm_SecLevelType
typedef uint8 Dcm_SecLevelType;

# define Rte_TypeDef_Dcm_SesCtrlType
typedef uint8 Dcm_SesCtrlType;

# define Rte_TypeDef_Dem_DTCFormatType
typedef uint8 Dem_DTCFormatType;

# define Rte_TypeDef_Dem_DTCKindType
typedef uint8 Dem_DTCKindType;

# define Rte_TypeDef_Dem_DTCOriginType
typedef uint16 Dem_DTCOriginType;

# define Rte_TypeDef_Dem_DTCSeverityType
typedef uint8 Dem_DTCSeverityType;

# define Rte_TypeDef_Dem_DTRControlType
typedef uint8 Dem_DTRControlType;

# define Rte_TypeDef_Dem_DebounceResetStatusType
typedef uint8 Dem_DebounceResetStatusType;

# define Rte_TypeDef_Dem_DebouncingStateType
typedef uint8 Dem_DebouncingStateType;

# define Rte_TypeDef_Dem_EventStatusType
typedef uint8 Dem_EventStatusType;

# define Rte_TypeDef_Dem_IndicatorStatusType
typedef uint8 Dem_IndicatorStatusType;

# define Rte_TypeDef_Dem_InitMonitorReasonType
typedef uint8 Dem_InitMonitorReasonType;

# define Rte_TypeDef_Dem_IumprDenomCondIdType
typedef uint8 Dem_IumprDenomCondIdType;

# define Rte_TypeDef_Dem_IumprDenomCondStatusType
typedef uint8 Dem_IumprDenomCondStatusType;

# define Rte_TypeDef_Dem_IumprReadinessGroupType
typedef uint8 Dem_IumprReadinessGroupType;

# define Rte_TypeDef_Dem_MonitorStatusType
typedef uint8 Dem_MonitorStatusType;

# define Rte_TypeDef_Dem_OperationCycleStateType
typedef uint8 Dem_OperationCycleStateType;

# define Rte_TypeDef_Dem_UdsStatusByteType
typedef uint8 Dem_UdsStatusByteType;

# define Rte_TypeDef_EcuM_BootTargetType
typedef uint8 EcuM_BootTargetType;

# define Rte_TypeDef_EcuM_ModeType
typedef uint8 EcuM_ModeType;

# define Rte_TypeDef_EcuM_ShutdownCauseType
typedef uint8 EcuM_ShutdownCauseType;

# define Rte_TypeDef_EcuM_StateType
typedef uint8 EcuM_StateType;


# ifndef RTE_SUPPRESS_UNUSED_DATATYPES
/**********************************************************************************************************************
 * Unused Data type definitions
 *********************************************************************************************************************/

#  define Rte_TypeDef_AAA_Angle
typedef uint8 AAA_Angle;

#  define Rte_TypeDef_Button1_Control
typedef boolean Button1_Control;

#  define Rte_TypeDef_Button1_State
typedef boolean Button1_State;

#  define Rte_TypeDef_Button2_Control
typedef boolean Button2_Control;

#  define Rte_TypeDef_Button2_State
typedef boolean Button2_State;

#  define Rte_TypeDef_Button3_Control
typedef boolean Button3_Control;

#  define Rte_TypeDef_Button3_State
typedef boolean Button3_State;

#  define Rte_TypeDef_Button4_Control
typedef boolean Button4_Control;

#  define Rte_TypeDef_Button4_State
typedef boolean Button4_State;

#  define Rte_TypeDef_CrcSig_Pack_0
typedef uint8 CrcSig_Pack_0;

#  define Rte_TypeDef_CrcSig_Pack_1
typedef uint32 CrcSig_Pack_1;

#  define Rte_TypeDef_CrcSig_Pack_2
typedef uint32 CrcSig_Pack_2;

#  define Rte_TypeDef_CrcSig_Pack_3
typedef uint8 CrcSig_Pack_3;

#  define Rte_TypeDef_CrcSig_Pack_4
typedef uint32 CrcSig_Pack_4;

#  define Rte_TypeDef_CrcSig_Pack_5
typedef uint32 CrcSig_Pack_5;

#  define Rte_TypeDef_Led1_Control
typedef boolean Led1_Control;

#  define Rte_TypeDef_Led1_Control_1
typedef boolean Led1_Control_1;

#  define Rte_TypeDef_Led1_State
typedef boolean Led1_State;

#  define Rte_TypeDef_Led2_Control
typedef boolean Led2_Control;

#  define Rte_TypeDef_Led2_Control_1
typedef boolean Led2_Control_1;

#  define Rte_TypeDef_Led2_State
typedef boolean Led2_State;

#  define Rte_TypeDef_Led3_Control
typedef boolean Led3_Control;

#  define Rte_TypeDef_Led3_Control_1
typedef boolean Led3_Control_1;

#  define Rte_TypeDef_Led3_State
typedef boolean Led3_State;

#  define Rte_TypeDef_Led4_Control
typedef boolean Led4_Control;

#  define Rte_TypeDef_Led4_Control_1
typedef boolean Led4_Control_1;

#  define Rte_TypeDef_Led4_State
typedef boolean Led4_State;

#  define Rte_TypeDef_PowerMode
typedef uint8 PowerMode;

#  define Rte_TypeDef_Sig_0x114_Used_1
typedef uint8 Sig_0x114_Used_1;

#  define Rte_TypeDef_Sig_0x114_Used_2
typedef uint16 Sig_0x114_Used_2;

#  define Rte_TypeDef_Sig_0x114_Used_3
typedef uint16 Sig_0x114_Used_3;

#  define Rte_TypeDef_Sig_0x114_Used_4
typedef uint16 Sig_0x114_Used_4;

#  define Rte_TypeDef_Sig_0x114_Used_5
typedef uint8 Sig_0x114_Used_5;

#  define Rte_TypeDef_Sig_0x114_Used_6
typedef uint8 Sig_0x114_Used_6;

#  define Rte_TypeDef_Sig_0x402_Used_1
typedef uint8 Sig_0x402_Used_1;

#  define Rte_TypeDef_Sig_0x402_Used_2
typedef uint16 Sig_0x402_Used_2;

#  define Rte_TypeDef_Sig_0x402_Used_3
typedef uint16 Sig_0x402_Used_3;

#  define Rte_TypeDef_Sig_0x402_Used_4
typedef uint16 Sig_0x402_Used_4;

#  define Rte_TypeDef_Sig_0x402_Used_5
typedef uint16 Sig_0x402_Used_5;

#  define Rte_TypeDef_Sig_0x403_Used_1
typedef uint8 Sig_0x403_Used_1;

#  define Rte_TypeDef_Sig_0x403_Used_2
typedef uint16 Sig_0x403_Used_2;

#  define Rte_TypeDef_Sig_0x403_Used_3
typedef uint16 Sig_0x403_Used_3;

#  define Rte_TypeDef_Sig_0x403_Used_4
typedef uint16 Sig_0x403_Used_4;

#  define Rte_TypeDef_Sig_0x403_Used_5
typedef uint16 Sig_0x403_Used_5;

#  define Rte_TypeDef_SupA_Checksum_0x112
typedef uint8 SupA_Checksum_0x112;

#  define Rte_TypeDef_SupA_Counter_0x112
typedef uint8 SupA_Counter_0x112;

#  define Rte_TypeDef_SupB_Checksum_0x400
typedef uint8 SupB_Checksum_0x400;

#  define Rte_TypeDef_SupB_Checksum_0x400_1
typedef uint8 SupB_Checksum_0x400_1;

#  define Rte_TypeDef_SupB_Counter_0x400
typedef uint8 SupB_Counter_0x400;

#  define Rte_TypeDef_SupB_Counter_0x400_1
typedef uint8 SupB_Counter_0x400_1;

#  define Rte_TypeDef_System_Run_Time
typedef uint8 System_Run_Time;

#  define Rte_TypeDef_dtRef_VOID
typedef void * dtRef_VOID;

#  define Rte_TypeDef_dtRef_const_VOID
typedef const void * dtRef_const_VOID;

#  define Rte_TypeDef_ComM_Mode
typedef struct
{
  uint8 ComM_FULL_COM;
} ComM_Mode;

#  define Rte_TypeDef_SG_Sig_Grp_0x110
typedef struct
{
  Led1_State Led1_State;
  Led2_State Led2_State;
  Led3_State Led3_State;
  Led4_State Led4_State;
} SG_Sig_Grp_0x110;

#  define Rte_TypeDef_SG_Sig_Grp_0x111
typedef struct
{
  Button1_State Button1_State;
  Button2_State Button2_State;
  Button3_State Button3_State;
  Button4_State Button4_State;
} SG_Sig_Grp_0x111;

#  define Rte_TypeDef_SG_Sig_Grp_0x112
typedef struct
{
  PowerMode PowerMode;
  SupA_Checksum_0x112 SupA_Checksum_0x112;
  SupA_Counter_0x112 SupA_Counter_0x112;
} SG_Sig_Grp_0x112;

#  define Rte_TypeDef_SG_Sig_Grp_0x113
typedef struct
{
  AAA_Angle AAA_Angle;
} SG_Sig_Grp_0x113;

#  define Rte_TypeDef_SG_Sig_Grp_0x114
typedef struct
{
  Sig_0x114_Used_1 Sig_0x114_Used_1;
  Sig_0x114_Used_2 Sig_0x114_Used_2;
  Sig_0x114_Used_3 Sig_0x114_Used_3;
  Sig_0x114_Used_4 Sig_0x114_Used_4;
  Sig_0x114_Used_5 Sig_0x114_Used_5;
  Sig_0x114_Used_6 Sig_0x114_Used_6;
} SG_Sig_Grp_0x114;

#  define Rte_TypeDef_SG_Sig_Grp_0x400
typedef struct
{
  CrcSig_Pack_3 CrcSig_Pack_0;
  CrcSig_Pack_4 CrcSig_Pack_1;
  CrcSig_Pack_5 CrcSig_Pack_2;
  Led1_Control_1 Led1_Control;
  Led2_Control_1 Led2_Control;
  Led3_Control_1 Led3_Control;
  Led4_Control_1 Led4_Control;
  SupB_Checksum_0x400_1 SupB_Checksum_0x400;
  SupB_Counter_0x400_1 SupB_Counter_0x400;
} SG_Sig_Grp_0x400;

#  define Rte_TypeDef_SG_Sig_Grp_0x401
typedef struct
{
  Button1_Control Button1_Control;
  Button2_Control Button2_Control;
  Button3_Control Button3_Control;
  Button4_Control Button4_Control;
} SG_Sig_Grp_0x401;

#  define Rte_TypeDef_SG_Sig_Grp_0x402
typedef struct
{
  Sig_0x402_Used_1 Sig_0x402_Used_1;
  Sig_0x402_Used_2 Sig_0x402_Used_2;
  Sig_0x402_Used_3 Sig_0x402_Used_3;
  Sig_0x402_Used_4 Sig_0x402_Used_4;
  Sig_0x402_Used_5 Sig_0x402_Used_5;
} SG_Sig_Grp_0x402;

#  define Rte_TypeDef_SG_Sig_Grp_0x403
typedef struct
{
  Sig_0x403_Used_1 Sig_0x403_Used_1;
  Sig_0x403_Used_2 Sig_0x403_Used_2;
  Sig_0x403_Used_3 Sig_0x403_Used_3;
  Sig_0x403_Used_4 Sig_0x403_Used_4;
  Sig_0x403_Used_5 Sig_0x403_Used_5;
} SG_Sig_Grp_0x403;

#  define Rte_TypeDef_Dem_OperationCycleIdType
typedef uint8 Dem_OperationCycleIdType;

#  define Rte_TypeDef_NvM_RequestResultType
typedef uint8 NvM_RequestResultType;

#  define Rte_TypeDef_NvM_ServiceIdType
typedef uint8 NvM_ServiceIdType;

# endif


/**********************************************************************************************************************
 * Constant value definitions
 *********************************************************************************************************************/

# define RTE_START_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

extern CONST(SG_Sig_Grp_0x210, RTE_CONST) Rte_C_SG_Sig_Grp_0x210_0;

extern CONST(SG_Sig_Grp_0x211, RTE_CONST) Rte_C_SG_Sig_Grp_0x211_0;

extern CONST(SG_Sig_Grp_0x212, RTE_CONST) Rte_C_SG_Sig_Grp_0x212_0;

extern CONST(SG_Sig_Grp_0x213, RTE_CONST) Rte_C_SG_Sig_Grp_0x213_0;

extern CONST(SG_Sig_Grp_0x214, RTE_CONST) Rte_C_SG_Sig_Grp_0x214_0;

extern CONST(SG_Sig_Grp_0x216, RTE_CONST) Rte_C_SG_Sig_Grp_0x216_0;

extern CONST(SG_Sig_Grp_0x300, RTE_CONST) Rte_C_SG_Sig_Grp_0x300_0;

extern CONST(SG_Sig_Grp_0x301, RTE_CONST) Rte_C_SG_Sig_Grp_0x301_0;

extern CONST(SG_Sig_Grp_0x302, RTE_CONST) Rte_C_SG_Sig_Grp_0x302_0;

extern CONST(SG_Sig_Grp_0x304, RTE_CONST) Rte_C_SG_Sig_Grp_0x304_0;

# define RTE_STOP_SEC_CONST_UNSPECIFIED
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */
# include "Rte_DataHandleType.h"

/**********************************************************************************************************************
 *  LOCAL DATA TYPES AND STRUCTURES
 *********************************************************************************************************************/

typedef unsigned int Rte_BitType;
/**********************************************************************************************************************
 * type and extern declarations of RTE internal variables
 *********************************************************************************************************************/

/**********************************************************************************************************************
 * Rte Init State Variable
 *********************************************************************************************************************/

# define RTE_STATE_UNINIT    (0U)
# define RTE_STATE_SCHM_INIT (1U)
# define RTE_STATE_INIT      (2U)

# define RTE_START_SEC_VAR_ZERO_INIT_8BIT
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

extern volatile VAR(uint8, RTE_VAR_ZERO_INIT) Rte_InitState; /* PRQA S 3408 */ /* MD_Rte_3408 */
extern volatile VAR(uint8, RTE_VAR_ZERO_INIT) Rte_StartTiming_InitState; /* PRQA S 0850, 3408 */ /* MD_MSR_MacroArgumentEmpty, MD_Rte_3408 */

# define RTE_STOP_SEC_VAR_ZERO_INIT_8BIT
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

# define RTE_START_SEC_VAR_GLOBALSHARED_NOCACHE_ZERO_INIT_8BIT
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

extern volatile VAR(uint8, RTE_VAR_ZERO_INIT_NOCACHE) Rte_InitState_1; /* PRQA S 3408 */ /* MD_Rte_3408 */

# define RTE_STOP_SEC_VAR_GLOBALSHARED_NOCACHE_ZERO_INIT_8BIT
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

# define RTE_START_SEC_VAR_GLOBALSHARED_NOCACHE_ZERO_INIT_8BIT
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

extern volatile VAR(uint8, RTE_VAR_ZERO_INIT_NOCACHE) Rte_InitState_2; /* PRQA S 3408 */ /* MD_Rte_3408 */

# define RTE_STOP_SEC_VAR_GLOBALSHARED_NOCACHE_ZERO_INIT_8BIT
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

# ifdef RTE_CORE

/**********************************************************************************************************************
 * Buffers for unqueued S/R
 *********************************************************************************************************************/

#  define RTE_START_SEC_VAR_INIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

extern VAR(SG_Sig_Grp_0x300, RTE_VAR_INIT) Rte_AppComRx_SG_Sig_Grp_0x300_SR_S_SG_Sig_Grp_0x300; /* PRQA S 3408, 1504 */ /* MD_Rte_3408, MD_MSR_Rule8.7 */
extern VAR(SG_Sig_Grp_0x301, RTE_VAR_INIT) Rte_AppComRx_SG_Sig_Grp_0x301_SR_S_SG_Sig_Grp_0x301; /* PRQA S 3408, 1504 */ /* MD_Rte_3408, MD_MSR_Rule8.7 */
extern VAR(SG_Sig_Grp_0x302, RTE_VAR_INIT) Rte_AppComRx_SG_Sig_Grp_0x302_SR_S_SG_Sig_Grp_0x302; /* PRQA S 3408, 1504 */ /* MD_Rte_3408, MD_MSR_Rule8.7 */
extern VAR(SG_Sig_Grp_0x304, RTE_VAR_INIT) Rte_AppComRx_SG_Sig_Grp_0x304_SR_S_SG_Sig_Grp_0x304; /* PRQA S 3408, 1504 */ /* MD_Rte_3408, MD_MSR_Rule8.7 */
extern VAR(BswM_ModeDecl_ComFaultState, RTE_VAR_INIT) Rte_AppCtrl_BswM_SRI_BswM_MSI_ModeDecl_ComFaultState_BswM_MDGP_ModeDecl_ComFaultState_requestedMode; /* PRQA S 3408, 1504 */ /* MD_Rte_3408, MD_MSR_Rule8.7 */
extern VAR(Meg_Trigger_Type, RTE_VAR_INIT) Rte_AppCtrl_Meg_Trigger_State_0x214_SR_S_Meg_Trigger_State; /* PRQA S 3408, 1504 */ /* MD_Rte_3408, MD_MSR_Rule8.7 */
extern VAR(SG_Sig_Grp_0x210, RTE_VAR_INIT) Rte_AppCtrl_SG_Sig_Grp_0x210_SR_S_SG_Sig_Grp_0x210; /* PRQA S 3408, 1504 */ /* MD_Rte_3408, MD_MSR_Rule8.7 */
extern VAR(SG_Sig_Grp_0x211, RTE_VAR_INIT) Rte_AppCtrl_SG_Sig_Grp_0x211_SR_R_SG_Sig_Grp_0x211; /* PRQA S 3408, 1504 */ /* MD_Rte_3408, MD_MSR_Rule8.7 */
extern VAR(SG_Sig_Grp_0x212, RTE_VAR_INIT) Rte_AppCtrl_SG_Sig_Grp_0x212_SR_R_SG_Sig_Grp_0x212; /* PRQA S 3408, 1504 */ /* MD_Rte_3408, MD_MSR_Rule8.7 */
extern VAR(SG_Sig_Grp_0x213, RTE_VAR_INIT) Rte_AppCtrl_SG_Sig_Grp_0x213_SR_R_SG_Sig_Grp_0x213; /* PRQA S 3408, 1504 */ /* MD_Rte_3408, MD_MSR_Rule8.7 */
extern VAR(SG_Sig_Grp_0x214, RTE_VAR_INIT) Rte_AppCtrl_SG_Sig_Grp_0x214_SR_R_SG_Sig_Grp_0x214; /* PRQA S 3408, 1504 */ /* MD_Rte_3408, MD_MSR_Rule8.7 */
extern VAR(SG_Sig_Grp_0x216, RTE_VAR_INIT) Rte_AppCtrl_SG_Sig_Grp_0x216_SR_R_SG_Sig_Grp_0x216; /* PRQA S 3408, 1504 */ /* MD_Rte_3408, MD_MSR_Rule8.7 */
extern VAR(ComM_ModeType, RTE_VAR_INIT) Rte_AppWakeUpCtrl_App_ComM_Mode_Request_Request_Mode; /* PRQA S 3408, 1504 */ /* MD_Rte_3408, MD_MSR_Rule8.7 */

#  define RTE_STOP_SEC_VAR_INIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

typedef struct
{
  Rte_BitType Rte_ModeSwitchAck_BswM_Switch_ESH_ModeSwitch_BswM_MDGP_ESH_Mode_Ack : 1;
} Rte_SystemApplication_OsCore0_AckFlagsType;

#  define RTE_START_SEC_VAR_INIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

extern VAR(Rte_SystemApplication_OsCore0_AckFlagsType, RTE_VAR_INIT) Rte_SystemApplication_OsCore0_AckFlags;

#  define RTE_STOP_SEC_VAR_INIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

typedef struct
{
  Rte_BitType Rte_RxTimeout_SG_Sig_Grp_0x300_oSupD_Led_Control_oDBCNetWork_89733210_Rx : 1;
  Rte_BitType Rte_RxTimeout_SG_Sig_Grp_0x301_oSupD_Button_Control_oDBCNetWork_188cbd42_Rx : 1;
} Rte_SystemApplication_OsCore0_RxTimeoutFlagsType;

#  define RTE_START_SEC_VAR_ZERO_INIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

extern VAR(Rte_SystemApplication_OsCore0_RxTimeoutFlagsType, RTE_VAR_ZERO_INIT) Rte_SystemApplication_OsCore0_RxTimeoutFlags;

#  define RTE_STOP_SEC_VAR_ZERO_INIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */



/**********************************************************************************************************************
 * Data structures for mode management
 *********************************************************************************************************************/


#  define RTE_START_SEC_VAR_INIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */

extern VAR(BswM_ESH_Mode, RTE_VAR_INIT) Rte_ModeMachine_BswM_Switch_ESH_ModeSwitch_BswM_MDGP_ESH_Mode;

#  define RTE_STOP_SEC_VAR_INIT_UNSPECIFIED
#  include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_MemMap */


# endif /* defined(RTE_CORE) */

#endif /* RTE_TYPE_H */

/**********************************************************************************************************************
 MISRA 2012 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_1039:  MISRA rule: Rule1.2
     Reason:     Same macro and function names are required to meet AUTOSAR spec.
     Risk:       No functional risk. Macro will be undefined before function definition.
     Prevention: Not required.

   MD_Rte_3408:  MISRA rule: Rule8.4
     Reason:     For the purpose of monitoring during calibration or debugging it is necessary to use non-static declarations.
                 This is covered in the MISRA C compliance section of the Rte specification.
     Risk:       No functional risk.
     Prevention: Not required.

*/
