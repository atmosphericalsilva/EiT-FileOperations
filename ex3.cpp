// Exercise objectives:
// - working with files

// Additional explanation:
// File handling in C is the process in which we create, open, read, write, and close operations on a file. 
// C language provides different functions such as fopen(), fwrite(), fread(), fgets(), fseek(), fprintf(), etc. 
// to perform input, output, and many different C file operations in our program.
// 
// More information can be found, for instance, here:
// https://www.geeksforgeeks.org/c/basics-file-handling-c/
// 
// Please, write a program that copies a file to a given destination. If a destination file exists, then the program should try to create a new file 
// (with a new file name created by adding an integer number to the old file name) until the moment a destination file has been created. 
// Please, assume a limit on the number of attempts to create a file. If this limit will be reached, then, instead of copying the file, 
// please print the message: "File count limit reached....". Please, close all the the files after all the operations.
//
// Points for exercise: 3 points.

// Example output: 
// Copy of the source file with the new file name.


#include <stdio.h>

int fileExists(const char *name){
    FILE *f = fopen(name, "r");
    if (f == NULL)
        return 0;
    fclose(f);
    return 1;
}

int main()
{
    FILE *src = fopen("name", "r");

    if (src == NULL){
        printf("Error: could not open source file\n");
        return 1;
    }

    char destName[50] = "copy.txt";
    int count = 1;
    int limit = 100;

    FILE *dest = fopen(destName, "r");

    while (dest != NULL && count < limit){
        fclose(dest);
        sprintf(destName, "copy%d.txt", count);
        dest = fopen(destName, "r");
        count++;
    }

    if (count >= limit && dest != NULL){
        fclose(src);
        printf("File count limit reached\n");
        return 0;
    }

    dest = fopen(destName, "w");

    char ch;

    while ((ch = fgetc(src)) != EOF){
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);
    printf("Copy of the source file with the new file name\n");

    return 0;
}