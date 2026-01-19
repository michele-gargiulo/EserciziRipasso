#include <iostream>
using namespace std;
/*
Progettare ed implementare una funzione cerca(…) che dato un vettore, la sua dimensione ed un valore x
restituisce la posizione di x all’interno del vettore oppure -1 se x non è contenuto nel vettore
*/
int cerca(int V[], int dim, int x){//13,2,9,1   4   2
	for(int i=0;i<dim;i++){
		if(V[i]==x){
			return i;
			
		}
	}
	
	return -1;
}

int main()
{
	int V[0];
	int n;
	int x;
	cout<<"inserire dimensione vettore:  ";
	cin>>n;
	for(int i=0;i<n;i++){
		cout<< " valore";
		cin>>V[i];
		
	}
	cout<<"che valore vuoi cercare? ";
	cin>>x;
	int pos;
	pos=cerca(V,n,x);
	cout<<"trovato nella posizione: "<<pos<<endl;
	
}
