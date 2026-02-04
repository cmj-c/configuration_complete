/*
 * AppCtrl.c
 *
 *  Created on: 2023��8��8��
 *      Author: Administrator
 */


/*
 * AppCtrl.c
 *
 *  Created on: 2023��5��17��
 *      Author: Administrator
 */


#include "Rte_AppCtrl.h"
#include "IfxStm_reg.h"
#include "CanIf.h"
#include "WakeUpCdd.h"

uint16 E_Sig_0x302_Used_1_LAST = 0;

PduInfoType INTER_DATA;
uint8 MEG_DATA[8] = {0};

void CanInter_Transmit(void);

FUNC(void, AppCtrl_CODE) AppCtrl_Init(void)
{
	INTER_DATA.SduDataPtr = &MEG_DATA[0];
	INTER_DATA.SduLength = 8;
}

void Sys_Wait_Us(uint32 Wtime)
{
	static uint32 SysCurrentTime = 0;
	static uint32 SysRunTime = 0;
	static uint32 CurrentWTime = 0;

	SysCurrentTime = (((uint32)STM0_TIM0.U) / 80);
	do{
		SysRunTime = (((uint32)STM0_TIM0.U) / 80);
		if(SysRunTime >= SysCurrentTime)
		{
			CurrentWTime = SysRunTime - SysCurrentTime;
		}
		else
		{
			CurrentWTime = SysRunTime + ((uint32)4294967295 - SysCurrentTime);
		}
	}while(CurrentWTime < Wtime);

}

void Sys_Wait_Ms(uint32 Wtime)
{
	static uint32 SysCurrentTime = 0;
	static uint32 SysRunTime = 0;
	static uint32 CurrentWTime = 0;


	SysCurrentTime = (((uint32)STM0_TIM0.U) / 80);
	do{
		SysRunTime = (((uint32)STM0_TIM0.U) / 80);
		if(SysRunTime >= SysCurrentTime)
		{
			CurrentWTime = SysRunTime - SysCurrentTime;
		}
		else
		{
			CurrentWTime = SysRunTime + ((uint32)4294967295 - SysCurrentTime);
		}
	}while(CurrentWTime < (uint32)(Wtime * 1000));
}

FUNC(void, AppCtrl_CODE) AppCtrl_MainFunction(void)
{
	boolean Meg_Trigger_State = 0;
	SG_Sig_Grp_0x302 SG_Sig_Grp_0x302_AppCtrl;

	Rte_Read_SG_Sig_Grp_0x302_SR_S_SG_Sig_Grp_0x302(&SG_Sig_Grp_0x302_AppCtrl);

	if(SG_Sig_Grp_0x302_AppCtrl.E_Sig_0x302_Used_1 != E_Sig_0x302_Used_1_LAST)
	{
		Meg_Trigger_State = 1;
		E_Sig_0x302_Used_1_LAST = SG_Sig_Grp_0x302_AppCtrl.E_Sig_0x302_Used_1;
	}
	else
	{
		Meg_Trigger_State = 0;
	}

	Rte_Write_Meg_Trigger_State_0x214_SR_S_Meg_Trigger_State(Meg_Trigger_State);

	CanInter_Transmit();
	WakeUpCdd_MainFunction();

}

void CanInter_Transmit(void)
{
	CanIf_Transmit(CanIfTxPduHnd_INTER_SEND_oDBCNetWork_INTER1_c4764d88_Tx, &INTER_DATA);
}



