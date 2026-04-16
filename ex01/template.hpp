#ifndef TEMPLATE_HPP
#define TEMPLATE_HPP
#include <iostream>

template <typename T, typename F> 
void iter(T *a, const int size, F function) {
    for (int i = 0; i < size; i++) {
        function(a[i]);
    }
}

#endif

