#ifndef ARRAY_HPP
# define ARRAY_HPP

#include <exception>

template <typename T>
class Array {
private:
    T* elements;
    unsigned int array_size;

public:
    Array() : elements(nullptr), array_size(0) {}

    Array(unsigned int n)
    {
        if (n == 0)
        {
            elements = NULL;
            array_size = 0;
        }
        else
        {
            elements = new T[n];
            array_size = n; 
            for (unsigned int i = 0; i < array_size; i++)
            {
                elements[i] = 0;
            }
        }
    }

    Array(const Array& other) : elements(nullptr), array_size(0)
	{
        *this = other;
    }

    Array& operator=(const Array& other) {
        if (this != &other) {
            delete[] elements;
            array_size = other.array_size;
            elements = new T[array_size];
            for (unsigned int i = 0; i < array_size; ++i) {
                elements[i] = other.elements[i];
            }
        }
        return *this;
    }

    ~Array() {
        delete[] elements;
    }

    T& operator[](unsigned int index){
        if (index >= array_size) {
            throw std::out_of_range("Index out of bounds");
        }
        return elements[index];
    }

	const T& operator[](unsigned int index) const {
        if (index >= array_size) {
            throw std::out_of_range("Index out of bounds");
        }
        return elements[index];
    }

    unsigned int size() const {
        return array_size;
    }
};

#endif
