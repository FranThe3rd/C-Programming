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

// In C, the preprocessor runs before the actual compilation begins. It handles things like including files and defining macros.
// Preprocessor commands begin with a # symbol and are called directives.

#define PI 3.14 // Example of a macro

// Note: A #define line has no = and no semicolon (;). The preprocessor replaces PI with everything after the name, 
// so #define PI = 3.14; would put = 3.14; into your code.

#define SQUARE(x) ((x) * (x)) // another example of a macro
 

int main() {

  int number = 7;
    printf("Value of PI: %.2f\n", PI);
    printf("Squared Value of %d is %d\n",number,SQUARE(number));


 return 0;
}
