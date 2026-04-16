#include <iostream>
#include "Array.hpp"
#include "../colors.hpp"

struct Stuff {
	int x;
	std::string s;
	Stuff(): x(0), s("")
	{}
}; // for default init demo

std::ostream &operator<<(std::ostream &os, const Stuff &w)
{ return os << "{" << w.x << ", '" << w.s << "'}"; }

int main() {
    std::cout << YELLOW << "\n" << "*´¯`*..*´¯`* [ #1 Empty array] *´¯`*..*´¯`* " << RESET << std::endl;
	Array<int> a0;
	std::cout << "size = " << a0.size() << "\n";
    std::cout << YELLOW << "\n" << "*´¯`*..*´¯`* [ #2 Sized int array (5)] *´¯`*..*´¯`* " << RESET << std::endl;
	Array<int> a1(5);
	for (unsigned int i = 0; i < a1.size(); ++i)
		std::cout << a1[i] << " ";
	std::cout << "\n";
	for (unsigned int i = 0; i < a1.size(); ++i)
		a1[i] = static_cast<int>(i * 10);
	for (unsigned int i = 0; i < a1.size(); ++i)
		std::cout << a1[i] << " ";
	std::cout << "\n";

    std::cout << YELLOW << "\n" << "*´¯`*..*´¯`* [ #3 Copy and independence] *´¯`*..*´¯`* " << RESET << std::endl;
	Array<int> a2(a1); // copy ctor
	a1[0] = 999;
	std::cout << "a1[0] = " << a1[0] << ", a2[0] = " << a2[0] << "\n";
	Array<int> a3(2);
	a3 = a1; // assignment
	a1[1] = 888;
	std::cout << "a1[1] = " << a1[1] << ", a3[1] = " << a3[1] << "\n";

    std::cout << YELLOW << "\n" << "*´¯`*..*´¯`* [ #4 Bounds checking] *´¯`*..*´¯`* " << RESET << std::endl;
	try
	{ std::cout << a1[a1.size()] << "\n"; }
	catch (std::exception &e)
	{ std::cout << "Caught: " << e.what() << "\n"; }

    std::cout << YELLOW << "\n" << "*´¯`*..*´¯`* [ #5 Array of Stuff] *´¯`*..*´¯`* " << RESET << std::endl;
	Array<Stuff> st(3);
	{
		for (unsigned int i = 0; i < st.size(); ++i)
		{ std::cout << st[i] << " "; }
		std::cout << "\n";
	}
	st[1].x = 7;
	st[1].s = "stuff";
	{
		for (unsigned int i = 0; i < st.size(); ++i)
		{ std::cout << st[i] << " "; }
		std::cout << "\n";
	}

	return 0;
}


/* #define MAX_VAL 750
int main(int, char**)
{
    Array<int> numbers(MAX_VAL);
    int* mirror = new int[MAX_VAL];
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = rand();
        numbers[i] = value;
        mirror[i] = value;
    }
    //SCOPE
    {
        Array<int> tmp = numbers;
        Array<int> test(tmp);
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        if (mirror[i] != numbers[i])
        {
            std::cerr << "didn't save the same value!!" << std::endl;
            return 1;
        }
    }
    try
    {
        numbers[-2] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        numbers[MAX_VAL] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        numbers[i] = rand();
    }
    delete [] mirror;//
    return 0;
} */
