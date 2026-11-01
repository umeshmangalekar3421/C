#include <stdio.h>
int main(){
    int num= 12;
    char ch ='u';
    char name[]= {'U','M','E','S','H','0'};
    char name1[]= "UMESH";
    float f= 1.3;
    double d = 12.1817;
    printf("%f \n",d);
    printf("%e \n",d);
    printf("%o \n",num);
    printf("%x \n",num);
    printf("%s \n", name1);
    printf("%s \n", name);
    printf("%p \n",name);
    printf("%20s\n", name1);
    printf("%-20s\n", name1);
    printf("%20.5s\n", name1);
    printf("%-20.3s\n", name1);
    
    return 0;
}