#ifndef MUSIC_H
#define MUSIC_H

#include "array.h"

typedef struct {
    int size;
    char **strings;
} list_char;

void fill(char *a, char *b, int oct);

list_char int_to_notes(list *array);

void print_notes(list_char *notes);

void free_list_char(list_char *strings);

#endif