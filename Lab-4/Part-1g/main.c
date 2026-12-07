/* 
 * File:   main.c
 * Author: Yeabsra Gebremeskel
 * Name: Yeabsra Gebremeskel 
 * UTA ID: 
 * Created on November 30, 2020, 5:28 PM
 */
 
 /*
  * Lab4Part1a:  Address all of the elements below to change the given code
  * Meaningful names - Replace generic / meaningless variable and function names with meaningful names
  * Hard coded numbers 
  *     in declarations - replace fixed numeric values with constant names defined below for sizes
  *     in accessing array elements - replace
  *     fixed numeric values with constant names defined below for columns
  * Formatting and indentation - Use the notes in the code to modify the code so that formatting and indentation is consistent throughout whole program
  * Comments - Add comments as noted to explain various parts of the code
  *      in some places, questions are given to help you write comments
  */


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAXLINELEN 256

// Constants for sizes
const int MAXGIFTS = 100;
const int MAXNUMS = 8;
const int MAXSTRS = 3;
const int MAXNAMELEN = 128;

// Constants for columns
const int PRICE = 0;
const int QUANT = 1;  // QUANT means quantity
const int SHIP = 2;   // SHIP means shipping
const int TAX = 3;   
const int TOTAL = 4;

const int CAT = 0;   // CAT means category
const int ITEM = 1;  // ITEM means item name

void gift_Info (char Catagory_items [MAXGIFTS][MAXSTRS][MAXNAMELEN], double Net_Price [MAXGIFTS][MAXNUMS], int i);  // after making changes below, change these names consistently with other changes
double Total_Calculation (double Net_Price [MAXGIFTS][MAXNUMS], int i);   // after making changes below, change these names consistently with other changes
void bubblesortPrice (double Net_Price [MAXGIFTS][MAXNUMS], char Catagory_items [MAXGIFTS][MAXSTRS][MAXNAMELEN], int size);
void bubblesortAlphabetically(double Net_Price [MAXGIFTS][MAXNUMS], char Catagory_items [MAXGIFTS][MAXSTRS][MAXNAMELEN], int size); 
int unique_count (char Catagory_items [MAXGIFTS][MAXSTRS][MAXNAMELEN], char categories[MAXGIFTS][30] ,int size);
void itemspercategory(char Catagory_items[MAXGIFTS][MAXSTRS][MAXNAMELEN],char categories[MAXGIFTS][30], int Category_count[MAXGIFTS] ,int size, int count);

//-----------------------------------------------------------------------------------------------------------------------------------------

int main()
{
    char *fileName = "gList_g";
    FILE *gFile = fopen(fileName,"r");
    double totalCost;
    char line[256];              // replace hard coded number with appropriate constants defined above
    char Catagory_items [MAXGIFTS][MAXSTRS][MAXNAMELEN];      // choose more meaningful name for Catagory_items; replace hard coded numbers with appropriate constants defined above
    double Net_Price [MAXGIFTS][MAXNUMS];      // choose more meaningful name for info; replace hard coded numbers with appropriate constants defined above
    int i = 0, n = 0;            // choose more meaningful names for i and n; 
    int Category_count[MAXGIFTS];
    char categories[MAXGIFTS][30];
    
    // NOTE: once you change names of variables, you'll have to change them in the rest of the code
    
    // Formatting requirements:
    // Insure that code is indented consistently throughout.  Code within { } should be indented in one tab space from the {.
    // Opening { should either be consistently
    //     a) on their own line, not at the end of the previous line  OR
    //     b) at the end of the previous line
    // Each level of nested { should then indent the code inside
    
    if (gFile == NULL)
    {
    printf("%s not found\n",fileName);
    }
    else
    {
        printf("File found\n");
    // Add a one line comment to explain what this while loop is doing
    while (!feof(gFile))
        {
    fgets(line, 256, gFile);
    n++;
        }
    rewind(gFile);   // What does rewind do?
        
        // Add a one line comment to explain what this for loop is doing
            for (i = 0; i<n; i++)    {
            // In array indices, replace hard coded column numbers with appropriate constants defined above.
            fscanf(gFile, "%lf %lf %lf %lf %s %[^\n]",  
                &(Net_Price[i][PRICE]),&(Net_Price[i][1]), &(Net_Price[i][2]), &(Net_Price[i][3]),Catagory_items[i][0], Catagory_items[i][1]); 

        }
    }
    
double Total_Price = Total_Calculation(Net_Price , i);  // Choose more meaningful name to replace t; rename function with more meaningful name
    
    gift_Info(Catagory_items, Net_Price , i);    // rename function with more meaningful name
    printf("\n%37sTotal is $%9.2lf\n"," ", Total_Price);
//    
    //-----------------------------------------------------------------------------------------------------------------------------------------
// function calling for part d   
printf("\n\n\t\t\t\t\t\tDecending Bubblesort\n\n ");
bubblesortPrice(Net_Price, Catagory_items, i);
//-----------------------------------------------------------------------------------------------------------------------------------------
// function calling for part e
printf("\t\t\t\t\t\tAlphabetical Bubblesort\n\n ");
bubblesortAlphabetically(Net_Price, Catagory_items, i);
//-----------------------------------------------------------------------------------------------------------------------------------------   
// function calling for part f  
printf("\t\t\t\t\t\tCategory count \n\n");

int count = unique_count (Catagory_items, categories ,i);
printf("There are %d types of categories.\n", count);

    for (int j = 0; j < count; j++)
    {
        printf("%s\n", categories[j]);
    }
//-----------------------------------------------------------------------------------------------------------------------------------------   
// function calling for part g
//itemspercategory(Catagory_items, categories, i, count); 
printf("\t\t\t\t\t\tCategory count and Values\n\n");
//printf(" In main Category_count[0] = %d\n",Category_count[0]);
itemspercategory(Catagory_items, categories, Category_count, i, count);
printf("There are %d types of categories.\n", count);
 

    for (int k = 0; k < count; k++)
    {
        printf("%12s%5d\n",categories[k], Category_count[k]);

    }

    return 0;
}


/*
 *
 * Add brief comments to explain what the function does overall
 */
  //double tS(double info[10][5], int i)  


//-----------------------------------------------------------------------------------------------------------------------------------------

  double Total_Calculation (double Net_Price [MAXGIFTS][MAXNUMS], int i)
{
    double Total_Price = 0;    // Choose more meaningful name to replace s
    double n = 0;
    for (int  count = 0;  count < i;  count++)   // Change q to another name if desired
    {
        // In array indices, replace hard coded column numbers with appropriate constants defined above.
        Net_Price[count][TOTAL] = ( Net_Price[count][PRICE]  +  Net_Price[count][SHIP ] + Net_Price[count][TAX])* Net_Price[count][QUANT];
        Total_Price += Net_Price[count][TOTAL];   // What is s calculating?  What should be done with the value of s?
        //printf("check\n");
    }
    return Total_Price;
    
  //  n = n*2;   // What is n calculating?  What should be done with the value of n?
   // n is not calculating anything. Is should be commented out or removed from the function.
}

/*
 * Add brief comments to explain what the function does overall
 */

  //void oT(char stuff_items[10][2][100], double info[10][5], int i)
  
  //-----------------------------------------------------------------------------------------------------------------------------------------

  void gift_Info (char Catagory_items [MAXGIFTS][MAXSTRS][MAXNAMELEN], double Net_Price [MAXGIFTS][MAXNUMS], int i)
{
    char temp[102];
    char temp2[102];
    int c = 0;    // Choose more meaningful name to replace c
    char *Catagory = "Books";  // Choose more meaningful name to replace gory
    char *word;
    int Book_name = 0;  // Choose more meaningful name to replace l
    printf("%12s %2s %7s   %5s     %6s       Total %4s %s\n","Category","#", "Price","Tax","Shipping"," ","Item");
    for (int p = 0; p < i; p++)
    {   
       Book_name = 0;
        // In array indices below, replace hard coded numbers with appropriate constants defined above.
        
        // What does if statement do, i.e. what is it looking for?  Don't rewrite the code in English - explain it
        if (strcmp(Catagory_items[p][CAT],Catagory) == 0)
        {
            strcpy(temp2, Catagory_items[p][ITEM]);
            word = strtok(temp2," ");
            
            
            while (strcmp(word,"by") != 0)
            {
                Book_name = Book_name + strlen(word)+ 1;
                word = strtok(NULL," ");
            }
            // From the strcpy above to this point, what does the code do?  What does l represent at this point?
            
            temp[0]='"';
            
            
            for(c=0; (c < Book_name - 1); c++)
            {
                temp[c+1] = Catagory_items[p][ITEM][c];   // Explain what this assignment is doing
            }
            temp[c+1] = '"';
            temp[c+2]  =  ' ';
            for(c = c+1; (Catagory_items[p][ITEM][c] != '\0'); c++)
            {
                temp[c+2] = Catagory_items[p][ITEM][c];
            }   
            temp[c+2] = '\0';
            // At this point, what is in temp compared to the former stuff[p]?
        }
        else
        {
            strcpy(temp,Catagory_items[p][ITEM]);
        }
        // In array indices, replace hard coded column numbers with appropriate constants defined above.
        printf("%12s %2.0lf  $%6.2lf  $%5.2lf  $%6.2lf   =  $%8.2lf for  %s\n",
            Catagory_items[p][CAT], Net_Price [p][QUANT], Net_Price[p][PRICE], Net_Price[p][TAX], Net_Price[p][SHIP], Net_Price[p][TOTAL], temp);
    }
   
}

  //-----------------------------------------------------------------------------------------------------------------------------------------

// function for part d    
 void bubblesortPrice (double Net_Price [MAXGIFTS][MAXNUMS], char Catagory_items [MAXGIFTS][MAXSTRS][MAXNAMELEN], int size)
 {
   double temp;
   char temp2[MAXNAMELEN];
   int swap = 1;
   
   for(int outer = 0; (outer < (size - 1)) && (swap > 0);  outer++) 
   {
     swap = 0;
        for ( int i = 0; (i < size - 1); i++)
        {
           //if (strcmp(Catagory_items[i][CAT], Catagory_items[i+1][CAT]) > 0)
            if (Net_Price[i][PRICE] > Net_Price[i+1][PRICE])
             {
               for (int k = 0; k < MAXNUMS; k++)
                {
                  temp = Net_Price [i][k];
                  Net_Price [i][k] = Net_Price [i + 1][k];
                  Net_Price [i + 1][k] = temp;             
                }
                    for ( int j = 0;j < MAXSTRS; j++)
                    {
                     strcpy (temp2, Catagory_items[i][j]);
                     strcpy (Catagory_items[i][j], Catagory_items[i + 1][j]);
                     strcpy (Catagory_items[i + 1][j], temp2);
                    } 
                          swap = 1; 
                        
             }

        } 
   }
 gift_Info (Catagory_items, Net_Price, size);
 printf("\n\n");

   
}
//-----------------------------------------------------------------------------------------------------------------------------------------
//  function for part e 
// void bubblesortAlphabetically(double Net_Price [MAXGIFTS][MAXNUMS], char Catagory_items [MAXGIFTS][MAXSTRS][MAXNAMELEN], int size) 
//   {
//   double temp;
//   char temp2[MAXNAMELEN];
//   int swap;
//   
//   for(int outer = 0; (outer < (size - 1)) && (swap > 0);  outer++) 
//   {
//     swap = 0;
//        for ( int i = 0; (i < size - 1); i++)
//        {
//            if (strcmp(Catagory_items[i][CAT], Catagory_items[i+1][CAT]) > 0)
//             {
//               for (int k = 0; k < MAXNUMS; k++)
//                {
//                  temp = Net_Price [i][k];
//                  Net_Price [i][k] = Net_Price [i + 1][k];
//                  Net_Price [i + 1][k] = temp;             
//                }
//                    for ( int j = 0; j < MAXNUMS; j++)
//                    {
//                     strcpy (temp2, Catagory_items[i][j]);
//                     strcpy (Catagory_items[i][j], Catagory_items[i + 1][j]);
//                     strcpy (Catagory_items[i + 1][j], temp2);
//                    } 
//                          swap = 1; 
//                        
//             }
//
//        } 
//   }
//    gift_Info (Catagory_items, Net_Price, size);
//}
  void bubblesortAlphabetically(double Net_Price [MAXGIFTS][MAXNUMS], char Catagory_items [MAXGIFTS][MAXSTRS][MAXNAMELEN], int size) 
{
   double temp;
   char temp2[MAXNAMELEN];
   int swap = 1;
   
   for(int outer = 0; (outer < (size - 1)) && (swap > 0);  outer++) 
   {
     swap = 0;
        for ( int i = 0; (i < size - 1); i++)
        {
           //if (strcmp(Catagory_items[i][CAT], Catagory_items[i+1][CAT]) > 0)
           if (strcmp(Catagory_items[i][CAT], Catagory_items[i+1][CAT]) > 0)
             {
               for (int k = 0; k < MAXNUMS; k++)
                {
                  temp = Net_Price [i][k];
                  Net_Price [i][k] = Net_Price [i + 1][k];
                  Net_Price [i + 1][k] = temp;             
                }
                    for ( int j = 0;j < MAXSTRS; j++)
                    {
                     strcpy (temp2, Catagory_items[i][j]);
                     strcpy (Catagory_items[i][j], Catagory_items[i + 1][j]);
                     strcpy (Catagory_items[i + 1][j], temp2);
                    } 
                          swap = 1; 
                        
             }

        } 
   }
 gift_Info (Catagory_items, Net_Price, size);
 printf("\n\n");
  }
 
  //-----------------------------------------------------------------------------------------------------------------------------------------
 // Function for f
 int unique_count (char Catagory_items [MAXGIFTS][MAXSTRS][MAXNAMELEN], char categories[MAXGIFTS][30] ,int size)
 {
     int count = 0;
     int new;
     for (int i = 0; i < size; i++)
     {
       new = 0;
         for(int j = 0; j < count; j++)
         { 
             //printf("inside for loop at j = %d\n", j);
             if (!strcmp (Catagory_items[i][CAT], categories[j]))
             {
                 //printf("if statement");
                 new = i;
             }
         }
     
         if (new == 0)
         {
             //printf("Catagory_items[%d][CAT] = %s\n",i, Catagory_items[i][CAT]);
             strcpy( categories[count], Catagory_items[i][CAT]);
//             for (int k = 0; k < 30; k++)
//             {
//                  categories[count][k] = Catagory_items[i][CAT][k];
//             }
                 count++;
         }
  
     }
     return count;
 }
 //-----------------------------------------------------------------------------------------------------------------------------------------
 // Function for g
 
void itemspercategory(char Catagory_items[MAXGIFTS][MAXSTRS][MAXNAMELEN],char categories[MAXGIFTS][30], int Category_count[MAXGIFTS] ,int size, int count)
 {
     //int counter;
     for (int i = 0; i < size; i++)
     {
         for(int j = 0; j < count; j++)
         {
             if (strcmp(Catagory_items[i][CAT], categories[j]) == 0)
             {
                 Category_count[j]++;
                // printf("Category_count[%d] = %d\n",j, Category_count[j]);
             }
         }
     }
 }