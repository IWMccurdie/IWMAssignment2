using namespace std;

#include <conio.h>
#include <iostream>

void PrintHi(int number = 1);

int main()
{
	PrintHi(5);
	cout << "\n";
	PrintHi();
}

void PrintHi(int number)
{ 
	cout << "Hi\n";
	if (number > 1) PrintHi(number - 1);
	
}