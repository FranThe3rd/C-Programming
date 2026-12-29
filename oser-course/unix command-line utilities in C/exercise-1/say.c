#include <stdio.h>



/* Exercise 1 - Implement echo using argc and argv in C
 *
 * Write say, a simple version of the Unix command echo. The words after the program name are its command-line arguments.
 * Print them in order with one space between words and a newline at the end. With no arguments, print only the newline.
 * 
 * Try first — An array stores a sequence of values. The first has index zero. Here each entry holds a word, 
 * and the command normally occupies slot zero. In Workshop put the words in the arguments field. 
 * Locally, put them after the executable name. Try ./say a "" b in a shell. 
 * There are three arguments after the name, including an empty one. 
 * Predict two spaces between the visible letters. Keep the loop separate from the final newline.
 */ 

int main(int argc, char *argv[]) { // so argc is the total items on the command line, argv is an array of C-strings (char*) containing the actual text of each argument.

    for (int i = 1; i < argc; ++i) { // we start at 1 ince ./say would be at argv[0]
        if (i > 1) {
            printf(" ");
        }
        printf("%s", argv[i]);
    }
    printf("\n");

    return 0;
}


// Example of  running it in the command line 
// ./say my name is jeff lil bro
// output: my name is jeff lil bro
