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
 * Lab 3 Part 1.b
 */
int main(int argc, char** argv) 
{
 char    state_abbreviation[10];
 double  COVID_19_cases; 
 double  state_population;
// part b
 char State[20][10];
 double Populations [20][10];
 int index;
 
 FILE *US_COVID_Status; 
 US_COVID_Status = fopen("USCOVID19_Data.txt" , "r"); 
  
if (US_COVID_Status == NULL)
{
    printf("Error: file pointer is null.");
}
else
{
    printf("COVID-19 state data for March 30, 2020.\n" );
      printf ("ST\tCases\t\tPopulation\n");
}
 while (!feof (US_COVID_Status))
 {
     fscanf(US_COVID_Status , "%s" , state_abbreviation);
     fscanf(US_COVID_Status , "%lf" , &COVID_19_cases);
     fscanf(US_COVID_Status , "%lf" , &state_population);
    //start of part b
     strcpy(State[index],state_abbreviation);
     Populations[index][0] =  COVID_19_cases;
     Populations[index][1] = state_population;
     printf("%s \t%lf \t%lf\n", State[index] , Populations[index][0] , Populations[index][1]);
     index++;
     
 }   
        fclose(US_COVID_Status);
   printf("\nAll data has been read from USCOVID19_Data.txt\n");
    return (EXIT_SUCCESS);
}
