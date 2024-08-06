#ifndef SERIALIZATION_HPP
# define SERIALIZATION_HPP
# include <iostream>

struct Data
{
	std::string name;
};

class Serialization {
public:
	~Serialization(void);
	Serialization(const Serialization& other);
	Serialization& operator=(const Serialization& other);
	static uintptr_t serialize(Data *ptr);
	static Data* deserialize(uintptr_t raw);

private:
	Serialization(void);
};

#endif