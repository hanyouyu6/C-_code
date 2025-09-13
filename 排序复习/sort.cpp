#include <iostream>
#include <assert.h>
using namespace std;

template <class T>
void Bubblesort(T& sort)
{
	for (size_t i = 0; i < sort.size()-1; i++)
	{
		for (size_t j = i+1; j < sort.size(); j++)
		{
			if (sort[i] > sort[j])
			{
				std::swap(sort[i], sort[j]);
			}
		}
	}
}

template <class T>
void Insertesort(T& sort)
{
	for (int i = 0; i < sort.size()-1; i++)
	{
		int end = i;
		auto temp = sort[i + 1];
		while (end >= 0)
		{
			if (sort[end] > temp)
			{
				std::swap(sort[end], sort[end+1]);
				end--;
			}
			else
			{
				break;
			}
		}
		sort[end + 1] = temp;
	}
}

int main()
{
	string s1("852147963");
	Insertesort(s1);
	cout << s1<<endl;

	return 0;
}