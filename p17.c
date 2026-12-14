#include <stdio.h>
#include <stdlib.h>
#define MAX 80

int main(void)
{
    FILE *fptr;
    char str[MAX];
    int bytes;
    fptr=fopen("output.txt","r");
    if (fptr==NULL)
    {
        printf("Failed to open file!!\n");
        system("pause");
        return 1;
    }
    while ((bytes=fread(str,sizeof(char),MAX-1,fptr)) > 0)
    {
        str[bytes]='\0';
        printf("%s",str);
    }
    printf("\n");
    fclose(fptr);
    system("pause");
    return 0;
}