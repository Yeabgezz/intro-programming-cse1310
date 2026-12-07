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
 * Created on November 17, 2020, 9:34 PM
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
/*
 * Lab 3 Part 2
 */


//int Winner(int Affiliated_LAN_Party, int Federal_Surprise_Party, int National_Costume_Party, int United_Slumber_Party, int Total_Needed);
//void Print_Winner(int Affiliated_LAN_Party, int Federal_Surprise_Party, int National_Costume_Party, int United_Slumber_Party, int Total_Needed);


int main(int argc, char** argv) 
{
    int voteList [100][4];
    char line [300];
    int index;
    int i;
//____________________________________________________________________________
   
    
    FILE *PartyList; 
PartyList = fopen("PartyList.txt" , "r"); 

if ( PartyList == NULL)
{
    printf("Error: file pointer is null.");
}
else
{
    printf("File found in PartyList.\n" );
}

//__________________________________________________________________________________________________________________________________
    fgets(line, 300, PartyList);
    //printf("%s\n",line);
    
        while(strcmp(line,""))
        {
            sscanf(line, "%d %d %d %d", &(voteList[index][0]), &(voteList[index][1]), &(voteList[index][2]), &(voteList[index][3]));
            printf("%d %d %d %d\n", voteList[i][0], voteList[i][1], voteList[i][2], voteList[i][3]);
            //printf("%d %d %d %d\n", List[index][0], List[index][1], List[index][2], List[index][3]);
            strcpy(line,"");
            fgets(line, 300, PartyList);
            printf("%s",line);
            index++;
         }
            printf("\nThe total number of votes are %d.\n" , index);
//            for ( i = 0; i < index; i++)
//            {
//                printf("%d %d %d %d\n", voteList[i][0], voteList[i][1], voteList[i][2], voteList[i][3]);
//            }
//_____________________________________________________________________________
//_____________________________________________________________________________
    int Affiliated_LAN_Party = 0;
    int Federal_Surprise_Party = 0;
    int National_Costume_Party = 0;
    int United_Slumber_Party = 0;
    int Total_Needed = index / 2 + 1;
    
    for (int i = 0; i <= index; i++)
    {
       // printf("voteList[%d][0]=%d\n ", i, voteList[i][0]);
        if (voteList[i][0] == 1)
        {
            Affiliated_LAN_Party++;
            //printf("ALN\n");
        }
        if (voteList[i][1] == 1)
        {
           Federal_Surprise_Party++;
           //printf("FSN\n");
        }
        if (voteList[i][2] == 1)
        {
            National_Costume_Party++;
           // printf("NCP\n");
        }
        if(voteList[i][3] == 1)
        {
            United_Slumber_Party++;
           // printf("USP\n");
        }
    }
    printf("\nThe total number of votes needed to win the election is %d.\n\n", Total_Needed);
    printf("%d %d %d %d\n", Affiliated_LAN_Party, Federal_Surprise_Party, National_Costume_Party, United_Slumber_Party);
    
//-------------------------------------------------------------------------------------------------------------------------------
    
    if (Affiliated_LAN_Party >= Total_Needed)
    {
        printf("The Affiliated LAN Party has won the election with a total vote of %d",Affiliated_LAN_Party);
    }
    else if (Federal_Surprise_Party >= Total_Needed)
    {
        printf("The Federal Surprise Party has won the election with a total vote of %d",Federal_Surprise_Party);
    }
    else if (National_Costume_Party >= Total_Needed)
    {
        printf("The National Costume Party has won the election with a total vote of %d",National_Costume_Party);
    }
    else if (United_Slumber_Party >= Total_Needed)
    {
        printf("The United Slumber Party Party has won the election with a total vote of %d",United_Slumber_Party || United_Slumber_Party);
    }
    else if (Affiliated_LAN_Party = United_Slumber_Party || Federal_Surprise_Party || National_Costume_Party )
    {
        printf("\nThere was a tie.\n");
    }
    else if (Federal_Surprise_Party = United_Slumber_Party || Affiliated_LAN_Party || National_Costume_Party )
    {
        printf("\nThere was a tie.\n");
    }
    else if (National_Costume_Party = United_Slumber_Party || Federal_Surprise_Party ||Affiliated_LAN_Party )
    {
        printf("\nThere was a tie.\n");
    }
    else if (United_Slumber_Party  = National_Costume_Party || Federal_Surprise_Party ||Affiliated_LAN_Party )
    {
        printf("\nThere was a tie.\n");
    }
      return (EXIT_SUCCESS);
}
  
//int Winner(int Affiliated_LAN_Party, int Federal_Surprise_Party, int National_Costume_Party, int United_Slumber_Party, int Total_Needed )
//{
//    int check = 0;
//        if ((Affiliated_LAN_Party > Total_Needed) || (Federal_Surprise_Party > Total_Needed) || (National_Costume_Party > Total_Needed) || (United_Slumber_Party > Total_Needed ))
//    
//    {
//        check = 1;
//    }
//      return check;
//        
//    }
//
//void Print_Winner(int Affiliated_LAN_Party, int Federal_Surprise_Party, int National_Costume_Party, int United_Slumber_Party, int Total_Needed )
//{
//    if (Affiliated_LAN_Party >= Total_Needed)
//    {
//        printf("The Affiliated LAN Party has won the election with a total vote of %d",Affiliated_LAN_Party);
//    }
//    else if (Federal_Surprise_Party >= Total_Needed)
//    {
//        printf("The Federal Surprise Party has won the election with a total vote of %d",Federal_Surprise_Party);
//    }
//    else if (National_Costume_Party >= Total_Needed)
//    {
//        printf("The National Costume Party has won the election with a total vote of %d",National_Costume_Party);
//    }
//    else if (United_Slumber_Party >= Total_Needed)
//    {
//        printf("The United Slumber Party Party has won the election with a total vote of %d",United_Slumber_Party || United_Slumber_Party);
//    }
//    else if (Affiliated_LAN_Party = United_Slumber_Party || Federal_Surprise_Party ||National_Costume_Party )
//    {
//        printf("There was a tie.");
//    }
//    
//}
