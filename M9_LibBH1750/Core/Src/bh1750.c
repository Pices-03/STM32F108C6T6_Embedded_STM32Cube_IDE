#include "bh1750.h"

void BH1750_Init(BH1750_HandleTypeDef *dev, I2C_HandleTypeDef *hi2c, uint8_t addr)
{
    dev->i2c = hi2c;
    dev->addr = addr;

    uint8_t cmd;

    cmd = 0x01;
    HAL_I2C_Master_Transmit(dev->i2c, dev->addr, &cmd, 1, 100);

    cmd = 0x10;
    HAL_I2C_Master_Transmit(dev->i2c, dev->addr, &cmd, 1, 100);
}

float BH1750_ReadLux(BH1750_HandleTypeDef *dev)
{
    uint8_t data[2];
    if (HAL_I2C_Master_Receive(dev->i2c, dev->addr, data, 2, 100) != HAL_OK)
        return -1.0f; // lỗi thì trả về -1

    uint16_t raw = (data[0] << 8) | data[1];
    return (float)raw / 1.2f;
}
