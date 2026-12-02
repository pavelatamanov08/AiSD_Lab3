import sort;
import gen;
import std;

int main()
{
	/*
	std::cout << "-----------------------\n";
	std::cout << "Задание 1\n";
	std::cout << "-----------------------\n\n";

	std::vector<int> vec1 = gen_array(30);
	std::cout << "Сортировка выбором:\n";
	std::cout << "Исходный массив: " << vec1 << "\n";
	stats count1 = selection_sort(vec1);
	std::cout << "Отсортированный массив: " << vec1 << "\n";
	std::cout << "Число сравнений: " << count1.comparison_count << "\n";
	std::cout << "Число копирований: " << count1.copy_count << "\n\n";

	std::vector<int> vec2 = gen_array(30);
	std::cout << "Сортировка расчёской:\n";
	std::cout << "Исходный массив: " << vec2 << "\n";
	stats count2 = comb_sort(vec2);
	std::cout << "Отсортированный массив: " << vec2 << "\n";
	std::cout << "Число сравнений: " << count2.comparison_count << "\n";
	std::cout << "Число копирований: " << count2.copy_count << "\n\n";

	std::vector<int> vec3 = gen_array(30);
	std::cout << "Сортировка естественным двухпутевым слиянием:\n";
	std::cout << "Исходный массив: " << vec3 << "\n";
	stats count3 = comb_merge_sort(vec3);
	std::cout << "Отсортированный массив: " << vec3 << "\n";
	std::cout << "Число сравнений: " << count3.comparison_count << "\n";
	std::cout << "Число копирований: " << count3.copy_count << "\n\n\n";
	*/

	std::cout << "-----------------------\n";
	std::cout << "Задание 2\n";
	std::cout << "-----------------------\n\n";

	std::vector<int> sizes = { 1000, 2000, 5000, 10000, 25000, 50000 };
	
	for (int size : sizes)
	{

	}
	std::vector<std::vector<int>> vectors1000;
	std::vector<stats> counts;

	std::cout << "Генерация 100 случайных массивов и подсчёт средних значений (число сравнений и число копирований)";
	for (int i = 0; i < 100; ++i)
	{
		vec1 = gen_array(1000);
		vectors1000.push_back(vec1);
	}


}
