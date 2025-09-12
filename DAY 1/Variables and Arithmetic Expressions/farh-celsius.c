#include <stdio.h>

int main(){
    float celsius, farh;
    float lower, upper, step;

    lower = 0;
    upper = 300;
    step = 20;

    celsius = lower;

    printf("Print Celsius-Fahrenheit table for celsius = 0, 20, ..., 300 \n");
    printf(" C\t\tF \n");
    while(celsius <= upper){
        farh = (celsius * 9.0/5.0) + 32;
        printf("%3.0f\t%6.1f \n", celsius, farh);
        celsius = celsius + step;
    }
}
