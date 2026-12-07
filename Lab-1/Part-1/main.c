/*
 * CSE 1310 Fall 2020
 * Introduction to Programming Using C
 * Lab Programming Assignment
 */

/* 
 * File:   main.c
 * Name:   Yeabsra Gebremeskel
 * UTA ID: 
 * Created on September 2, 2020, 10:33 PM
 */

#include <stdio.h>
#include <stdlib.h>

/*
 * Lab1 Part1 Testing arithmetic in C
 */
int main(int argc, char** argv) {
    
    
printf("Testing string output and arithmetic with negative numbers\n");
printf("%d\n",23);
printf("%d\n", -84);
printf("%d-%d\n",23,-84);
printf("%d\n",23- -84);


        printf("Testing more output and arithmetic\n");
        printf("7 + 55 = \n");
        printf("%d\n", 7 + 55);
        printf("7.0 + 55.0 = \n");
        printf("%f\n", 7.0 + 55.0);        
        printf("7 + 55 = ");
        printf("%d", 7 + 55); 
        printf("%f\n", 7.0 + 55.0); 
        printf("");     
        
        printf("Mathematically 7 + 55 = %d and %f\n", (7 + 55) , (7.0 + 55.0));

    
    return (EXIT_SUCCESS);
}

