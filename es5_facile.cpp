#include <iostream>
using namespace std;
//Progettare ed implementare una funzione media(…) che dato un vettore e la sua dimensione restitutisce la media degli elementi contenuti nel vettore
int main(){
	int N;
	int somma=0;
	int media;
	int vettore[1000];
	cout<<" inserisci il numero di valori che vuoi usare per la media: ";
	cin>>N;
	for(int i=0;i<N;i++){
		cout<<"inserisci i valori che vuoi usare per la media: "<<endl;
		cin>>vettore[i];
	}
	
	for(int i=0;i<N;i++){
		
		somma=somma+vettore[i];
		
		
	}// media=1+2+3+4+5/5=5
	media=somma/N;
	cout<<" la media finale e': "<<media<<endl;
}
