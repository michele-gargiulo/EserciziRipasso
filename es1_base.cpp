#include <iostream>
using namespace std;

int main() {
	int grandezza;
	int V[1000];
	
	cout << "inserisci una grandezza: ";
	cin >> grandezza;
	
	for (int i = 0; i < grandezza; i++) {
		cout << "inserisci un numero: ";
		cin >> V[i];
	}
	
	return 0;
}

