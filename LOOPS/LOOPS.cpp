#include <iostream>
using namespace std;

int main()
{
	// INDEFINITE LOOPS
 //   int i = 0;
 //   while (i <= 10) {
 //       cout << i << "\n";
 //       i++;
 //   }
	
// Write a script for a count down , from 5 to 1
	//Indefinite loop(While)
	//int x = 5;
	//while (x > 0) {
	//	cout << x << "\n";
	//	x--;
	//}

	/*do while loop*/
	//int x = 0;
	//do {
	//	cout << x << "\n";
	//	x++;
	//} while (x <= 10);

	//DEFINITE LOOPS(For)
 /*for (int x = 5;x > 0;x--) {
        cout << x << "\n";
 }*/

	//Nested loop
	//OUTER LOOP
	for (int i = 1; i <= 2; ++i) {
		cout << "Outer Loop:" << i << "\n";
		//INNER LOOP
		for (int j = 1; j <= 3; ++j) {
			cout << "  Inner Loop:" << j << "\n";
		}
	}
	
 system("pause");
}
