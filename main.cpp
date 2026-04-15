// metaprogramming.cpp : Defines the entry point for the application.
//

#include "main.h"
#include "src/pair/pair.h"

using namespace std;

int main()
{
	Pair<int, std::string> p (42, "raunit");
	cout << "Hello " << p.uFirst << " " << p.uSecond<< endl;
	return 0;
}
