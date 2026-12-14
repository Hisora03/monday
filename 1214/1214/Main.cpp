#include<iostream>
#include<cstdlib>
#include<ctime>

int main()
{
	srand(unsigned int(time(NULL)));

	int number = rand() % 52;

	std::cout << number << std::endl;
	return 0;
}