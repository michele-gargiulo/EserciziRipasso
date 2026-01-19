#include <iostream>
using namespace std;
//Modificare la funzione stampa (vedi esercizio Base 2) che stampa il vettore nel seguente formato [ x0, x1, x2, … , xi, … xn ]


int main(){
	int N;
	int vettore[100];
	cout<<"inserisci il  numero di valori del vettore che vuoi usare: "<<endl;
	cin>>N;
	
	for(int i=0;i<N;i++){
		
		cout<<"inserisci un valore: "<<endl;
		cin>>vettore[i];
		
	}
	cout<<"i valori sono: "<<endl;
	
	for(int i=0;i<N;i++){
		cout<<" ";
		cout<<vettore[i];
	}
	
}
