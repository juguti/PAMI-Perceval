/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32g4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define BTN1_Pin GPIO_PIN_13
#define BTN1_GPIO_Port GPIOC
#define BTN1_EXTI_IRQn EXTI15_10_IRQn
#define BTN_FDC_Pin GPIO_PIN_14
#define BTN_FDC_GPIO_Port GPIOC
#define ENABLE1_Pin GPIO_PIN_0
#define ENABLE1_GPIO_Port GPIOA
#define ENABLE2_Pin GPIO_PIN_1
#define ENABLE2_GPIO_Port GPIOA
#define INPUT1_Pin GPIO_PIN_2
#define INPUT1_GPIO_Port GPIOA
#define INPUT2_Pin GPIO_PIN_3
#define INPUT2_GPIO_Port GPIOA
#define INPUT3_Pin GPIO_PIN_4
#define INPUT3_GPIO_Port GPIOA
#define INPUT4_Pin GPIO_PIN_5
#define INPUT4_GPIO_Port GPIOA
#define moteur_1_C1_Pin GPIO_PIN_6
#define moteur_1_C1_GPIO_Port GPIOA
#define moteur_1_C2_Pin GPIO_PIN_7
#define moteur_1_C2_GPIO_Port GPIOA
#define TOF1_XSHUT_Pin GPIO_PIN_0
#define TOF1_XSHUT_GPIO_Port GPIOB
#define TOF2_XSHUT_Pin GPIO_PIN_1
#define TOF2_XSHUT_GPIO_Port GPIOB
#define TOF3_XSHUT_Pin GPIO_PIN_2
#define TOF3_XSHUT_GPIO_Port GPIOB
#define VCP_TX_Pin GPIO_PIN_10
#define VCP_TX_GPIO_Port GPIOB
#define VCP_RX_Pin GPIO_PIN_11
#define VCP_RX_GPIO_Port GPIOB
#define PWM_servo_Pin GPIO_PIN_10
#define PWM_servo_GPIO_Port GPIOA
#define SWDIO_Pin GPIO_PIN_13
#define SWDIO_GPIO_Port GPIOA
#define SWCLK_Pin GPIO_PIN_14
#define SWCLK_GPIO_Port GPIOA
#define SWO_Pin GPIO_PIN_3
#define SWO_GPIO_Port GPIOB
#define moteur_2_C1_Pin GPIO_PIN_6
#define moteur_2_C1_GPIO_Port GPIOB
#define moteur_2_C2_Pin GPIO_PIN_7
#define moteur_2_C2_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
