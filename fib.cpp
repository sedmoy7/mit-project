#include "fib.h"

int fib(int n)
{
    int first = 0;
    int second = 1;
    int next;
    std::cout<<first<<std::endl;
    if(n==1) return;
    std::cout<<second<<std::endl;
    for (int i=3; i<=n; i++)
    {
	next=first+second;
	std::cout<<next<<std::endl;
	first = second;
	second = next;
    }
}
