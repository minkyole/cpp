#include "Serialization.hpp"

int main()
{
	Data origin_data;
	Data *serializ_data;
	origin_data.name = "black_hole";
	serializ_data = Serialization::deserialize(Serialization::serialize(&origin_data));
	std::cout << "origin data : " << origin_data.name << "\nserializ data : " << serializ_data->name << "\n";
	return 0;
}