// This program outputs the message "Hello, World!" to the monitor

#include "code.h"
#include <iostream>                 // gain access to the I/O stream library under the C++ standard library

int main()                          // C++ programs start by executing the function main
{
    std::cout << "Hello, programming!\nHere we go!"; // This line outputs "Hello, world!" 
    return 0;                       // End of the function. Returns a value 0 (zero) to whoever called it.  
}

/*
To compile main.cpp and run the program, click on the play icon. 
If the terminal contains the text “Hello, world!”, then congratulations, you’ve just run your first C++ program!

Alternatively, from the command line, type:
    g++ main.cpp -o main
This will compile and link main.cpp. To run it, type:
    ./main
and you will see the output of your program.
*/
