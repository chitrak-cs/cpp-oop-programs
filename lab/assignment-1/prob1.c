// Chitrak Betal

//1. Write a program that will have an integer variable and a pointer (say, p) pointing to it. 
//Also have a pointer to pointer pointing to p. Take the value for the integer variable and print it using p, and pp.

#include<stdio.h>
int main(){
    printf("Enter the required number: ");
    int x;
    scanf("%d",&x);
    int *p; // first pointer is initialised
    int **pp; // pointer to a pointer is defined using **
    p = &x; // pointer p is assigned to point to the address of the x
    pp = &p;
    printf("The value of the integer using first pointer is : %d\n",*p);
    printf("The value of the interge using second pointer : %d",**pp);
    return 0;
}