#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include "foo.h"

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
 
typedef struct {
  f32 x;
  f32 y;
} vec2f;

// clang main.c foo.c -o main
// You must include foo.c since it has the function in order resolve the function definiition
// You are compiling and linking both source files together
// To learn more, look up what a compilation unit is 

int main() {

  foo();

  return 0;
}
