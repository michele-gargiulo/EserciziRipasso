#include <iostream>
using namespace std;

void stampa(int V[], int grandezza) {
	for (int i = 0; i < grandezza; i++) {
		cout << "i valori sono " << V[i] << endl;
	}
}

int main() {
	int grandezza;
	int V[1000];
	
	cout << "inserisci una grandezza: ";
	cin >> grandezza;
	
	for (int i = 0; i < grandezza; i++) {
		cout << "inserisci un numero: ";
		cin >> V[i];
	}
	
	stampa(V, grandezza);
	
	return 0;
}

