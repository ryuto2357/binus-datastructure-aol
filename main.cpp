#include <stdio.h>
#include <stdarg.h>

#define RED "\033[31m"
#define RESET "\033[0m"

void printColor(const char *color, const char *format, ...) {
    va_list args;
    va_start(args, format);
    fputs(color, stdout);
    vprintf(format, args);
    fputs(RESET, stdout);
    va_end(args);
}

int main() {
    printColor(RED, "hello");
}