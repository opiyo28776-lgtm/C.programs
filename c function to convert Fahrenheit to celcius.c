/*
Name:Prince 
Reg no:PA106/G/28776/25
Description:c function to convert Fahrenheit to celcius
*/
#include <stdio.h>

// Function Declaration and Definition
float convertToCelsius(float fahrenheit) {
    float celsiusTemp = (fahrenheit - 32) * 5.0 / 9.0;
    return celsiusTemp;
}

//Main Function
int main() {
    float fahrenheit, celsiusTemp;

    // Prompting user to enter temperature in Fahrenheit
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    // Function call
    celsiusTemp = convertToCelsius(fahrenheit);
    printf("Temperature in Celsius: %.2fC\n", celsiusTemp);

    return 0;
}
