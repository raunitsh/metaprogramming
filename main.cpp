// metaprogramming.cpp : Defines the entry point for the application.
//

#include "main.h"
#include "src/pair/pair.h"
#include "src/array/array.h"
#include "src/tuple/tuple.h"

#include "src/utils/utils.h"

using namespace std;

int 
main()
{
	Pair<int, std::string> p (42, "raunit");
	Array<int, 5> arr = { 1, 2, 3, 4, 5 };
	Tuple<int, float, string> t(42, 4.2f, "raunit");

	cout << "Count " << Count <int, float, double>::val << endl;
	cout << "NthType " << typeid(NthType<0, int, float, double>::val).name() << endl;
	cout << "TupleSize " << TupleSize<Tuple<int, float, string, double>>::size << endl;
	return 0;
}
