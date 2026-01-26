#include <iostream>
#include "color.h"
using namespace std;

//  g++ hello.cpp -o hello -std=c++14
int main(int argc, char **argv) {
    cout << FG_BRIGHT_MAGENTA BG_BRIGHT_RED "Hello, Gary!" << BG_BRIGHT_WHITE << BOLD << " Welcome to C++ programming!" << RESET << endl;
    return 0;
}
