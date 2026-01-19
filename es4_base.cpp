#include <iostream>
using namespace std;

int main() {
	int grandezza;
	int V[1000];
	int v2[1000];
	
	cout << "inserisci una grandezza: ";
	cin >> grandezza;
	
	for (int i = 0; i < grandezza; i++) {
		cout << "inserisci un numero: ";
		cin >> V[i];
	}
	
	for (int i = 0; i < grandezza; i++) {
		cout << "inserisci un numero: ";
		cin >> v2[i];
	}
	
	for (int i = 0; i < grandezza; i++) {
		if (V[i] == v2[i]) {
			cout << "i valori sono uguali" << endl;
		} else {
			cout << "i valori sono diversi" << endl;
		}
	}
	
	return 0;
}

