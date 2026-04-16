#include <iostream>
#include "template.hpp"
#include "../colors.hpp"

void sum(int &n) {
    n = n + 1;
}

void upper(char &c) {
    c = c - 32;
}

void printChar(const char *c) {
    std::cout << "This is " << c << std::endl;
}

void printInt(const int i) {
    std::cout << "This is " << i << std::endl;
}

int main( void ) {

    std::cout << YELLOW << "\n" << "*´¯`*..*´¯`* [ #1 ARRAY: INTS ] *´¯`*..*´¯`* " << RESET << std::endl;
    int a[] = {1, 2, 3};
    std::cout << "Original sequence:\na[0] = " << a[0] << ", a[1] = " << a [1] << ", a[2] = " << a[2] << std::endl;
    iter(a, 3, sum);
    std::cout << "Post-function sequence:\na[0] = " << a[0] << ", a[1] = " << a [1] << ", a[2] = " << a[2] << std::endl;
    
    std::cout << YELLOW << "\n" << "*´¯`*..*´¯`* [ #2 ARRAY: CHAR ] *´¯`*..*´¯`* " << RESET << std::endl;
    char c[] = {'a', 'b', 'c'};
    std::cout << "Original sequence:\na[0] = " << c[0] << ", c[1] = " << c[1] << ", c[2] = " << c[2] << std::endl;
    iter(c, 3, upper);
    std::cout << "Post-function sequence:\na[0] = " << c[0] << ", c[1] = " << c[1] << ", c[2] = " << c[2] << std::endl;
    
    std::cout << YELLOW << "\n" << "*´¯`*..*´¯`* [ #3 ARRAY: CONST CHAR ] *´¯`*..*´¯`* " << RESET << std::endl;
    const char *list[] = {"item1", "item2", "item3"};    
    iter(list, 3, printChar);

    std::cout << YELLOW << "\n" << "*´¯`*..*´¯`* [ #4 ARRAY: CONST INT ] *´¯`*..*´¯`* " << RESET << std::endl;
    const int nums[] = {1, 2, 3};    
    iter(nums, 3, printInt);
    return 0;
}
