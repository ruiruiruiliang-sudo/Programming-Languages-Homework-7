#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#define ENTER 13
#define MAX 80

int main(void)
{
    FILE *fptr;
    char str[MAX],ch;
    int i=0;
    fptr=fopen("output.txt","a");
    if (fptr==NULL)
    {
        printf("Failed to open file!!\n");
        system("pause");
        return 1;
    }
    printf("Enter a string, press ENTER to finish:\n");
    while ((ch=getche()) != ENTER && i<MAX)
        str[i++]=ch;
    putc('\n',fptr);
    fwrite(str,sizeof(char),i,fptr);
    fclose(fptr);
    printf("\nFile appended successfully!!\n");
    system("pause");
    return 0;
}