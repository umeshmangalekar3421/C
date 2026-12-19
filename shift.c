#define BIT(n) (1u<<(n)) 
#include <stdio.h>
#include <stdint.h>

int main (void){
    uint32_t num= 1u;
    num =(num<<32);
    printf("num value is %u",(unsigned)num);
    return 0;
}