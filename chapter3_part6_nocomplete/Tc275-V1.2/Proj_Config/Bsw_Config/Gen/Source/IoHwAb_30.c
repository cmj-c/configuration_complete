/**********************************************************************************************************************
 *  COPYRIGHT
 *  -------------------------------------------------------------------------------------------------------------------
 *  \verbatim
 *
 *                 This software is copyright protected and proprietary to Vector Informatik GmbH.
 *                 Vector Informatik GmbH grants to you only those rights as set out in the license conditions.
 *                 All other rights remain with Vector Informatik GmbH.
 *  \endverbatim
 *  -------------------------------------------------------------------------------------------------------------------
 *  LICENSE
 *  -------------------------------------------------------------------------------------------------------------------
 *            Module: IoHwAb
 *           Program: MSR_Vector_SLP4
 *          Customer: China FAW Group Corporation
 *       Expiry Date: Not restricted
 *  Ordered Derivat.: TC297TA
 *    License Scope : The usage is restricted to CBD1600956_D01
 *
 *  -------------------------------------------------------------------------------------------------------------------
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *              File: IoHwAb_30.c
 *   Generation Time: 2026-01-24 13:35:15
 *           Project: TC27x - Version 1.0
 *          Delivery: CBD1600956_D01
 *      Tool Version: DaVinci Configurator  5.20.35
 *
 *
 *********************************************************************************************************************/


#define IOHWAB_SOURCE

/**********************************************************************************************************************
 *  INCLUDES
 **********************************************************************************************************************/

/* ===== MODULE INCLUDES ================================================== */
#include "IoHwAb.h" 
#include "IoHwAb_Cbk.h"
#include "IoHwAb_Cfg.h"


/* ===== RTE INCLUDE ====================================================== */
#include "Rte_IoHwAb.h"


/* ===== USER INCLUDES ==================================================== */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK User Includes>
 *********************************************************************************************************************/
/* TODO: Add user includes here */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/



/**********************************************************************************************************************
 *  VERSION CHECK
 **********************************************************************************************************************/
#define IOHWAB_C_MAJOR_VERSION  (6u) 
#define IOHWAB_C_MINOR_VERSION  (1u) 
#define IOHWAB_C_PATCH_VERSION  (0u) 

#if (  (IOHWAB_CFG_MAJOR_VERSION != IOHWAB_C_MAJOR_VERSION) \
    || (IOHWAB_CFG_MINOR_VERSION != IOHWAB_C_MINOR_VERSION) )
        #error "Version numbers of IoHwAb.c and IoHwAb_Cfg.h are inconsistent!"
#endif

#if(   (IOHWAB_SW_MAJOR_VERSION != (3u)) \
    || (IOHWAB_SW_MINOR_VERSION != (0u)) )
    #error "Version numbers of IoHwAb.c and IoHwAb.h are inconsistent!"
#endif

#if(   (IOHWAB_CBK_MAJOR_VERSION != IOHWAB_C_MAJOR_VERSION) \
    || (IOHWAB_CBK_MINOR_VERSION != IOHWAB_C_MINOR_VERSION) )
    #error "Version numbers of IoHwAb.c and IoHwAb_Cbk.h are inconsistent!"
#endif



/**********************************************************************************************************************
 *  LOCAL CONSTANT MACROS
 **********************************************************************************************************************/

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK User Macros>
 *********************************************************************************************************************/
/* TODO: Add user macros here */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/



/**********************************************************************************************************************
 *  GLOBAL DATA
 **********************************************************************************************************************/

/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK User Data>
 *********************************************************************************************************************/
/* TODO: Add user variables here */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/



/**********************************************************************************************************************
 *  GLOBAL FUNCTIONS
 **********************************************************************************************************************/

#define IOHWAB_START_SEC_CODE
#include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * IoHwAb_Init
 **********************************************************************************************************************/
/*! \brief      This method is the IoHwAb initialization function. If initialization is needed, add the code to this
 *              function.
 *  \return     void
 **********************************************************************************************************************/
FUNC(void, IOHWAB_CODE) IoHwAb_Init (void)
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK Initialization Code>
 *********************************************************************************************************************/
  /* TODO: Add the implementation of the initialization code here */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return;
} /* IoHwAb_Init() */



/**********************************************************************************************************************
 *  CLIENT/SERVER PORTS
 **********************************************************************************************************************/


/* ----- Operations Of Client/Server Port IoHwAbCS_LED1 ----- */

/**********************************************************************************************************************
 *  IoHwAb_IoHwAbCS_LED1_IoHwAbOp_LED1_Write
 **********************************************************************************************************************/
/*! \brief      The method IoHwAb_IoHwAbCS_LED1_IoHwAbOp_LED1_Write is an operation of the C/S port 
 *              IoHwAbCS_LED1
 *  \param[in]  IoHwAbOperationArgument         Parameter 'IoHwAbOperationArgument'   
 **********************************************************************************************************************/
FUNC(Std_ReturnType, IOHWAB_CODE) IoHwAb_IoHwAbCS_LED1_IoHwAbOp_LED1_Write(
  IOHWAB_BOOL IoHwAbOperationArgument
)
{
  Std_ReturnType ReturnValue = E_OK;
  
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbCS_LED1_IoHwAbOp_LED1_Write>
 *********************************************************************************************************************/
/* TODO: Add client/server implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return ReturnValue;    
} /* IoHwAb_IoHwAbCS_LED1_IoHwAbOp_LED1_Write() */ /* PRQA S 2006 */ /* MD_MSR_14.7 */


/**********************************************************************************************************************
 *  IoHwAb_IoHwAbCS_LED1_IoHwAbOp_LED1_Read
 **********************************************************************************************************************/
/*! \brief      The method IoHwAb_IoHwAbCS_LED1_IoHwAbOp_LED1_Read is an operation of the C/S port 
 *              IoHwAbCS_LED1
 *  \param[out] IoHwAbOperationArgument         Parameter 'IoHwAbOperationArgument'   
 **********************************************************************************************************************/
FUNC(Std_ReturnType, IOHWAB_CODE) IoHwAb_IoHwAbCS_LED1_IoHwAbOp_LED1_Read(
  P2VAR(IOHWAB_BOOL, AUTOMATIC, RTE_IOHWAB_APPL_VAR) IoHwAbOperationArgument
)
{
  Std_ReturnType ReturnValue = E_OK;
  
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbCS_LED1_IoHwAbOp_LED1_Read>
 *********************************************************************************************************************/
/* TODO: Add client/server implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return ReturnValue;    
} /* IoHwAb_IoHwAbCS_LED1_IoHwAbOp_LED1_Read() */ /* PRQA S 2006 */ /* MD_MSR_14.7 */




/* ----- Operations Of Client/Server Port IoHwAbCS_LED2 ----- */

/**********************************************************************************************************************
 *  IoHwAb_IoHwAbCS_LED2_IoHwAbOp_LED2_Write
 **********************************************************************************************************************/
/*! \brief      The method IoHwAb_IoHwAbCS_LED2_IoHwAbOp_LED2_Write is an operation of the C/S port 
 *              IoHwAbCS_LED2
 *  \param[in]  IoHwAbOperationArgument         Parameter 'IoHwAbOperationArgument'   
 **********************************************************************************************************************/
FUNC(Std_ReturnType, IOHWAB_CODE) IoHwAb_IoHwAbCS_LED2_IoHwAbOp_LED2_Write(
  IOHWAB_BOOL IoHwAbOperationArgument
)
{
  Std_ReturnType ReturnValue = E_OK;
  
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbCS_LED2_IoHwAbOp_LED2_Write>
 *********************************************************************************************************************/
/* TODO: Add client/server implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return ReturnValue;    
} /* IoHwAb_IoHwAbCS_LED2_IoHwAbOp_LED2_Write() */ /* PRQA S 2006 */ /* MD_MSR_14.7 */


/**********************************************************************************************************************
 *  IoHwAb_IoHwAbCS_LED2_IoHwAbOp_LED2_Read
 **********************************************************************************************************************/
/*! \brief      The method IoHwAb_IoHwAbCS_LED2_IoHwAbOp_LED2_Read is an operation of the C/S port 
 *              IoHwAbCS_LED2
 *  \param[out] IoHwAbOperationArgument         Parameter 'IoHwAbOperationArgument'   
 **********************************************************************************************************************/
FUNC(Std_ReturnType, IOHWAB_CODE) IoHwAb_IoHwAbCS_LED2_IoHwAbOp_LED2_Read(
  P2VAR(IOHWAB_BOOL, AUTOMATIC, RTE_IOHWAB_APPL_VAR) IoHwAbOperationArgument
)
{
  Std_ReturnType ReturnValue = E_OK;
  
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbCS_LED2_IoHwAbOp_LED2_Read>
 *********************************************************************************************************************/
/* TODO: Add client/server implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return ReturnValue;    
} /* IoHwAb_IoHwAbCS_LED2_IoHwAbOp_LED2_Read() */ /* PRQA S 2006 */ /* MD_MSR_14.7 */




/* ----- Operations Of Client/Server Port IoHwAbCS_LED3 ----- */

/**********************************************************************************************************************
 *  IoHwAb_IoHwAbCS_LED3_IoHwAbOp_LED3_Write
 **********************************************************************************************************************/
/*! \brief      The method IoHwAb_IoHwAbCS_LED3_IoHwAbOp_LED3_Write is an operation of the C/S port 
 *              IoHwAbCS_LED3
 *  \param[in]  IoHwAbOperationArgument         Parameter 'IoHwAbOperationArgument'   
 **********************************************************************************************************************/
FUNC(Std_ReturnType, IOHWAB_CODE) IoHwAb_IoHwAbCS_LED3_IoHwAbOp_LED3_Write(
  IOHWAB_BOOL IoHwAbOperationArgument
)
{
  Std_ReturnType ReturnValue = E_OK;
  
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbCS_LED3_IoHwAbOp_LED3_Write>
 *********************************************************************************************************************/
/* TODO: Add client/server implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return ReturnValue;    
} /* IoHwAb_IoHwAbCS_LED3_IoHwAbOp_LED3_Write() */ /* PRQA S 2006 */ /* MD_MSR_14.7 */


/**********************************************************************************************************************
 *  IoHwAb_IoHwAbCS_LED3_IoHwAbOp_LED3_Read
 **********************************************************************************************************************/
/*! \brief      The method IoHwAb_IoHwAbCS_LED3_IoHwAbOp_LED3_Read is an operation of the C/S port 
 *              IoHwAbCS_LED3
 *  \param[out] IoHwAbOperationArgument         Parameter 'IoHwAbOperationArgument'   
 **********************************************************************************************************************/
FUNC(Std_ReturnType, IOHWAB_CODE) IoHwAb_IoHwAbCS_LED3_IoHwAbOp_LED3_Read(
  P2VAR(IOHWAB_BOOL, AUTOMATIC, RTE_IOHWAB_APPL_VAR) IoHwAbOperationArgument
)
{
  Std_ReturnType ReturnValue = E_OK;
  
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbCS_LED3_IoHwAbOp_LED3_Read>
 *********************************************************************************************************************/
/* TODO: Add client/server implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return ReturnValue;    
} /* IoHwAb_IoHwAbCS_LED3_IoHwAbOp_LED3_Read() */ /* PRQA S 2006 */ /* MD_MSR_14.7 */




/* ----- Operations Of Client/Server Port IoHwAbCS_LED4 ----- */

/**********************************************************************************************************************
 *  IoHwAb_IoHwAbCS_LED4_IoHwAbOp_LED4_Write
 **********************************************************************************************************************/
/*! \brief      The method IoHwAb_IoHwAbCS_LED4_IoHwAbOp_LED4_Write is an operation of the C/S port 
 *              IoHwAbCS_LED4
 *  \param[in]  IoHwAbOperationArgument         Parameter 'IoHwAbOperationArgument'   
 **********************************************************************************************************************/
FUNC(Std_ReturnType, IOHWAB_CODE) IoHwAb_IoHwAbCS_LED4_IoHwAbOp_LED4_Write(
  IOHWAB_BOOL IoHwAbOperationArgument
)
{
  Std_ReturnType ReturnValue = E_OK;
  
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbCS_LED4_IoHwAbOp_LED4_Write>
 *********************************************************************************************************************/
/* TODO: Add client/server implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return ReturnValue;    
} /* IoHwAb_IoHwAbCS_LED4_IoHwAbOp_LED4_Write() */ /* PRQA S 2006 */ /* MD_MSR_14.7 */


/**********************************************************************************************************************
 *  IoHwAb_IoHwAbCS_LED4_IoHwAbOp_LED4_Read
 **********************************************************************************************************************/
/*! \brief      The method IoHwAb_IoHwAbCS_LED4_IoHwAbOp_LED4_Read is an operation of the C/S port 
 *              IoHwAbCS_LED4
 *  \param[out] IoHwAbOperationArgument         Parameter 'IoHwAbOperationArgument'   
 **********************************************************************************************************************/
FUNC(Std_ReturnType, IOHWAB_CODE) IoHwAb_IoHwAbCS_LED4_IoHwAbOp_LED4_Read(
  P2VAR(IOHWAB_BOOL, AUTOMATIC, RTE_IOHWAB_APPL_VAR) IoHwAbOperationArgument
)
{
  Std_ReturnType ReturnValue = E_OK;
  
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbCS_LED4_IoHwAbOp_LED4_Read>
 *********************************************************************************************************************/
/* TODO: Add client/server implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return ReturnValue;    
} /* IoHwAb_IoHwAbCS_LED4_IoHwAbOp_LED4_Read() */ /* PRQA S 2006 */ /* MD_MSR_14.7 */




/* ----- Operations Of Client/Server Port IoHwAbCS_Button1 ----- */

/**********************************************************************************************************************
 *  IoHwAb_IoHwAbCS_Button1_IoHwAbOp_Button1_Read
 **********************************************************************************************************************/
/*! \brief      The method IoHwAb_IoHwAbCS_Button1_IoHwAbOp_Button1_Read is an operation of the C/S port 
 *              IoHwAbCS_Button1
 *  \param[out] IoHwAbOperationArgument         Parameter 'IoHwAbOperationArgument'   
 **********************************************************************************************************************/
FUNC(Std_ReturnType, IOHWAB_CODE) IoHwAb_IoHwAbCS_Button1_IoHwAbOp_Button1_Read(
  P2VAR(IOHWAB_BOOL, AUTOMATIC, RTE_IOHWAB_APPL_VAR) IoHwAbOperationArgument
)
{
  Std_ReturnType ReturnValue = E_OK;
  
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbCS_Button1_IoHwAbOp_Button1_Read>
 *********************************************************************************************************************/
/* TODO: Add client/server implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return ReturnValue;    
} /* IoHwAb_IoHwAbCS_Button1_IoHwAbOp_Button1_Read() */ /* PRQA S 2006 */ /* MD_MSR_14.7 */




/* ----- Operations Of Client/Server Port IoHwAbCS_Button2 ----- */

/**********************************************************************************************************************
 *  IoHwAb_IoHwAbCS_Button2_IoHwAbOp_Button2_Read
 **********************************************************************************************************************/
/*! \brief      The method IoHwAb_IoHwAbCS_Button2_IoHwAbOp_Button2_Read is an operation of the C/S port 
 *              IoHwAbCS_Button2
 *  \param[out] IoHwAbOperationArgument         Parameter 'IoHwAbOperationArgument'   
 **********************************************************************************************************************/
FUNC(Std_ReturnType, IOHWAB_CODE) IoHwAb_IoHwAbCS_Button2_IoHwAbOp_Button2_Read(
  P2VAR(IOHWAB_BOOL, AUTOMATIC, RTE_IOHWAB_APPL_VAR) IoHwAbOperationArgument
)
{
  Std_ReturnType ReturnValue = E_OK;
  
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbCS_Button2_IoHwAbOp_Button2_Read>
 *********************************************************************************************************************/
/* TODO: Add client/server implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return ReturnValue;    
} /* IoHwAb_IoHwAbCS_Button2_IoHwAbOp_Button2_Read() */ /* PRQA S 2006 */ /* MD_MSR_14.7 */




/* ----- Operations Of Client/Server Port IoHwAbCS_Button3 ----- */

/**********************************************************************************************************************
 *  IoHwAb_IoHwAbCS_Button3_IoHwAbOp_Button3_Read
 **********************************************************************************************************************/
/*! \brief      The method IoHwAb_IoHwAbCS_Button3_IoHwAbOp_Button3_Read is an operation of the C/S port 
 *              IoHwAbCS_Button3
 *  \param[out] IoHwAbOperationArgument         Parameter 'IoHwAbOperationArgument'   
 **********************************************************************************************************************/
FUNC(Std_ReturnType, IOHWAB_CODE) IoHwAb_IoHwAbCS_Button3_IoHwAbOp_Button3_Read(
  P2VAR(IOHWAB_BOOL, AUTOMATIC, RTE_IOHWAB_APPL_VAR) IoHwAbOperationArgument
)
{
  Std_ReturnType ReturnValue = E_OK;
  
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbCS_Button3_IoHwAbOp_Button3_Read>
 *********************************************************************************************************************/
/* TODO: Add client/server implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return ReturnValue;    
} /* IoHwAb_IoHwAbCS_Button3_IoHwAbOp_Button3_Read() */ /* PRQA S 2006 */ /* MD_MSR_14.7 */




/* ----- Operations Of Client/Server Port IoHwAbCS_Button4 ----- */

/**********************************************************************************************************************
 *  IoHwAb_IoHwAbCS_Button4_IoHwAbOp_Button4_Read
 **********************************************************************************************************************/
/*! \brief      The method IoHwAb_IoHwAbCS_Button4_IoHwAbOp_Button4_Read is an operation of the C/S port 
 *              IoHwAbCS_Button4
 *  \param[out] IoHwAbOperationArgument         Parameter 'IoHwAbOperationArgument'   
 **********************************************************************************************************************/
FUNC(Std_ReturnType, IOHWAB_CODE) IoHwAb_IoHwAbCS_Button4_IoHwAbOp_Button4_Read(
  P2VAR(IOHWAB_BOOL, AUTOMATIC, RTE_IOHWAB_APPL_VAR) IoHwAbOperationArgument
)
{
  Std_ReturnType ReturnValue = E_OK;
  
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbCS_Button4_IoHwAbOp_Button4_Read>
 *********************************************************************************************************************/
/* TODO: Add client/server implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return ReturnValue;    
} /* IoHwAb_IoHwAbCS_Button4_IoHwAbOp_Button4_Read() */ /* PRQA S 2006 */ /* MD_MSR_14.7 */




/* ----- Operations Of Client/Server Port IoHwAbCS_KL15 ----- */

/**********************************************************************************************************************
 *  IoHwAb_IoHwAbCS_KL15_IoHwAbOp_KL15_Read
 **********************************************************************************************************************/
/*! \brief      The method IoHwAb_IoHwAbCS_KL15_IoHwAbOp_KL15_Read is an operation of the C/S port 
 *              IoHwAbCS_KL15
 *  \param[out] IoHwAbOperationArgument         Parameter 'IoHwAbOperationArgument'   
 **********************************************************************************************************************/
FUNC(Std_ReturnType, IOHWAB_CODE) IoHwAb_IoHwAbCS_KL15_IoHwAbOp_KL15_Read(
  P2VAR(IOHWAB_BOOL, AUTOMATIC, RTE_IOHWAB_APPL_VAR) IoHwAbOperationArgument
)
{
  Std_ReturnType ReturnValue = E_OK;
  
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbCS_KL15_IoHwAbOp_KL15_Read>
 *********************************************************************************************************************/
/* TODO: Add client/server implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return ReturnValue;    
} /* IoHwAb_IoHwAbCS_KL15_IoHwAbOp_KL15_Read() */ /* PRQA S 2006 */ /* MD_MSR_14.7 */



/**********************************************************************************************************************
 *  SENDER/RECEIVER PORTS
 **********************************************************************************************************************/


/**********************************************************************************************************************
 *  RUNNABLES
 **********************************************************************************************************************/

/**********************************************************************************************************************
 *  IoHwAb_IoHwAbRunnable
 **********************************************************************************************************************/
/*! \brief      The method IoHwAbRunnable is a user defined runnable entity function that will be called
 *              every 5 msec by the RTE.
 *  \retval     void
 **********************************************************************************************************************/
FUNC(void, IOHWAB_APPL_CODE) IoHwAb_IoHwAbRunnable(void)
{
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           <USERBLOCK IoHwAbRunnable>
 *********************************************************************************************************************/
/* TODO: Add runnable implementation here. */
/**********************************************************************************************************************
 * DO NOT CHANGE THIS COMMENT!           </USERBLOCK>
 *********************************************************************************************************************/

  return;
} /* IoHwAb_IoHwAbRunnable() */ 



/**********************************************************************************************************************
 *  SCHEDULABLES
 **********************************************************************************************************************/



/* Hint: IoHwAb_GetVersionInfo() has been removed from the code. Use the configuration switch 'IoHwAbVersionInfoApi'
   to enable it. */



/* Section for deleted/unregonized user blocks: */
#if 0
#endif


#define IOHWAB_STOP_SEC_CODE
#include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */
/**********************************************************************************************************************
 *  END OF FILE: IoHwAb_30.c
 **********************************************************************************************************************/
