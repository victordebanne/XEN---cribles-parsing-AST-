#include <stdio.h>
#include <stdlib.h>

#include "array.h"
#include "music.h"

char *scale[] = {"Do","Do#","Re","Re#","Mi","Fa","Fa#","Sol","Sol#","La","La#","Si"};

void fill(char *a, char *b, int oct){
    int i = 0;
    while(b[i] != '\0'){
        a[i] = b[i];
        i++;
    }
    if(oct < 10){
        a[i] = 48 + oct;
        a[i + 1] = '\0';
    }
    else{
        a[i] = 49;
        a[i + 1] = 48 + oct - 10;
        a[i + 2] = '\0';
    }
}

list_char int_to_notes(list *array){
    list_char out;
    out.size = array->size;
    out.strings = malloc(array->size * sizeof(char*));
    for(int i = 0; i < array->size; i++){
        out.strings[i] = malloc(10*sizeof(char));
        fill(out.strings[i], scale[array->values[i] % 12], array->values[i] / 12);
    }
    return out;
}

void print_notes(list_char *notes){
    printf("[");
    for(int i = 0; i < notes->size; i++){
        printf("%s", notes->strings[i]);
        if(i != notes->size - 1){
            printf(", ");
        }
    }
    printf("]\n");
}

void free_list_char(list_char *strings){
    for(int i = 0; i < strings->size; i++){
        free(strings->strings[i]);
    }
    free(strings->strings);
}


/*
int main(){
    list array;
    array.size = 3;
    array.values = malloc(3 * sizeof(int));
    array.values[0] = 1, array.values[1] = 15, array.values[2] = 37;

    list_char notes = int_to_notes(&array);
    print_notes(&notes);
    printf("%c", 49);


    return 0;
}
*/