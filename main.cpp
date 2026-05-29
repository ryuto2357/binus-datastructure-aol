#include <stdio.h>
#include <stdarg.h>

#define RED "\033[31m"
#define RESET "\033[0m"

int isValidChoice(const char *string) {
    if (string[0] == ' ')
        return 0;

    if (string[0] >= '1' && string[0] <= '5' && (string[1] == '\n' || string[1] == '\0'))
        return 1;

    return 0;
}

void printColor(const char *color, const char *format, ...) {
    va_list args;
    va_start(args, format);
    fputs(color, stdout);
    vprintf(format, args);
    fputs(RESET, stdout);
    va_end(args);
}

int main() {
    char input[100];
    
    while (1) {
        printf("Input 1 - 5:\n");
        printf("1. Release a new slang word\n");
        printf("2. Search a slang word\n");
        printf("3. View all slang words starting with a certain prefix word\n");
        printf("4. View all slang words\n");
        printf("5. Exit\n");
        printf(">> ");
        
    
        fgets(input, sizeof(input), stdin);
    
        if (isValidChoice(input)) 
            break;
        
        printf("\n");
        printColor(RED, "Please input from 1 - 5\n");   
    }

    if (input[0] == '1') {

    }
    else if (input[0] == '2') {

    }
    else if (input[0] == '3') {

    }
    else if (input[0] == '4') {

    }
    else if (input[0] == '5') {
        
    }
}