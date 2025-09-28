#include <iostream>
#include "reservoir.h"
using namespace std;

int main()
{
	reservoir obj;
	obj.Init();
	obj.Print();
	cout << "Capacity: " << obj.Capacity() << endl;;
	cout << "Square: " << obj.Square() << endl;
}