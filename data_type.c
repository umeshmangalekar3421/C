#include <stdio.h>
#include <stdint.h>

int main(void){
    int count=3421;
    unsigned number = 254;
    float a = 2.45;
    char b = 'b';
    uint8_t c = 255;
    printf("%d %u %.3f %c %u",count,number , (double)a,b,c);
    b='c';
    printf("\n %c ",b);
    return 0;
}