/*
 * Experiment 1
 * Question: Install a C compiler (GCC/Code::Blocks), set up the IDE, compile and run the first "Hello, World!" program. Understand program structure, preprocessors and compilation flow.
 */

/* Compilation flow: Source (.c) -> Preprocessor -> Compiler -> Assembler -> Linker -> Executable
   Compile: gcc 01_hello_world_setup.c -o hello
   Run    : ./hello  (Windows: hello.exe)                                              */
#include <stdio.h>      // preprocessor directive: includes standard I/O library

int main(void)          // program execution starts here
{
    printf("Hello, World!\n");
    return 0;           // 0 = successful execution
}
