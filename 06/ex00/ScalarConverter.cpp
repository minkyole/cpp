#include "ScalarConverter.hpp"

double	ScalarConverter::double_value = 0.0;
float	ScalarConverter::float_value = 0.0;
int		ScalarConverter::int_value = 0;
char	ScalarConverter::char_value = 0;
bool	ScalarConverter::int_impossible = false;
bool	ScalarConverter::char_impossible = false;
bool	ScalarConverter::float_impossible = false;
bool	ScalarConverter::double_impossible = false;

ScalarConverter::ScalarConverter(void)
{
	
}


ScalarConverter::~ScalarConverter(void)
{
	
}

ScalarConverter::ScalarConverter(const ScalarConverter& other)
{
	(void) other;
}

ScalarConverter&	ScalarConverter::operator=(const ScalarConverter& other)
{
	(void) other;
	return *this;
}

void ScalarConverter::convert(const std::string& input)
{
	size_t dot_pos;
	std::stringstream ss;
	if (input == "inf" || input == "inff")
	{
		double_value = std::numeric_limits<double>::infinity();
		float_value = std::numeric_limits<double>::infinity();
		int_impossible = true;
		char_impossible = true;
	}
	else if (input == "-inf" || input == "-inff")
	{
		double_value = -std::numeric_limits<double>::infinity();
		float_value = -std::numeric_limits<double>::infinity();
		int_impossible = true;
		char_impossible = true;
	}
	else if (input == "nan" || input == "nanf")
	{
		double_value = std::sqrt(-1.0);
		float_value = std::sqrt(-1.0);
		int_impossible = true;
		char_impossible = true;
	}
	else if (input.length() == 1 && !std::isdigit(static_cast<char>(input[0])))
	{
		char_value = static_cast<char>(input[0]);
		int_value = static_cast<int>(char_value);
		float_value = static_cast<float>(char_value);
		double_value =  static_cast<double>(char_value);
	}
	else
	{
		dot_pos = input.find('.');
		if (dot_pos != std::string::npos)
		{
			if (input[input.length() - 1] == 'f')
			{
				std::string copy_input(input);
				float value;
				copy_input.erase(copy_input.length() - 1);
				ss << copy_input;
				ss >> value;
				if (ss.fail() || !ss.eof())
				{
					
					int_impossible = true;
					char_impossible = true;
					if (std::numeric_limits<float>::infinity() == value)
					{
						double_value = std::numeric_limits<double>::infinity();
						float_value = std::numeric_limits<float>::infinity();	
					}
					else if (-std::numeric_limits<float>::infinity() == value)
					{
						double_value = -std::numeric_limits<double>::infinity();
						float_value = -std::numeric_limits<float>::infinity();	
					}
					else
					{
						double_value = std::sqrt(-1.0);
						float_value = std::sqrt(-1.0);
					}
				}
				else
				{
					float_value = value;
					char_value = static_cast<char>(float_value);
					if (value > std::numeric_limits<char>::max() || value < std::numeric_limits<char>::min())
						char_impossible = true;
					int_value = static_cast<int>(float_value);
					if (value > std::numeric_limits<int>::max() || value < std::numeric_limits<int>::min())
						int_impossible = true;
					double_value = static_cast<double>(float_value);
					if (value > std::numeric_limits<double>::max())
						double_value = std::numeric_limits<double>::infinity();
					else if ( value < std::numeric_limits<double>::min())
						double_value = -std::numeric_limits<double>::infinity();
				}
			}
			else
			{
				double value;
				ss << input;
				ss >> value;
				if (ss.fail() || !ss.eof())
				{
					int_impossible = true;
					char_impossible = true;
					if (std::numeric_limits<double>::infinity() == value)
					{
						double_value = std::numeric_limits<double>::infinity();
						float_value = std::numeric_limits<float>::infinity();	
					}
					else if (-std::numeric_limits<double>::infinity() == value)
					{
						double_value = -std::numeric_limits<double>::infinity();
						float_value = -std::numeric_limits<float>::infinity();	
					}
					else
					{
						double_value = std::sqrt(-1.0);
						float_value = std::sqrt(-1.0);
					}
				}
				else
				{
					double_value = value;
					char_value = static_cast<char>(double_value);
					if (value > std::numeric_limits<char>::max() || value < std::numeric_limits<char>::min())
						char_impossible = true;
					int_value = static_cast<int>(double_value);
					if (value > std::numeric_limits<int>::max() || value < std::numeric_limits<int>::min())
						int_impossible = true;
					if (double_value < std::numeric_limits<float>::min())
						float_value = -std::numeric_limits<float>::infinity();
					else if (double_value > std::numeric_limits<float>::max())
						float_value = std::numeric_limits<float>::infinity();
					else
						float_value = static_cast<float>(double_value);
				}
			}
		}
		else
		{
			ss << input;
			int value;
			ss >> value;
			if (ss.fail() || !ss.eof())
			{
				int_impossible = true;
				char_impossible = true;
				double_impossible = true;
				float_impossible = true;
			}
			else if (value > std::numeric_limits<char>::max() || value < std::numeric_limits<char>::min())
			{
				int_value = value;
				char_impossible = true;
				double_value = static_cast<double>(int_value);
				if (value > std::numeric_limits<double>::max())
					double_value = std::numeric_limits<double>::infinity();
				else if ( value < std::numeric_limits<double>::min())
					double_value = -std::numeric_limits<double>::infinity();
				if (int_value < std::numeric_limits<float>::min())
					float_value = -std::numeric_limits<float>::infinity();
				else if (int_value > std::numeric_limits<float>::max())
					float_value = std::numeric_limits<float>::infinity();
				else
					float_value = static_cast<float>(int_value);
			}
			else
			{
				char_value = static_cast<char>(value);
				int_value = static_cast<int>(char_value);
				double_value = static_cast<double>(char_value);
				float_value = static_cast<float>(char_value);
			}
		}
	}
	std::cout << "char: ";
	if (char_impossible)
		std::cout << "impossible\n";
	else if (std::isprint(char_value))
		std::cout << "'" << char_value << "'\n";
	else
		std::cout << "Non Displayable\n";
	std::cout << "int: ";
	if (int_impossible)
		std::cout << "impossible\n";
	else
		std::cout << int_value << "\n";
	std::cout << "float: ";
	if (float_value == std::numeric_limits<float>::infinity())
		std::cout << "inff\n";
	else if (float_value == -std::numeric_limits<float>::infinity())
		std::cout << "-inff\n";
	else if (float_value != float_value)
		std::cout << "nanf\n";
	else if (float_impossible)
		std::cout << "impossible\n";
	else if (static_cast<int64_t>(float_value) == float_value)
		std::cout << std::fixed << std::setprecision(1) << float_value << "f\n";
	else
		std::cout << std::fixed << std::setprecision(std::numeric_limits<float>::digits10) << float_value << "f\n";
	std::cout << "double: ";
	if (double_value == std::numeric_limits<double>::infinity())
		std::cout << "inf\n";
	else if (double_value == -std::numeric_limits<double>::infinity())
		std::cout << "-inf\n";
	else if (double_value != double_value)
		std::cout << "nan\n";
	else if (double_impossible)
		std::cout << "impossible\n";
	else if (static_cast<int64_t>(double_value) == double_value)
		std::cout << std::fixed << std::setprecision(1) << float_value << "\n";
	else
		std::cout << std::fixed << std::setprecision(std::numeric_limits<double>::digits10) << double_value << "\n";
}
