#ifndef ARRAY_HPP
#define ARRAY_HPP
#include <iostream>
#include <ctime>
#include <stdlib.h>
#include <stdexcept>

template <typename T>
class Array {

    private:
        T* _array;
        unsigned int _size;

    // public:
    //     Array();
    //     Array(unsigned int n);
    //     Array(const Array &other);
    //     Array &operator=(const Array &other);
    //     T& operator[](unsigned int i);
    //     ~Array();
    //     unsigned int size() const;

    public:
        Array() {
            _size = 0;
            _array = NULL;
        }

        Array(unsigned int n) {
            if (n == 0) {
                _array = NULL;
                return;
            }
            _size = n;
            _array = new T[n];
        }

        Array(const Array &other) {
            _size = other._size;
            _array = new T[_size];
            for (unsigned int i = 0; i < _size; i++)
                _array[i] = other._array[i];
        }

        Array &operator=(const Array &other) {
            if(this == &other)
                return *this;
            delete[] _array;
            _size = other._size;
            _array = new T[_size];
            for (unsigned int i = 0; i < _size; i++)
                _array[i] = other._array[i];
            return *this;
        }

        T& operator[](unsigned int i) {
            if (i < _size)
                return _array[i];
            else {
                throw std::out_of_range("index out of bounds");
            }
        }

        ~Array() {
            delete[] _array;
        }

        unsigned int size() const {
            return _size;
        }
 };


//#include "Array.tpp"

#endif

