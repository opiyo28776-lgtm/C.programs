/*
Name:Prince 
Reg no:PA106/G/28776/25
Description:c function to calculate fare
*/

#include <stdio.h>
//function defination and Declaration 
float calculateFare(float distance){
float farePerKm=50.0;
float totalFare =distance * farePerKm;
return totalfare;
}
int main () {
float distance, totalFare;

printf("Enter Distance traveled (in kilometers):");
scanf("%f",&distance);

//function call
totalFare =calculateFare (distance);
printf ("totalFare =Ksh. %.2f\n\n",ttotalFare);

return 0;
}