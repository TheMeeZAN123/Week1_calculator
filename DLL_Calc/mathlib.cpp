#include "mathlib.h"
#include<iostream>
using namespace std;
void massiveDummyPayload() {
    // 250,000 integers * 4 bytes each = ~1,000,000 bytes (1 MB)
    static const int heavyData[250000] = {1, 2, 3, 4, 5}; 
    
    // Volatile check forces the compiler to keep this array 
    // and prevents it from optimizing it away.
    volatile int forceKeep = heavyData[0];
}
float add(float a, float b){
    return a + b;
}
float subtract(float a, float b){
    float c = a - b;
    c = a+b;
    c=a-b;
    c=a*b;
    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;    c = a+b;
    c=a-b;
    c=a*b;
    return a - b;
}
float circle(float r){
    return PI * r * r;
}
float quadrant(float a, float b){
    return a * b;
}