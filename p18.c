#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE *in,*out;
    char str[100];
    in=fopen("welcome.txt","r");
    out=fopen("output.txt","w");
    if (in==NULL || out==NULL)
    {
        printf("Failed to open file!!\n");
        system("pause");
        return 1;
    }
    while (fscanf(in,"%99s",str) == 1)
        fprintf(out,"%s\n",str);
    fclose(in);
    fclose(out);
    system("pause");
    return 0;
}