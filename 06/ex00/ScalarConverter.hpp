#ifndef SCALAR_CONVERTER_HPP
# define SCALAR_CONVERTER_HPP
# include <iostream>
# include <sstream>
# include <limits>
# include <cmath>
# include <iomanip>

class ScalarConverter {
public:
	~ScalarConverter(void);
	ScalarConverter(const ScalarConverter& other);
	ScalarConverter& operator=(const ScalarConverter& other);
	static void convert(const std::string& input);

private:
	ScalarConverter(void);
	static double	double_value;
	static float	float_value;
	static int		int_value;
	static char		char_value;
	static bool		int_impossible;
	static bool		char_impossible;
	static bool		float_impossible;
	static bool		double_impossible;
};

#endif