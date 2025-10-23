*/
Name:Prince Opiyo
Reg no:PA106/G/28776/25
Description:c function to calculate electrical bill
*/

#include<stdio.h>

//function declaration and defination
float calculateElectricalBill(int units)
{
float bill;

if(units<=100)
{
bill=units*10;
}
else if (units<=200)
{
else
{
bill=(100*10)+(100*15)+(units-200)*20;
}

return bill;
}
float calculatefare(float);

//main function
int main(){
int units;
float billAmount;

printf("Enter number of electricity units consumed:");
scanf("%d" , &units);

//function call
billAmount=calculateElectricalBill(units);
printf("Total electricity bill=Ksh.%.2f/n/n",billAmount);

return 0;
}