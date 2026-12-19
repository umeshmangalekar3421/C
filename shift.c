#define BIT(n) (1u<<(n)) 
#include <stdio.h>
#include <stdint.h>

int main (void){
    int32_t num= -4444;
    num =(num>>16);
    printf("num value is %d",num);
    return 0;
}