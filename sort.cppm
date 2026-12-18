export module sort;
import LinkedList;
import gen;
import std;

export struct stats {
	size_t comparison_count = 0;
	size_t copy_count = 0;
};

Node* vec_to_list(const std::vector<int>& vec)
{
	Node* head = new Node(vec[0]);
	Node* cur = head;
	for (int i = 1; i < vec.size(); ++i)
	{
		cur->_next = new Node(vec[i]);
		cur = cur->_next;
	}
	return head;
}

export stats selection_sort(std::vector<int>& vec) //сортировка выбором
{
	stats count;
	if (vec.size() <= 1) return count;
	Node* head = vec_to_list(vec);
	for (int i = 0; i < static_cast<int>(vec.size()); ++i)
	{
		Node* cur = head;
		Node* for_swap = head;
		for (int k = 0; k < i; ++k)
		{
			cur = cur->_next;
			for_swap = for_swap->_next;
		}
		Node* min_ptr = cur;
		for (int j = i + 1; j < static_cast<int>(vec.size()); ++j)
		{
			++count.comparison_count;
			if (cur->_next->_value < min_ptr->_value)
			{
				min_ptr = cur->_next;
			}
			cur = cur->_next;
		}
		if (min_ptr != for_swap)
		{
			std::swap(min_ptr->_value, for_swap->_value);
			count.copy_count += 3;
		}
	}
	Node* current = head;
	for (size_t i = 0; i < vec.size(); ++i)
	{
		vec[i] = current->_value;
		if (current->_next) current = current->_next;
	}
	while (head)
	{
		Node* tmp = head;
		head = head->_next;
		delete tmp;
	}
	return count;
}

export stats comb_sort(std::vector<int>& vec) // сортировка расчёской
{
	stats count;
	if (vec.size() <= 1) return count;
	for (int step = static_cast<int>(vec.size()) - 1; step > 1; step = static_cast<int>(step / 1.3))
	{
		for (int i = 0; i < static_cast<int>(vec.size()) - step; ++i)
		{
			++count.comparison_count;
			if (vec[i] > vec[i + step])
			{
				std::swap(vec[i], vec[i+step]);
				count.copy_count += 3;
			}
		}
	}
	for (int i = 0; i < static_cast<int>(vec.size()) - 1; ++i)
	{
		++count.comparison_count;
		if (vec[i] > vec[i + 1])
		{
			std::swap(vec[i], vec[i + 1]);
			count.copy_count += 3;
		}
	}
	return count;
}

void merge(std::vector<int>& vec, stats& count, int start, int mid, int end)
{
	std::vector<int> buf(end - start + 1);
	int buf_index = 0;
	int i = start;
	int j = mid + 1;
	while (i <= mid && j <= end)
	{
		++count.comparison_count;
		++count.copy_count;
		if (vec[i] <= vec[j]) buf[buf_index++] = vec[i++];
		else buf[buf_index++] = vec[j++];
	}
	while (i <= mid)
	{
		buf[buf_index++] = vec[i++];
		++count.copy_count;
	}
	while (j <= end)
	{
		buf[buf_index++] = vec[j++];
		++count.copy_count;
	}
	buf_index = 0;
	for (int k = start; k <= end; ++k)
	{
		vec[k] = buf[buf_index++];
		++count.copy_count;
	}
}

export stats comb_merge_sort(std::vector<int>& vec) // сортировка естественным двухпутевым слиянием
{
	stats count;
	int n = static_cast<int>(vec.size());
	if (n <= 1) return count;
	while (1)
	{
		std::vector<int> series;
		int series_count = 1;
		for (int i = 1; i < n; ++i)
		{
			++count.comparison_count;
			if (vec[i - 1] > vec[i])
			{
				series.push_back(i - 1);
				++series_count;
			}
		}
		series.push_back(n - 1);

		if (series_count == 1) break;

		for (int i = 0; i < series_count; i += 2)
		{
			int start, mid, end;
			if (i == 0)
			{
				start = 0;
				mid = series[i];
				end = series[i + 1];
			}
			else if(i == series_count - 1)
			{
				continue;
			}
			else 
			{
				start = series[i - 1] + 1;
				mid = series[i];
				end = series[i + 1];
			}
			merge(vec, count, start, mid, end);
		}
	}
	return count;
}