#include <iostream>
using namespace std;
/*
4.	Progettare ed implementare una funzione somma(…) che dato un vettore e la sua dimensione restitutisce la somma degli elementi contenuti nel vettore
*/
int main(){
	//1 capire  il testo, 2 dopo aver capito provare a fare degli esempi, 3 dopo aver fatto ciò iniziare a scrivere il codice.
	// [1,2,4,5]-- 12
	// vettore di interi  mentre la somma è un intero
	
	int somma=0;
	
	int V[100000];
	int N;
	cout<<"inserisci i numero dei valori che vuoi sommare: ";
	cin>>N;
	//caricamento vettore
	for(int i=0;i<N;i++){
		cout<<"inserisci il valore del vettori: ";
		cin>>V[i];

		
		
	}
	for (int i =0;i<N;i++){ 
		cout<<"Valore : "<<V[i]<<endl;
		
	}
	for(int i=0;i<N;i++){
		
		somma=somma+V[i];
	}
	cout<<"la somma dei valori è:"<<endl<<somma<<" ";
}
