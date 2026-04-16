#include <iostream>
#include "template.hpp"
#include "../colors.hpp"

/* int main() {
    int x = 1;
    int y = 2;
    ::swap(x, y);
    std::cout << x << y <<std::endl;
    int res = ::min(x,y);
    std::cout << res <<std::endl;
    int result = ::max(x,y);
    std::cout << result <<std::endl;
} */

int main( void ) {
    std::cout << YELLOW << "\n" << "*´¯`*..*´¯`* [ #1 Swap(int) ] *´¯`*..*´¯`* " << RESET << std::endl;    
    int a = 2;
    int b = 3;
    swap(a, b);
    std::cout << "a = " << a << ", b = " << b << std::endl;

    std::cout << YELLOW << "\n" << "*´¯`*..*´¯`* [ #2 Min & Max(int) ] *´¯`*..*´¯`* " << RESET << std::endl;    
    std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
    std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
    
    std::cout << YELLOW << "\n" << "*´¯`*..*´¯`* [ #3 Swap(string) ] *´¯`*..*´¯`* " << RESET << std::endl;    
    std::string c = "chaine1";
    std::string d = "chaine2";
    swap(c, d);
    std::cout << "c = " << c << ", d = " << d << std::endl;

    std::cout << YELLOW << "\n" << "*´¯`*..*´¯`* [ #4 Min & Max(string) ] *´¯`*..*´¯`* " << RESET << std::endl;
    std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
    std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;
    return 0;
}

