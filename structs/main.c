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

// Used typedef for this struct to make it easier to instatiate;
typedef struct vec2f {
  f32 x;
  f32 y;
} vec2f;

// Below here we did not use a typedef for the struct. It is better to use a typedef
// so we don't have to instatiate the struct everytime.
// For example "struct vec2f v;"
/*
 struct vec2f {
  f32 x;
  f32 y;
};
*/ 



int main() {
  // Must use a designated initalizer for vectors if you want to be specific.
  // The period in front means you setting a value for a member in a struct, not initializing a new variable
  vec2f v = {
    .x = 1, // If left blank it will automatically bet set to zero
    .y = 2,
  };
  printf("Vector = < %f,%f >\n", v.x, v.y); // Use % in the beggining in order to add certain variable types in a string

  v = {5,7};
  
  printf("Vector = < %f,%f >\n", v.x, v.y); // Use % in the beggining in order to add certain variable types in a string
  // You can also do
  
 // To reinitialize the struct, doing vec2f v2 = {3,4} is wrong since {5, 7} by itself is an initializer list, not an expression.

// Reassign the vector with a compound literal.
v = (vec2f){5, 7}; 

printf("Vector 2 = < %f,%f >\n", v2.x, v2.y); // Use % in the beggining in order to add certain variable types in a string
  

  return 0;
}
