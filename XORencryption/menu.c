#include <stdio.h>
#include "encrypt.h"
#include "file_utils.h"

void startMenu()
{
    int choice;
    char inputFile[100], outputFile[100];
    char key;

    do {
        printf("\n===== XOR FILE ENCRYPTION TOOL =====\n");
        printf("1. Encrypt File\n");
        printf("2. Decrypt File\n");
        printf("3. Copy File\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice >= 1 && choice <= 3)
        {
            printf("Enter input file name: ");
            scanf("%s", inputFile);
            printf("Enter output file name: ");
            scanf("%s", outputFile);
        }

        switch(choice)
        {
            case 1:
                printf("Enter encryption key (single character): ");
                scanf(" %c", &key);
                encryptFile(inputFile, outputFile, key);
                break;

            case 2:
                printf("Enter decryption key (same character): ");
                scanf(" %c", &key);
                decryptFile(inputFile, outputFile, key);
                break;

            case 3:
                copyFile(inputFile, outputFile);
                break;

            case 4:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while(choice != 4);
}
