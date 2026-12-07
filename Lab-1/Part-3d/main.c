/*
 * CSE 1310 Fall 2020
 * Introduction to Programming Using C
 * Lab Programming Assignment
 */

/* 
 * File:   main.c
 * Name:   Yeabsra Gebremeskel
 * UTA ID: 
 * Created on September 7, 2020, 9:33 PM
 */

#include <stdio.h>
#include <stdlib.h>

/*
 * Lab1 Part 3 Finding the sum of two fractions
 */
int main(int argc, char** argv)

    {      
        int a = 3;
        int b = 4;
        int c = -5;
        int d = 5;

        printf("Original fractions are ");
        printf("%d/%d and %d/%d\n",a,b,c,d);
        
        int num1st = a * d;
        int num2nd = b * c;
        int denom = b * d;
        printf("The terms in the numerator are ");
        printf("%d and %d and the denominator is %d\n",num1st, num2nd, denom);
        
       float fractionSum = (num1st + num2nd)/ (double) denom;
        printf("The equation for the sum of two fractions is ");
        printf("(%d + %d)/%d = %d/%d\n",num1st, num2nd, denom, (num1st + num2nd), denom);

        printf("The sum of the two fractions is %f", fractionSum);   

return (EXIT_SUCCESS);
} 