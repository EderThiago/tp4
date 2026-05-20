#ifndef MOTOR_H
#define MOTOR_H
#include"stm32f103xb.h"

void init(int l0, int l1, int l2, int l3);
void pasoNormal(int l0, int l1, int l2, int l3, int pasos);
void pasoCompleto(int l0, int l1, int l2, int l3, int pasos);
void pasoMedio(int l0, int l1, int l2, int l3, int pasos);

#endif