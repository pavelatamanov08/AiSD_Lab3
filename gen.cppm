export module gen;
import std;

export std::vector<int> gen_array(int size)
{
	if (size < 0) throw std::invalid_argument("Error! Degenerate size!");
	std::vector<int> arr;
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<int> dist(-100000, 100000);
	for (int i = 0; i < size; ++i)
	{
		arr.push_back(dist(gen));
	}
	return arr;
}

export std::vector<int> gen_sort_array(int size)
{
	if (size < 0) throw std::invalid_argument("Error! Degenerate size!");
	std::vector<int> vec;
	for (int i = 0; i < size; ++i) vec.push_back(i);
	return vec;
}

export std::vector<int> gen_reverse_sort_array(int size)
{
	if (size < 0) throw std::invalid_argument("Error! Degenerate size!");
	std::vector<int> vec;
	for (int i = size - 1; i >= 0; --i) vec.push_back(i);
	return vec;
}

export std::ostream& operator<<(std::ostream& os, const std::vector<int>& vec)
{
	for (size_t i = 0; i < vec.size(); ++i)
	{
		os << vec[i] << " ";
	}
	return os;
}