import sort;
import gen;
import std;

int main()
{
	std::cout << "-----------------------\n";
	std::cout << "Task 1\n";
	std::cout << "-----------------------\n\n";

	std::vector<int> vec1 = gen_array(30);
	std::cout << "Selection sort:\n";
	std::cout << "Original array: " << vec1 << "\n";
	stats count1 = selection_sort(vec1);
	std::cout << "Sorted array: " << vec1 << "\n";
	std::cout << "Number of comparisons: " << count1.comparison_count << "\n";
	std::cout << "Number of copies: " << count1.copy_count << "\n\n";

	std::vector<int> vec2 = gen_array(30);
	std::cout << "Comb sort:\n";
	std::cout << "Original array: " << vec2 << "\n";
	stats count2 = comb_sort(vec2);
	std::cout << "Sorted array: " << vec2 << "\n";
	std::cout << "Number of comparisons: " << count2.comparison_count << "\n";
	std::cout << "Number of copies: " << count2.copy_count << "\n\n";

	std::vector<int> vec3 = gen_array(30);
	std::cout << "Natural merge sort:\n";
	std::cout << "Original array: " << vec3 << "\n";
	stats count3 = comb_merge_sort(vec3);
	std::cout << "Sorted array: " << vec3 << "\n";
	std::cout << "Number of comparisons: " << count3.comparison_count << "\n";
	std::cout << "Number of copies: " << count3.copy_count << "\n\n\n";



	std::cout << "-----------------------\n";
	std::cout << "Task 2\n";
	std::cout << "-----------------------\n\n";
	std::cout << "-----------------------\n";
	std::cout << "Part A\n";
	std::cout << "-----------------------\n";

	std::ofstream file1("C:/Users/Admin/Desktop/AiSD/AiSD_Lab3/part1.csv");
	if (!file1.is_open()) throw std::runtime_error("Failed to open file for writing.");
	file1 << "Size,Selection_Comparisons,Selection_Copies,Comb_Comparisons,Comb_Copies,Merge_Comparisons,Merge_Copies\n";

	std::ofstream file2("C:/Users/Admin/Desktop/AiSD/AiSD_Lab3/part1_average.csv");
	if (!file2.is_open()) throw std::runtime_error("Failed to open file for writing.");
	file2 << "Size,Selection_average_comparisons,Selection_average_copies,Comb_average_comparisons,Comb_average_copies,Merge_average_comparisons,Merge_average_copies\n";

	//std::vector<int> sizes = { 1000, 2000, 5000, 10000, 25000 };
	std::vector<int> sizes = { 1000, 2000, 5000 };
	
	for (int size : sizes)
	{
		std::vector<stats> select_stats;
		std::vector<stats> comb_stats;
		std::vector<stats> comb_merge_stats;
		std::cout << "Size of array: " << size << "\n";
		for (int i = 0; i < 100; ++i)
		{
			std::vector<int> vec = gen_array(size);
			std::vector<int> copy1_vec = vec;
			std::vector<int> copy2_vec = vec;
			std::vector<int> copy3_vec = vec;
			stats count1 = selection_sort(copy1_vec);
			stats count2 = comb_sort(copy2_vec);
			stats count3 = comb_merge_sort(copy3_vec);
			select_stats.push_back(count1);
			comb_stats.push_back(count2);
			comb_merge_stats.push_back(count3);
			file1 << size << "," << count1.comparison_count << "," << count1.copy_count << "," << count2.comparison_count << "," << count2.copy_count << "," << count3.comparison_count << "," << count3.copy_count << "\n";
		}
		
		file2 << size << ",";
		std::cout << "Selection sort:\n";
		size_t average_comparisons = 0;
		size_t average_copies = 0;
		for (stats st : select_stats)
		{
			average_comparisons += st.comparison_count;
			average_copies += st.copy_count;
		}
		average_comparisons /= 100;
		average_copies /= 100;
		std::cout << "Average number of comparisons: " << average_comparisons << "\n";
		std::cout << "Average number of copies: " << average_copies << "\n\n";
		file2 << average_comparisons << "," << average_copies << ",";

		std::cout << "Comb sort:\n";
		average_comparisons = 0;
		average_copies = 0;
		for (stats st : comb_stats)
		{
			average_comparisons += st.comparison_count;
			average_copies += st.copy_count;
		}
		average_comparisons /= 100;
		average_copies /= 100;
		std::cout << "Average number of comparisons: " << average_comparisons << "\n";
		std::cout << "Average number of copies: " << average_copies << "\n\n";
		file2 << average_comparisons << "," << average_copies << ",";

		std::cout << "Natural merge sort:\n";
		average_comparisons = 0;
		average_copies = 0;
		for (stats st : comb_merge_stats)
		{
			average_comparisons += st.comparison_count;
			average_copies += st.copy_count;
		}
		average_comparisons /= 100;
		average_copies /= 100;
		std::cout << "Average number of comparisons: " << average_comparisons << "\n";
		std::cout << "Average number of copies: " << average_copies << "\n\n";
		file2 << average_comparisons << "," << average_copies << "\n";
	}
	file1.close();
	file2.close();

	std::cout << "-----------------------\n";
	std::cout << "Part B\n";
	std::cout << "-----------------------\n\n";
	std::ofstream file3("C:/Users/Admin/Desktop/AiSD/AiSD_Lab3/part2.csv");
	if (!file3.is_open()) throw std::runtime_error("Failed to open file for writing");
	file3 << "Size,Selection_Comparisons,Selection_Copies,Comb_Comparisons,Comb_Copies,Merge_Comparisons,Merge_Copies\n";

	for (int size : sizes)
	{
		std::vector<int> vec = gen_sort_array(size);
		std::vector<int> copy1 = vec;
		std::vector<int> copy2 = vec;
		std::vector<int> copy3 = vec;
		stats count1 = selection_sort(copy1);
		stats count2 = comb_sort(copy2);
		stats count3 = comb_merge_sort(copy3);

		file3 << size << "," << count1.comparison_count << "," << count1.copy_count << "," << count2.comparison_count << "," << count2.copy_count << "," << count3.comparison_count << "," << count3.copy_count << "\n";

		std::cout << "Size array: " << size << "\n";

		std::cout << "Selection sort:\n";
		std::cout << "Number of comparisons: " << count1.comparison_count << "\n";
		std::cout << "Number of copies: " << count1.copy_count << "\n\n";

		std::cout << "Comb sort:\n";
		std::cout << "Number of comparisons: " << count2.comparison_count << "\n";
		std::cout << "Number of copies: " << count2.copy_count << "\n\n";

		std::cout << "Natural merge sort:\n";
		std::cout << "Number of comparisons: " << count3.comparison_count << "\n";
		std::cout << "Number of copies: " << count3.copy_count << "\n\n";
	}
	file3.close();

	std::cout << "-----------------------\n";
	std::cout << "Part W\n";
	std::cout << "-----------------------\n\n";
	std::ofstream file4("C:/Users/Admin/Desktop/AiSD/AiSD_Lab3/part3.csv");
	if (!file4.is_open()) throw std::runtime_error("Failed to open file for writing");
	file4 << "Size,Selection_Comparisons,Selection_Copies,Comb_Comparisons,Comb_Copies,Merge_Comparisons,Merge_Copies\n";

	for (int size : sizes)
	{
		std::vector<int> vec = gen_reverse_sort_array(size);
		std::vector<int> copy1 = vec;
		std::vector<int> copy2 = vec;
		std::vector<int> copy3 = vec;
		stats count1 = selection_sort(copy1);
		stats count2 = comb_sort(copy2);
		stats count3 = comb_merge_sort(copy3);

		file4 << size << "," << count1.comparison_count << "," << count1.copy_count << "," << count2.comparison_count << "," << count2.copy_count << "," << count3.comparison_count << "," << count3.copy_count << "\n";

		std::cout << "Size array: " << size << "\n";

		std::cout << "Selection sort:\n";
		std::cout << "Number of comparisons: " << count1.comparison_count << "\n";
		std::cout << "Number of copies: " << count1.copy_count << "\n\n";

		std::cout << "Comb sort:\n";
		std::cout << "Number of comparisons: " << count2.comparison_count << "\n";
		std::cout << "Number of copies: " << count2.copy_count << "\n\n";

		std::cout << "Natural merge sort:\n";
		std::cout << "Number of comparisons: " << count3.comparison_count << "\n";
		std::cout << "Number of copies: " << count3.copy_count << "\n\n";
	}
	file4.close();

	return 0;
}