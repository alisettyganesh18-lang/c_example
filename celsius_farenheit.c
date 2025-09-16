//convert celsius to farenheit and farenheit to celsius
#include<stdio.h>
int main(){
    int celsius;
    int farenheit;
    printf("Enter celsius temperature: ");
    scanf("%d",&celsius);
    printf("Celsius to farenheit of %d is :%f\n ",celsius,((9.0/5.0)*celsius)+32);
    printf("Enter farenheit temperature: ");
    scanf("%d",&farenheit);
    printf("Farenheit to celsius of %d is :%f ",farenheit,(5.0/9.0)*(farenheit-32));
    return 0;
}