// 24. Data Transmission
// You are preparing a 32-bit value to send over a communication bus. To ensure compatibility across platforms, you must convert the value into 4 bytes (big-endian order) and store them in a byte array.

 
// Example 1

// Input: value = 0x12345678
// Output: arr[0] = 0x12, arr[1] = 0x34, arr[2] = 0x56, arr[3] = 0x78
// Example 2 

// Input: value = 0x01020304
// Output: arr[0] = 1, arr[1] = 2, arr[2] = 3, arr[3] = 4
#include <stdio.h>
#include <stdint.h>

void convert_to_big_endian(uint32_t value, uint8_t arr[4]) {
    // Your code here
    arr[0]|= (uint8_t)(0xFFu)&(value>>24);
    arr[1]|= (uint8_t)(0xFFu)&value>>16u;
    arr[2]|= (uint8_t)(0xFFu)&value>>8u;
    arr[3]|= (uint8_t)(0xFFu)&value>>0u;
    

}

int main() {
    uint32_t value;
    uint8_t arr[4];
    scanf("%u", &value);
    convert_to_big_endian(value, arr);
    for (int i = 0; i < 4; i++) {
        printf("%u", arr[i]);
        if(i<3){
            printf(" ");
        }
    }
    return 0;
}