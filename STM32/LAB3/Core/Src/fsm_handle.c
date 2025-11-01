/*
 * fsm_handle.c
 *
 *  Created on: Nov 1, 2025
 *      Author: Sang
 */

#include "global_value.h"


void fsm_handle_mod(){
	if (MODE == MODE_HANDLE){
		if (isButtonPressed(3) == 1){
			setTrafficLightDefault(0);
			setTrafficLightDefault(1);
			LED_STATE[0] = INIT_STATE;
			LED_STATE[1] = INIT_STATE;
			changeMode(MODE_1);
		}

		if (isButtonPressed(1) == 1){
			handle_pattern = 0;
			handle_apply_initial();
			setTimer(2, 25);
		}

		if (isButtonPressed(2) == 1){
			handle_pattern = 1;
			handle_apply_initial();
			setTimer(2, 25);
		}

		if (timer_flag[2] == 1){
			if (handle_pattern == 0) {
				HAL_GPIO_TogglePin(GPIOA, RED1_Pin);
				HAL_GPIO_TogglePin(GPIOA, GREEN2_Pin);
			} else {
				HAL_GPIO_TogglePin(GPIOA, GREEN1_Pin);
				HAL_GPIO_TogglePin(GPIOA, RED2_Pin);
			}
			setTimer(2, 25);
		}
	}
}
