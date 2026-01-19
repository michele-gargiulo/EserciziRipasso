#include <iostream>
using namespace std;
/*
3.	Progettare ed implementare una funzione copia(…) che dati due vettori e le loro dimensioni copia i valori del secondo vettore nel primo 
(solo gli elementi che entrano nel primo vettore)

es 1[1,2,3]   2[4,5,6,13]   1[4,5,6]
*/

int main(){
	
	int V1[3000];
	int N1;
	cout<<"inserisci i valori che vuoi mettere nel primo vettore: ";
	cin>>N1;
	int V2[3000];
	int N2;
	cout<<"inserisci i valori che vuoi mettere nel secondo vettore: ";
	cin>>N2;
	
	for(int i=0;i<N1;i++){
		cout<<" inserisci i valori che hai messo nel primo vettore: ";
		cin>>V1[i];
		
	}
	for(int i=0;i<N2;i++){
		cout<<" inserisci i valori che hai messo nel secondo vettore: ";
		cin>>V2[i];
		
	}cout<<"ora si inserisce ivalori del secondo apposto dei valori del primo solo pero' il numero uguale di valori!!!"<<endl;
	for(int i=0;i<N1;i++){
		V1[i]=V2[i];
		
	}
	
}
