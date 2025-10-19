#ifndef INC_BH1750_H_
#define INC_BH1750_H_

#include "stm32f1xx_hal.h"

typedef struct {
    I2C_HandleTypeDef *i2c;
    uint8_t addr;
} BH1750_HandleTypeDef;

/* API */
void  BH1750_Init(BH1750_HandleTypeDef *dev, I2C_HandleTypeDef *hi2c, uint8_t addr);
float BH1750_ReadLux(BH1750_HandleTypeDef *dev);

#endif /* INC_BH1750_H_ */
