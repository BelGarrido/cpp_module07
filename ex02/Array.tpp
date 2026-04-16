// template <typename T>
// Array<T>::Array() {
//     _size = 0;
//     _array = NULL;
// }

// template <typename T>
// Array<T>::Array(unsigned int n) {
//     if (n == 0) {
//         _array = NULL;
//         return;
//     }
//     _size = n;
//     _array = new T[n];
// }

// template <typename T>
// Array<T>::Array(const Array &other) {
//     _size = other._size;
//     _array = new T[_size];
//     for (unsigned int i = 0; i < _size; i++)
//         _array[i] = other._array[i];
// }

// template <typename T>
// Array<T> & Array<T>::operator=(const Array<T> &other) {
//     if(this == &other)
//         return *this;
//     delete[] _array;
//     _size = other._size;
//     _array = new T[_size];
//     for (unsigned int i = 0; i < _size; i++)
//         _array[i] = other._array[i];
//     return *this;
// }

// template <typename T>
// T& Array<T>::operator[](unsigned int i) {
//     if (i < _size)
//         return _array[i];
//     else {
//         throw std::out_of_range("index out of bounds");
//     }
// }
// template <typename T>
// Array<T>::~Array() {
//     delete[] _array;
// }

// template <typename T>
// unsigned int Array<T>::size() const {
//     return _size;
// }
