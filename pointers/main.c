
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
  i32 x = 123;
  i32* px = &x; // So we are assignment a pointer that points the memory address to the variable x

  printf("Int: %d \nMemory Address: %p \n", x, px);

  *px = 321; // We are derefrencing the variable in order to modify the value for x
  printf("Int: %d \nMemory Address: %p \n", x, px);

  return 0;
}
