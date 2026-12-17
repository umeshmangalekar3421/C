#include <stdio.h>
#include <stdint.h>
int main(void){
    printf("the byte storage of char %zu short %zu int %zu long %zu ",sizeof(char),sizeof(short),sizeof(int),sizeof(long));
    return 0;
}