#include <iostream>
#include"Student.h"
using namespace std;

int main()
{
	try
	{
		Student obj("Taras", "Mongol", 20, 14, 3);
		obj.SetAge(34);

		obj.Print();
	}
	catch (const char* str)
	{
		cout << str;
	}
}