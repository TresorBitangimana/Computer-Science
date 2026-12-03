#include <stdio.h>
#include "print.h"
#include "functions.h"

void printm(void) {
    char *str = getMessage();
    printf("%s", str);
}