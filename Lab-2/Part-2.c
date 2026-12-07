/*
 * CSE 1310 Fall 2020
 * Introduction to Programming Using C
 * Lab Programming Assignment
 */

/* 
 * File:   main.c
 * Author: Yeabsra Gebremeskel
 * Name: Yeabsra Gebremeskel 
 * UTA ID: 
 * Created on October 11, 2020, 11:20 AM
 */

#include <stdio.h>
#include <stdlib.h>


int main(int argc, char** argv) {
    {
 
    printf("%c %c %c %c %c %c %c\n",'Y', 'e', 'a', 'b', 's', 'r', 'a');
    printf("%d %d %d %d %d %d %d\n",(int)'Y', (int)'e', (int)'a', (int)'b', (int)'s', (int)'r', (int)'a');
    
    printf("\n");
    printf("%4c %4c %4c %4c %4c %4c %4c\n",'Y', 'e', 'a', 'b', 's', 'r', 'a');
    printf("%4d %4d %4d %4d %4d %4d %4d\n",(int)'Y', (int)'e', (int)'a', (int)'b', (int)'s', (int)'r', (int)'a'); 
    printf("\n");
}
{ 

 char yeabsra_string[] = {'Y','e','a','b','s','r','a'};
 char i;
 
 for ( i = 0; i<7; i++)
 {
     printf("%4c %4d\n",yeabsra_string[i],(int)yeabsra_string[i]);
 }
 }   
    return (EXIT_SUCCESS);
}

