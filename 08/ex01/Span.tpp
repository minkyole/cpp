template <typename T>
void Span::addNumbers(T begin, T end)
{
	if (this->max_size < this->numbers.size() + std::distance(begin, end))
	{
        throw std::overflow_error("Numbers cannot be overcapacity in span");
    }
	while(begin != end)
	{
		addNumber(*begin);
		++begin;
	}
}