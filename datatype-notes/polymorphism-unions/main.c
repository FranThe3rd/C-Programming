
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
 
typedef struct {
  // is a user-defined data type that assigns readable names to a set of integer constants
  enum {
    SHAPE_SQUARE,
    SHAPE_CIRCLE,
    SHAPE_TRIANGLE
  } kind;

  // Union means that all of these are stacked on top of eachother and the size of the union is the maximum
  // size of each of its members. For example, the square and circle are both 4 bytes, but the triangle is 8 bytes,
  // so the union is 8 bytes.
  union {
    struct {f32 s;} square;
    struct {f32 r;} circle;
    struct {f32 b,h;} triangle;
  } contents;

} shape;

int main() {

  shape s = {
    .kind = SHAPE_CIRCLE,
    .contents.circle.r = 123
  };

  shape* shapes = NULL;

  for (u32 i = 0; i < 123; i++) {
    switch(shapes[i].kind) {
      case SHAPE_CIRCLE;
    }
  }
  return 0;
}
