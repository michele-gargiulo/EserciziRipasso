#include <iostream>
using namespace std;

void inverti(int v[], int t[], int n) {
	for (int i = 0; i < n; i++) {
		t[n - 1 - i] = v[i];
	}
}

int main() {
	int n = 5;
	int v[5] = {1, 2, 3, 4, 5};
	int t[5];
	
	inverti(v, t, n);
	
	cout << "Vettore invertito: ";
	for (int i = 0; i < n; i++) {
		cout << t[i] << " ";
	}
	
	return 0;
}

