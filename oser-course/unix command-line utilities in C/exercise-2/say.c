#include <stdio.h>


/* Exercise 2 - Write regression tests and debug the say command
 *
 * I used the cmp command to compare my text files byte by byte. When I compared one-word.txt and two-word.txt using cmp, 
 * it reported that they differed at byte 6, line 1. This was expected because the files contain different output.
 * I also learned that cmp only compares two files at a time. When I tried comparing three files in one command, 
 * it returned an error. I corrected this by running separate cmp commands for each pair of files.
 * I learned that wc -c counts bytes and wc -l counts lines. These commands help me check 
 * the exact contents of my expected output files.
 */

int main(int argc, char *argv[]) {

  for (int i = 1; i < argc; ++i) {
    if (i > 1) {
      printf(" ");
    }
    printf("%s", argv[i]);
  }
  printf("\n");

  return 0;
}
