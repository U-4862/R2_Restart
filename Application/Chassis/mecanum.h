#ifndef MECANUM_H
#define MECANUM_H

#include "struct_typedef.h"
typedef struct {
    int16_t x;      // 左右平移速度 (-1000~1000)
    int16_t y;      // 前后速度 (-1000~1000)
    int16_t rotate; // 旋转速度 (-1000~1000)
} ChassisSpeed_t;

// 全向轮运动学函数
void mecanum_inverse_kinematics(float vx, float vy, float omega, float wheel_rpm[4]);

#endif

