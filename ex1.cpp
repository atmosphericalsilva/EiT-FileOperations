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
// Please, write a program that copies source file (exercise_01.c) and adds line numbers to each line.
// For simplicity, please assume constant file names. Please, close both files after all the operations.
// File existence validation can be skipped, please, only check if file has been opened succesfully, 
// if not - please, print proper message.
// 
// Hint: One of the approaches might include following steps:
// - opening the file in read mode, 
// - validation if opening is a success (NULL value means failure),
// - opening the copy file in a write mode,
// - reading line by line from the source file and appending the number of the line to the destination file, followed by content,
// - closing both files.
//
// Points for exercise: 3 points.

// Example output: 
// Copy of source file with line numbers.


#include <stdio.h>

int main()
{
    FILE *src = fopen("exercise_01.c", "r");
    if (src == NULL){
        printf("Error: could not open source file\n");
        return 1;
    }

    FILE *dest = fopen("exercise_01_copy.c", "w");
    if (dest == NULL){
        printf("Error: could not open destination file\n");
        fclose(src);
        return 1;
    }

    char line[256];
    int lineNumber = 1;

    while (fgets(line, sizeof(line), src) != NULL){
        fprintf(dest, "%d %s", lineNumber, line);
        lineNumber++;
    }

    fclose(src);
    fclose(dest);

    printf("Copy of source file with line numbers.\n");

    return 0;
}