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
// Please, write a program that counts the metrics of a file:
// - number of all characters,
// - number of whitespaces,
// - number of lines,
// - number of all lower - case letters.
// 
// Please, close the file after all the operations.
// File existence validation can be skipped, please, only check if file has been opened succesfully, 
// if not - please, print proper message.
// 
// Hint: One of the approaches might include following steps:
// - opening the file in read mode, 
// - validation if opening is a success (NULL value means failure),
// - reading character by character (fgetc() method) in a loop until end of file reached and calculating statistics,
// - closing file,
// - printing statistics calculated.
//
// Points for exercise: 4 points.

// Example output: 
// Lines: 34
// Whitespaces: 153
// Characters : 686
// Small letter : a: 23
// Small letter : b: 1
// Small letter : c: 25
// Small letter : d: 7
// Small letter : e: 27
// Small letter : f: 13
// Small letter : g: 1
// Small letter : h: 12
// Small letter : i: 32
// Small letter : j: 0
// Small letter : k: 1
// Small letter : l: 14
// Small letter : m: 6
// Small letter : n: 36
// Small letter : o: 16
// Small letter : p: 9
// Small letter : q: 0
// Small letter : r: 20
// Small letter : s: 23
// Small letter : t: 39
// Small letter : u: 14
// Small letter : v: 0
// Small letter : w: 4
// Small letter : x: 0
// Small letter : y: 0
// Small letter : z: 3


#include <stdio.h>

int main()
{
    FILE *file = fopen("input.txt", "r");

    if (file == NULL){
        printf("Error: could not open file\n");
        return 1;
    }

    int ch;
    int characters = 0;
    int whitespaces = 0;
    int lines = 0;
    int letters[26] = {0};

    while ((ch = fgetc(file)) != EOF){
        characters++;

        if (ch == ' ' || ch == '\n' || ch == '\t'){
            whitespaces++;
        }
        if (ch == '\n'){
            lines++;
        }
        if (ch >= 'a' && ch <= 'z'){
            letters[ch - 'a']++;
        }
    }

    if (characters > 0){
        lines++;
    }

    fclose(file);

    printf("Lines: %d\n", lines);
    printf("Whitespaces: %d\n", whitespaces);
    printf("Characters: %d\n", characters);

    for (int i = 0; i < 26; i++){
        printf("Small letter: %c: %d\n", 'a' + i, letters[i]);
    }

    return 0;
}