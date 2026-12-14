#include <string.h>
#include <stdio.h>
#include <stdlib.h>

struct ArrayList{
    int *ArrayList;
    int length;
    int capacity;
};

struct ArrayList* add(int data, struct ArrayList *arr){

    if(arr == NULL){
        fprintf(stderr, "the array can not be NULL\n");
        return NULL;
    }

    int size = 8;
    while(arr->length >= size){
        size *= 2;
    }
    struct ArrayList *array = malloc(sizeof(struct ArrayList));
    if(array == NULL){
        fprintf(stderr, "could not allocate momery for the array\n");
        return NULL;
    }
    
    array->ArrayList = malloc(size * sizeof(int));
    if(array->ArrayList == NULL){
        fprintf(stderr, "could not allocate momery for the ArrayList\n");
        free(array);
        return NULL;
    }

    for(int i = 0; i < arr->length; i++){
        array->ArrayList[i] = arr->ArrayList[i];
    }
    array->ArrayList[arr->length] = data;
    array->length = arr->length + 1;
    array->capacity = size;
    return array;
}

int main(){

    struct ArrayList *arr = malloc(sizeof(*arr));
    if(arr == NULL){
        fprintf(stderr, "could not allocate memory for the array\n");
        return EXIT_FAILURE;
    }

    for(int i = 0; i < 100; i++){
        arr = add(i, arr);
    }

    for(int i = 0; i < arr->length; i++){
        printf("%d\n",arr->ArrayList[i]);
    }

    free(arr);
    return EXIT_SUCCESS;
}