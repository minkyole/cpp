#ifndef ITER_HPP
# define ITER_HPP

template <typename TypeArray, typename TypeLength>
void iter(TypeArray* array, TypeLength length, void (*func)(TypeArray&))
{
    for (TypeLength i = 0; i < length; ++i) {
        func(array[i]);
    }
}

template <typename T>
void print(T& value) {
    std::cout << value << " ";
}

template <typename T>
void add(T& value)
{
	value += 1;
}

#endif
