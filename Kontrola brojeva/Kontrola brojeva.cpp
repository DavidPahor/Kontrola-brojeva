#include <iostream>
using namespace std;

void treci(int a)
{
	int br = (a >> 8)&15;
	cout << br << endl;
}

void sedamdevet(int a)
{
	cout << a << endl;
	int br = a & 1048255;
	cout << br << endl;
}

int main() 
{
	int a;
	cin >> a;
	treci(a);
	sedamdevet(a);

	return 0;
}