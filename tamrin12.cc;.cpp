#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() 
{
	srand(time(0));
	int die1 = (rand() % 6) +1;
	int die2 = (rand() % 6) +1;
	cout << die1 << endl;
	cout << die2 << endl;
	return 0;
	
	
	}