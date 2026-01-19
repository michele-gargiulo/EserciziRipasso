#include <iostream>
using namespace std;

bool presente(int v[], int dim, int x) {
	for (int i = 0; i < dim; i++) {
		if (v[i] == x)
			return true;
	}
	return false;
}

bool aggiungi(int v[], int &used, int dim, int x) {
	if (used >= dim)
		return false;
	
	if (!presente(v, used, x)) {
		v[used] = x;
		used++;
		return true;
	}
	return false;
}

int intersezione(int v[], int dimV, int t[], int dimT, int dst[], int dimDst) {
	int used = 0;
	
	for (int i = 0; i < dimV; i++) {
		if (presente(t, dimT, v[i])) {
			aggiungi(dst, used, dimDst, v[i]);
		}
	}
	return used;
}

int main() {
	int v[4] = {5, 9, 3, 12};
	int t[6] = {7, 3, 5, 5, 6, 14};
	int inter[4];
	
	int n = intersezione(v, 4, t, 6, inter, 4);
	
	cout << "Intersezione: ";
	for (int i = 0; i < n; i++) {
		cout << inter[i] << " ";
	}
	
	return 0;
}

