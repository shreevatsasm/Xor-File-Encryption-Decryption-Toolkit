#include <stdio.h>
#include "encrypt.h"

void encryptFile(char *input, char *output, char key)
{
    FILE *in, *out;
    char ch;

    in = fopen(input, "r");
    out = fopen(output, "w");

    if(in == NULL || out == NULL)
    {
        printf("File error during encryption!\n");
        return;
    }

    while((ch = fgetc(in)) != EOF)
    {
        ch = ch ^ key;      // XOR encryption
        fputc(ch, out);
    }

    fclose(in);
    fclose(out);

    printf("File encrypted successfully.\n");
}

void decryptFile(char *input, char *output, char key)
{
    FILE *in, *out;
    char ch;

    in = fopen(input, "r");
    out = fopen(output, "w");

    if(in == NULL || out == NULL)
    {
        printf("File error during decryption!\n");
        return;
    }

    while((ch = fgetc(in)) != EOF)
    {
        ch = ch ^ key;      // XOR decryption (same logic)
        fputc(ch, out);
    }

    fclose(in);
    fclose(out);

    printf("File decrypted successfully.\n");
}