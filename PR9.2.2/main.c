#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "classify.h"

int main() {
    FILE* f;
    char filename[] = "input.txt";

    char digits[1000], letters[1000], puncts[1000];
    int nd = 0, nl = 0, np = 0;
    system("cd");
    f = fopen(filename, "r");
    if (!f) {
        printf("Failed to open file %s\n", filename);
        return 1;
    }

    char ch;
    while ((ch = fgetc(f)) != EOF) {

        if (IS_DIGIT(ch))
            digits[nd++] = ch;

        else if (IS_ALPHA(ch))
            letters[nl++] = ch;

        else if (IS_PUNCT(ch))
            puncts[np++] = ch;


    }

    fclose(f);

    PRINT_LABEL("digit, letter, unct,  ...");

    int i = 0, j = 0, k = 0;
    int totalPrinted = 0;

    while (i < nd || j < nl || k < np) {

        if (i < nd) { PRINT_CHAR(digits[i]); i++; totalPrinted++; }
        else { PRINT_MISSING("digits", 1); }

        if (j < nl) { PRINT_CHAR(letters[j]); j++; totalPrinted++; }
        else { PRINT_MISSING("letters", 1); }

        if (k < np) { PRINT_CHAR(puncts[k]); k++; totalPrinted++; }
        else { PRINT_MISSING("puncts", 1); }
    }

    printf("\n\ndone.\n");
    return 0;
}