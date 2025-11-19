#pragma once
#ifndef CLASSIFY_H
#define CLASSIFY_H

#define IS_DIGIT(c)      ((c) >= '0' && (c) <= '9')
#define IS_ALPHA(c)      (((c) >= 'A' && (c) <= 'Z') || ((c) >= 'a' && (c) <= 'z'))
#define IS_PUNCT(c)      ((c) == '.' || (c) == ',' || (c) == '!' || (c) == '?' || (c) == ':' || (c) == ';')

#define PRINT_LABEL(s)          printf("\n--- " s " ---\n")
#define PRINT_CHAR(c)           printf("%c ", (c))
#define PRINT_MISSING(type, n)  printf("\n[no type characters %s: %d]\n", (type), (n))

#endif