#include <stdio.h>
#include <stdint.h>
#define BIT(n) (1u<<(n))
int main(void){
uint8_t a = 100;
uint8_t b  = 200; 
int c=b+a;
printf("%d",c);
    return 0;
}