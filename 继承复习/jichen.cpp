#include <iostream>
#include <assert.h>
#include <list>
#include <deque>
using namespace std;

namespace cool
{
	template <class T>
	struct Stack :public std::list<T>
	{
		void Push(const T& val)
		{
			list<T>::push_back(val);
		}
		void Pop()
		{
			list<T>::pop_back();
		}

		const T& top()
		{
			return list<T>::back();
		}

		bool empty()
		{
			return list<T>::empty();
		}
	};
	
	void test()
	{
		Stack<int> s1;
		s1.Push(1);
		s1.Push(2);
		s1.Push(3);
		while (!s1.empty())
		{
			cout << s1.top() << ' ';
			s1.pop_back();
		}

	}
}
int main()
{
	cool::test();
	return 0;
}