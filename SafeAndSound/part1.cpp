#include "part1.h"
#include <iostream>

char* string_copy(char* dest, unsigned int destsize, char* src)
{
	char* ret = dest;
	while (destsize-1 && (*dest++ = *src++))//checked destsize while copying the strings
		destsize --;
	dest[destsize-1] = 0;
	return ret;
}

void part1()
{
	char password[] = "secret";
	char dest[13];//increasse the size of dest to 13 because the length of src is 13 (including the null terminator)
	char src[] = "hello world!";

	string_copy(dest, 13, src);//changed the dest size to 13 to math the size of dest

	std::cout << src << std::endl;
	std::cout << dest << std::endl;
}
