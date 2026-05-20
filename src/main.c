#include"stm32f103xb.h"
int main(void){

init( 0, 1, 2, 3);
while(1){
     pasoNormal(0, 1, 2, 3, 40);
     pasoCompleto(0,1,2,3,40);
     pasoMedio(0,1,2,3,80);
}
}