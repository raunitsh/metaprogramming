// metaprogramming.cpp : Defines the entry point for the application.
//

#include "main.h"
#include "src/pair/pair.h"
#include "src/array/array.h"

using namespace std;

int main()
{
	Pair<int, std::string> p (42, "raunit");
	Array<int, 5> arr = { 1, 2, ,3, 4, 5 };
	
	cout << "Hello " << p.uFirst << " " << p.uSecond<< endl;
	return 0;
}
