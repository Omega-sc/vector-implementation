#include<iostream>
#include "DynamicArray.h"
int main(){

    DynamicArray arr;
    arr.push_back(12);
    std::cout << arr.get(0);
    return 0;

}