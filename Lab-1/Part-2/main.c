/*
 * CSE 1310 Fall 2020
 * Introduction to Programming Using C
 * Lab Programming Assignment
 */

/* 
 * File:   main.c
 * Name:   Yeabsra Gebremeskel
 * UTA ID: 
 * Created on September 3, 2020, 9:18 AM
 */

#include <stdio.h>
#include <stdlib.h>

/*
 * Lab1 Part2 Printing variable values
 */
int main(int argc, char** argv) 
{
        int age1 = 24;   
        int age2;            
        int age3 = 50, age4;
        age4 = 36;
        printf("Printing variable values: \n"); 
        printf("age1 = %d\nage2 = %d\n", age1, age2);  
        printf("age3 = ");
        printf("%d",age3);
        printf("age4 = %d\n",age4);  
        age2 = 9;
        printf("new value of age2 = %d\n",age2);  

                printf("Product of age1 & age2 = %d\n",(age1 * age2) );
        printf("Sum of age1 & age2 = %d\n", (age1 + age2) );         
        printf("");      
        printf("Giving age4 the value of age3 minus age1 so ");
        printf("%d - %d = ",age3,age1);
        age4 = age3 - age1;
        printf("%d\n",age4);
        
        printf("\nage1 = %d and age2 = %d\n",age1,age2);
        age4 = age1 / age2;    
        printf("\nUsing integer variables:        Quotient of %d & %d = %d\n",age1,age2,age4 ); 
        double age5 = age1 / age2 ;  
        printf("Using int division assigned to floating point variables: Quotient of %d & %d = %f\n",age1,age2,age5);
        age5 = age1 / (double) age2 ;   
        printf("Using mixed division with cast assigned to floating point variables: Quotient of %d & (double)%d = %f\n\n",age1,age2,age5);


    return (EXIT_SUCCESS);
}

