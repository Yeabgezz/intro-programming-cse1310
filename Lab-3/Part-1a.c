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
 * Created on November 11, 2020, 10:35 PM
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


/*
 * Lab 3 Part 1.a
 */
int main(int argc, char** argv) 
{
 char    state_abbreviation[10];
 double  COVID_19_cases; 
 double  state_population;

FILE *US_COVID_Status; 
US_COVID_Status = fopen("USCOVID19Data.txt" , "r"); 
  
if (US_COVID_Status == NULL)
{
    printf("Error: file pointer is null.");
}
else
{
    printf("COVID-19 state data for March 30, 2020.\n" );
    printf ("\nST \tCases\t  Population\n");
}
 while (!feof (US_COVID_Status))
 {
     fscanf(US_COVID_Status , "%s" , &state_abbreviation);
     fscanf(US_COVID_Status , "%lf" , &COVID_19_cases);
     fscanf(US_COVID_Status , "%lf" , &state_population);
 
     printf("%2s %10.2lf %15.2lf\n", state_abbreviation , COVID_19_cases , state_population);

 }   
        fclose(US_COVID_Status);
    printf("\nAll data has been read from US_COVID_Status.txt\n");
    return (EXIT_SUCCESS);
}
