
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <stdlib.h>

/*
 * Stack memory is short-lived, automatically managed memory used for local variables,
 * function parameters, and return addresses that gets cleared when a function or block scope ends
*/ 

/*
 * Heap memory is a larger region of memory for long-lived data and larger allocations that persists across
 * scopes until you manually allocate it with "malloc" and deallocate it with "free". Examples would be objects, or s
*/ 

// Just remember in other programming langues, arrays are stored on the heap because those langauges treates arrays as 
// objects and use automatic garbage collection to clean them up later, with c it's more flexible depending how you do it.

int* alllocateOnHeap(int size) {

  //int* array is local variable that will be in the stack, while malloc  allocates (reserves) a block of bytes on the heap.

  int* array = (int*)malloc(sizeof(int) * size); //  malloc is a function that specifies a number of bytes on the heap while your program is running
  printf("\nInside allocateOnHeap function: \n\n");
  printf("Heap Memory Address: %p\n", array);
  printf("Stack Memory Address: %p\n", &array);

  for (int i = 0; i < size; i++) {
    array[i] = i;
  }
  return array;
}




int main() {
  int size = 10;
  int* heapData = alllocateOnHeap(size);

  printf("\nInside of main function: \n\n");
  printf("Heap Memory Address: %p\n", heapData);
  printf("Stack Memory Address: %p\n\n", &heapData);

  for(int i = 0; i < size; i++) {
    printf("heapData[%d]=%d\n",i,heapData[i]);
  }

  free(heapData); // free is a built-in C function that releases heap memory you previously reserved with malloc, calloc, or realloc
  return 0;
}
