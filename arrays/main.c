
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

// Signed Ints
typedef int8_t i8;
typedef int16_t i16;
typedef int32_t i32;
typedef int64_t i64;

// Unsigned Ints
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;

//Float
typedef float f32;
// Double
typedef double f64;

//Booleans
typedef i8 b8;
typedef i32 b32;


int main() {
  i32 nums[] = {1,2,3,4,5,6}; // Array are kind of like pointers
printf("Original Array\n");
  for (u32 i = 0; i < 5; i++) {
    printf("%d ",nums[i]);
  }
  printf("\n");

printf("Modified by *nums=6\n");
  *nums = 6; // If you dereference an array it will point to the first value of the array;
  for (u32 i = 0; i < 5; i++) {
    printf("%d ",nums[i]);
  }
  printf("\n");

printf("Modified by *(nums+1) = 8\n");
  *(nums+1) = 8; // This means that it's pointing to the second value of the array, and changing its value to 8
  for (u32 i = 0; i < 5; i++) {
    printf("%d ",nums[i]);
  }
  printf("\n");

printf("Modified by nums[i] = 4\n");
  nums[1] = 4; // This is equivalent;
  for (u32 i = 0; i < 5; i++) {
    printf("%d ",nums[i]);
  }
  printf("\n");


  return 0;
}
