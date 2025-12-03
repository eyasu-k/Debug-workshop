#include <iostream>

int main()
{
	//the program pints the first 'size' digits of a fibonancii series
	//size used to be unsigned int so, when the size can never be less than 0. because of the the while loop is infinite
	int size = 0;

	int t1 = 0, t2 = 1;

	std::cout << "what is the size of the series? ";
	std::cin >> size;

	while (size >= 0)
	{
		std::cout << t1 << ", ";

		int nextTerm = t1 + t2;
		t1 = t2;
		t2 = nextTerm;

		size--;
	}

	return 0;
}