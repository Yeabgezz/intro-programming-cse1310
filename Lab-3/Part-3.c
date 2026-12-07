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
 * Created on October 28, 2020, 7:13 PM
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
/*
 * 
 */

int Longest_Word (char words[]);
void bubbleSortInt(char term [100][30], int size);

int main(int argc, char** argv)
{
    char line [300];
    char words [100][30];
    int index = 0;
    char *word;
    int i;
    int length;
    
    
   FILE *WordList;
    WordList = fopen("WordList.txt", "r");
  
if ( WordList == NULL)
{
    printf("Error: file pointer is null.");
}
else
{
    printf("File found in WordList.\n\n" );
}
    while (!feof (WordList))
    {
        fgets(line, 300, WordList);
        word = strtok (line," ");
        
        while (word!= NULL)
        {
            if (isalpha(word[0]) && (strlen(word)> 0))
            {
                strcpy(words[index], word);
                index++;
            }
            word = strtok(NULL," ");
            
        }
    }
    for (i = 0; i < index - 1; i++)
    {
        printf("%s\n",words[i]);
    }
   
    // Longest Word
    for (int i = 0; i < 100; i++)
    {
        if (strlen(words[index]) < strlen(words[i]))
        {
            //index = i;
            strcpy(words[index],words[i]);
        }
    }
    printf("\nThe longest in the file is %s ", words[index]);
    
    
    // Shortest Word
    for (int i = 0; i < 100; i++)
    {
        if (strlen(words[index]) > strlen(words[i]))
        {
            //index = i;
            strcpy(words[index],words[i]);
        }
    }
    printf("\nThe shortest in the file is %s. ", words[index]);
    
    //------------------------------------------------------------------------------
    //Finding Cat
    
    char *find_Cat;
    for (int i = 0; i < 100; i++)
    {
        find_Cat = strstr(words[i], "cat");
        if (i < 60) 
        {
            if (find_Cat)
                printf("\nThe first appearance of 'cat' is %s.\n", words[i]);
        }
    }
    
   bubbleSortInt(words, index-1 );
   
    return (EXIT_SUCCESS);
}

void bubbleSortInt(char term [100][30], int size)
{
    char temp[30];
   
     for (int outer = 1; outer <= size;  outer++)
    
         for (int i = 0; i < size-outer ; i++)
       
             if (strcmp(term[i], term[i+1]) > 0)
         {
             strcpy(temp, term[i]);
             strcpy(term[i], term [i+1]);
             strcpy(term[i+1], temp);
         }
         
    for(int i = 0; i < size; i++)
    {
        printf("Word[%d] - %s\n", i, term[i]);
    }
}

