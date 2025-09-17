//
// Created by jan.fuka on 17.09.2025.
//




//1101 0111 - původní data
//0000 1101 - data
//0000 1100 - maska pro status
//0000 0001 - stav


//1101 0111
//0000 0011 - maska
//0000 0011

#include <stdio.h>

void print_data(char input_data) {
    int address = input_data & 0b00000011;
    int state = (input_data & 0b00001100) >> 2;
    int data = (input_data & 0b11110000) >> 4;

    printf("address = %d\n", address);
    printf("state = %d\n", state);
    printf("data = %d\n", data);


}

char build_data(char data, char state ,char address) {
//0000 0000
    char output = 0;
    //0000 1101
    output = data;
    //0011 0100
    output = output << 2;
    //0011 0101
    output = output | state;
    //1101  0100
    output = output << 2;
    //1101 0111
    output = output | address;
    return output;

}

void change_number(int* pts) {
    printf("pts=%d\n", pts);
    *pts = 6;

}

int main(void) {
    int number = 5;
    change_number(&number);
    printf("%d\n", number);
    printf("size of pointer %d\n", sizeof(int*));
    printf("size of pointer %d\n", sizeof(char*));
    printf("size of pointer %d\n", sizeof(short*));
    printf("size of pointer %d\n", sizeof(void*));
    return 0;

}