#include <stdio.h>
#include "file_utils.h"

void copyFile(char *source, char *destination)
{
    FILE *src, *dest;
    char ch;

    src = fopen(source, "r");
    dest = fopen(destination, "w");

    if(src == NULL || dest == NULL)
    {
        printf("File error during copy!\n");
        return;
    }

    while((ch = fgetc(src)) != EOF)
    {
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);

    printf("File copied successfully.\n");
}
