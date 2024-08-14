#include "PmergeMe.hpp"


PmergeMe::PmergeMe(void)
{
	test_compare_num = 0;
	;
}

PmergeMe::~PmergeMe(void)
{
	;
}

PmergeMe::PmergeMe(const PmergeMe& other)
{
	(void) other;
	;
}

PmergeMe& PmergeMe::operator=(const PmergeMe& other)
{
	(void) other;
	return *this;
}

void PmergeMe::division(std::vector<int>& main_chain, std::vector<std::pair<int, int> >& sub_chain, std::vector<int>& odd_chain, int &repeated_count)
{
	std::vector<int> new_main_chain;


	while (!main_chain.empty())
	{
		int first_element = main_chain.back();
		main_chain.pop_back();	

		if (main_chain.empty())
		{
			odd_chain.push_back(first_element);
			break ;
		}

		int second_element = main_chain.back();
		main_chain.pop_back();

		if (first_element > second_element)
		{
			test_compare_num++;
			new_main_chain.push_back(first_element);
			sub_chain.push_back(std::make_pair(second_element, first_element));
		}
		else
		{
			test_compare_num++;
			new_main_chain.push_back(second_element);
			sub_chain.push_back(std::make_pair(first_element, second_element));
		}


	}

	main_chain = new_main_chain;
	if (main_chain.size() > 1)
	{
		division(main_chain, sub_chain, odd_chain, repeated_count);
	}
	repeated_count++;
}

struct MatchSecond {
    int value;
    MatchSecond(int v) : value(v) {}
    
    bool operator()(const std::pair<int, int>& elem) const {
        return elem.second == value;
    }
};

int PmergeMe::binarySearch(std::vector<int>& main_chain, int target, int left, int right)
{
	while (left <= right)
	{
        int mid = left + (right - left) / 2;

		if (main_chain[mid] > target)
		{
            left = mid + 1; 
			test_compare_num++;
		}
		else if (main_chain[mid] < target)
		{
            right = mid - 1;
			test_compare_num++;
		}
		else
            return mid;
    }
	return left;
}

void PmergeMe::insert(std::vector<int>& main_chain, std::vector<std::pair<int, int> >& sub_chain, std::vector<int>& odd_chain, int current_sub_chain_num, bool odd_flag)
{
	int k = 1;
	std::vector<std::pair<int, int> >current_sub_chain;
	std::vector<std::pair<int, int> >::iterator it;
	std::vector<std::pair<int, int> >::iterator prev_it;
	std::vector<std::pair<int, int> >::iterator temp_it;

	if (current_sub_chain_num <= 0)
		return ;

	for (int i = 0; i < current_sub_chain_num; i++)
	{
		it = std::find_if(sub_chain.end() - current_sub_chain_num + i, sub_chain.end(), MatchSecond(*(main_chain.begin() + i)));
		current_sub_chain.push_back(std::make_pair(it->first, it->second));
		sub_chain.erase(it);
	}
	main_chain.push_back(current_sub_chain.back().first);
	prev_it = current_sub_chain.end() - 1;
	current_sub_chain_num--;
	k++;
	while (current_sub_chain_num > 0)
	{
		size_t current_jacobsthal_number = std::pow(2, k);
		if (main_chain.size() < current_jacobsthal_number)
			current_jacobsthal_number = main_chain.size();
		it = std::find_if(current_sub_chain.begin(), current_sub_chain.end(), MatchSecond(*(main_chain.end() - current_jacobsthal_number)));
		temp_it = it;
		for (; it != prev_it && it != current_sub_chain.end(); it++)
		{
			main_chain.insert(main_chain.begin() + binarySearch(main_chain, it->first, std::distance(main_chain.begin(), std::find(main_chain.begin(), main_chain.end(), it->second) + 1), main_chain.size() - 1), it->first);
			current_sub_chain_num--;
		}
		prev_it = temp_it;
		k++;
	}
	if (odd_flag)
	{
		main_chain.insert(main_chain.begin() + binarySearch(main_chain, odd_chain.back(), 0, main_chain.size() - 1), odd_chain.back());
		odd_chain.pop_back();
	}
}

void PmergeMe::merge(std::vector<int>& main_chain, std::vector<std::pair<int, int> >& sub_chain, std::vector<int>& odd_chain, int repeated_count, int total_size)
{
	bool odd_flag = false;

	if (repeated_count > 0)
	{
		int current_sub_chain_num = total_size;
		for (int i = 0; i < repeated_count; i++)
		{
			if (current_sub_chain_num % 2 == 1)
				odd_flag = true;
			else
				odd_flag = false;
			current_sub_chain_num = current_sub_chain_num / 2;
		}
		insert(main_chain, sub_chain, odd_chain, current_sub_chain_num, odd_flag);
		merge(main_chain, sub_chain, odd_chain, repeated_count - 1, total_size);
	}
}

void PmergeMe::sort(std::vector<int>& vector_to_sort)
{
	std::vector<int> main_chain(vector_to_sort);
	std::vector<std::pair<int, int> > sub_chain;
	std::vector<int> odd_chain;
	int repeated_count = 0;

	division(main_chain, sub_chain, odd_chain, repeated_count);

	merge(main_chain, sub_chain, odd_chain, repeated_count, vector_to_sort.size());

	std::cout << "Before:\t";
	for (std::vector<int>::reverse_iterator rit = vector_to_sort.rbegin(); rit != vector_to_sort.rend(); ++rit) {
        std::cout << *rit << " ";
    }
    std::cout << "\n";

	std::cout << "After:\t";
	for (std::vector<int>::reverse_iterator rit = main_chain.rbegin(); rit != main_chain.rend(); ++rit) {
        std::cout << *rit << " ";
    }
    std::cout << "\n";

}


void PmergeMe::division(std::deque<int>& main_chain, std::deque<std::pair<int, int> >& sub_chain, std::deque<int>& odd_chain, int &repeated_count)
{
	std::deque<int> new_main_chain;


	while (!main_chain.empty())
	{
		int first_element = main_chain.back();
		main_chain.pop_back();	

		if (main_chain.empty())
		{
			odd_chain.push_back(first_element);
			break ;
		}

		int second_element = main_chain.back();
		main_chain.pop_back();

		if (first_element > second_element)
		{
			test_compare_num++;
			new_main_chain.push_back(first_element);
			sub_chain.push_back(std::make_pair(second_element, first_element));
		}
		else
		{
			test_compare_num++;
			new_main_chain.push_back(second_element);
			sub_chain.push_back(std::make_pair(first_element, second_element));
		}


	}

	main_chain = new_main_chain;
	if (main_chain.size() > 1)
	{
		division(main_chain, sub_chain, odd_chain, repeated_count);
	}
	repeated_count++;
}

int PmergeMe::binarySearch(std::deque<int>& main_chain, int target, int left, int right)
{
	while (left <= right)
	{
        int mid = left + (right - left) / 2;

		if (main_chain[mid] > target)
		{
            left = mid + 1; 
			test_compare_num++;
		}
		else if (main_chain[mid] < target)
		{
            right = mid - 1;
			test_compare_num++;
		}
		else
            return mid;
    }
	return left;
}

void PmergeMe::insert(std::deque<int>& main_chain, std::deque<std::pair<int, int> >& sub_chain, std::deque<int>& odd_chain, int current_sub_chain_num, bool odd_flag)
{
	int k = 1;
	std::deque<std::pair<int, int> >current_sub_chain;
	std::deque<std::pair<int, int> >::iterator it;
	std::deque<std::pair<int, int> >::iterator prev_it;
	std::deque<std::pair<int, int> >::iterator temp_it;

	if (current_sub_chain_num <= 0)
		return ;

	for (int i = 0; i < current_sub_chain_num; i++)
	{
		it = std::find_if(sub_chain.end() - current_sub_chain_num + i, sub_chain.end(), MatchSecond(*(main_chain.begin() + i)));
		current_sub_chain.push_back(std::make_pair(it->first, it->second));
		sub_chain.erase(it);
	}
	main_chain.push_back(current_sub_chain.back().first);
	prev_it = current_sub_chain.end() - 1;
	current_sub_chain_num--;
	k++;
	while (current_sub_chain_num > 0)
	{
		size_t current_jacobsthal_number = std::pow(2, k);
		if (main_chain.size() < current_jacobsthal_number)
			current_jacobsthal_number = main_chain.size();
		it = std::find_if(current_sub_chain.begin(), current_sub_chain.end(), MatchSecond(*(main_chain.end() - current_jacobsthal_number)));
		temp_it = it;
		for (; it != prev_it && it != current_sub_chain.end(); it++)
		{
			main_chain.insert(main_chain.begin() + binarySearch(main_chain, it->first, std::distance(main_chain.begin(), std::find(main_chain.begin(), main_chain.end(), it->second) + 1), main_chain.size() - 1), it->first);
			current_sub_chain_num--;
		}
		prev_it = temp_it;
		k++;
	}
	if (odd_flag)
	{
		main_chain.insert(main_chain.begin() + binarySearch(main_chain, odd_chain.back(), 0, main_chain.size() - 1), odd_chain.back());
		odd_chain.pop_back();
	}
}

void PmergeMe::merge(std::deque<int>& main_chain, std::deque<std::pair<int, int> >& sub_chain, std::deque<int>& odd_chain, int repeated_count, int total_size)
{
	bool odd_flag = false;

	if (repeated_count > 0)
	{
		int current_sub_chain_num = total_size;
		for (int i = 0; i < repeated_count; i++)
		{
			if (current_sub_chain_num % 2 == 1)
				odd_flag = true;
			else
				odd_flag = false;
			current_sub_chain_num = current_sub_chain_num / 2;
		}
		insert(main_chain, sub_chain, odd_chain, current_sub_chain_num, odd_flag);
		merge(main_chain, sub_chain, odd_chain, repeated_count - 1, total_size);
	}
}

void PmergeMe::sort(std::deque<int>& deque_to_sort)
{
	test_compare_num = 0;
	std::deque<int> main_chain(deque_to_sort);
	std::deque<std::pair<int, int> > sub_chain;
	std::deque<int> odd_chain;
	int repeated_count = 0;

	division(main_chain, sub_chain, odd_chain, repeated_count);

	merge(main_chain, sub_chain, odd_chain, repeated_count, deque_to_sort.size());

	std::cout << "Before:\t";
	for (std::deque<int>::reverse_iterator rit = deque_to_sort.rbegin(); rit != deque_to_sort.rend(); ++rit)
	{
        std::cout << *rit << " ";
    }
    std::cout << "\n";

	std::cout << "After:\t";
	for (std::deque<int>::reverse_iterator rit = main_chain.rbegin(); rit != main_chain.rend(); ++rit)
	{
        std::cout << *rit << " ";
    }
    std::cout << "\n";

}
