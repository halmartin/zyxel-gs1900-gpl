/*
 * Copyright (C) 2009 Realtek Semiconductor Corp. 
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated, 
 * modified or distributed under the authorized license from Realtek. 
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER 
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED. 
 *
 * $Revision$
 * $Date$
 *
 * Purpose : SoC register definition
 *
 * Feature : Define the time setting
 *
 */

#ifndef __TIME_SETTING_H__
#define __TIME_SETTING_H__

#ifndef TIME_SETTING_DEFINIED
#define TIME_SETTING_DEFINIED

#ifndef REALTEK_HZ
#define REALTEK_HZ 100
#endif

#ifndef TICK_USEC
#define TICK_USEC  (1000000/REALTEK_HZ)
#endif /* end of TICK_USEC */

#endif /* end of TIME_SETTING_DEFINIED */

#endif /* end of __TIME_SETTING_H__ */

