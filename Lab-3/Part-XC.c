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
 * Lab 3 Extra Credit 
 */


int highestNumCases (double Populations[], int size);
void highest_percentage (double Populations[], int length );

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
 US_COVID_Status = fopen("US_COVID_STATUS_XC.txt" , "r"); 
  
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
     Populations[0][index] =  COVID_19_cases;
     Populations[1][index] = state_population;
     // Added for part c
     
      // Part c
    Percent = (Populations[0][index] /  Populations[1][index] ) * 100 ;
    Populations[2][index] = Percent;
    printf("%2s %10.2lf %15.2lf %12.6lf\n", State[index] , Populations[0][index] , Populations[1][index] , Populations[2][index]);
     index++;
    
 }   
   printf("\nAll data has been read from US_COVID19Data.txt\n");
   
   
   
   //Part d
   int size = (sizeof(Populations[1]))/ (sizeof(Populations[1][0])) ;
   int highest = highestNumCases (Populations[0], size);
   printf("%s has the highest number of cases at %lf.", State[highest] , Populations[0][highest]);
  
   //Extra Credit
   int length = (sizeof(Populations[2]))/ (sizeof(Populations[2][0])) ;
   highest_percentage (Populations[2], length);

 
    fclose(US_COVID_Status);
    return (EXIT_SUCCESS);
}


int highestNumCases (double Populations[], int size)
{
   int highest = 0;
   
   for (int i=0; i < size; i++ )
   {
       if ( Populations[highest] < Populations[i])
        {
          highest = i;
        }
   }
   return highest;
}

void highest_percentage (double Populations[], int length )
{
  double first = 0;
  double second = 0;
  double third = 0;
   
   //printf("\n%d  %d" , (sizeof(Populations)),sizeof(Populations[0]) );
  
    for( int i = 0; i < (length) ; i++)
       
    {
        if( Populations[i]> first)
        {
            third = second;
            second = first;
            first = Populations[i];
        }
        else if (Populations[i]> second)
        {
            third = second;
            second = Populations[i];
        }
    else if (Populations[i]> third)
        {
            third = Populations[i];
        }
    }
  
  printf("\nThe three highest percentage are:\n");
 
  printf("\tThe first highest percentage is %lf.\n", first);
  printf("\tThe second highest percentage is %lf.\n", second);
  printf("\tThe third highest percentage is %lf.\n", third);
   
}

