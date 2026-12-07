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
 * Lab 3 Part 1.c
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
 // part c
 double Percent;
 
 FILE *US_COVID_Status; 
 US_COVID_Status = fopen("US_COVID19_Data.txt" , "r"); 
  
if (US_COVID_Status == NULL)
{
    printf("Error: file pointer is null.");
}
else
{
    printf("COVID-19 state data for March 30, 2020.\n" );
    printf ("\nST \tCases\t  Population\t  Percent\n");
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
      // Part c
    Percent = (Populations[index][0] /  Populations[index][1] ) * 100 ;
    Populations[index][2] = Percent;
    
    printf("%2s %10.2lf %15.2lf %12.6lf\n", State[index] , Populations[index][0] , Populations[index][1] , Populations[index][2]);
     index++;
    
 }   

 fclose(US_COVID_Status);
   printf("\nAll data has been read from US_COVID19_Data.txt\n");
    return (EXIT_SUCCESS);
}
