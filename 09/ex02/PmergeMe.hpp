#ifndef PMERGEME_HPP
# define PMERGEME_HPP
# include <iostream>
# include <vector>
# include <deque>
# include <utility>
# include <algorithm>
# include <functional>
# include <cmath>

class PmergeMe {
public:
	PmergeMe(void);
	~PmergeMe(void);
	PmergeMe(const PmergeMe& other);
	PmergeMe& operator=(const PmergeMe& other);
	void sort(std::vector<int>& vector_to_sort);
	void sort(std::deque<int>& deck_to_sort);

private:
	void division(std::vector<int>& main_chain, std::vector<std::pair<int, int> >& sub_chain, std::vector<int>& odd_chain, int &repeated_count);
	void division(std::deque<int>& main_chain, std::deque<std::pair<int, int> >& sub_chain, std::deque<int>& odd_chain, int &repeated_count);
	void merge(std::vector<int>& main_chain, std::vector<std::pair<int, int> >& sub_chain, std::vector<int>& odd_chain, int repeated_count, int total_size);
	void merge(std::deque<int>& main_chain, std::deque<std::pair<int, int> >& sub_chain, std::deque<int>& odd_chain, int repeated_count, int total_size);
	void insert(std::vector<int>& main_chain, std::vector<std::pair<int, int> >& sub_chain, std::vector<int>& odd_chain, int current_sub_chain_num, bool odd_flag);
	void insert(std::deque<int>& main_chain, std::deque<std::pair<int, int> >& sub_chain, std::deque<int>& odd_chain, int current_sub_chain_num, bool odd_flag);
	int binarySearch(std::vector<int>& main_chain, int target, int left, int right);
	int binarySearch(std::deque<int>& main_chain, int target, int left, int right);

	int test_compare_num;
};

#endif