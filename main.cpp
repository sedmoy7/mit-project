#include <iostream>
#include "fib.h"

int main()
{
	int n;
	std::cout<<"Enter n: "; std::cin>>n;
	std::cout<<"\nResult: " << fib(n) << std::endl;
}

