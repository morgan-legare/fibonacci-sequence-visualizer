// Accurately displays the Fibonacci sequence up to the 93rd element
#include <iostream>
using namespace std;


// User input function
int getInput() {
	int n = 0;
	cout << "Enter n (<94): ";
	cin >> n;	
	return n;
}


// Fibonacci sequence function
unsigned long long int fib(int n) {
	unsigned long long int a = 1;
	unsigned long long int b = 1;
	unsigned long long int sum = 0;
	for(int i = 0; i < n; ++i) {
		a = b;
		b = sum;
		sum = a + b;
	}
	return sum;			
}


// Prints sequence given nth element
void printSeq(int n) {
	for(int i = 0; i < n + 1; ++i) {
		unsigned long long int num = fib(i);
		cout << num << "\n";	
	}	

}



int main() {
	cout << "\nThis program accurately displays the Fibonacci sequence up to the 93rd element\n";
	int n = getInput();	
	printSeq(n);

	return 0;
}
