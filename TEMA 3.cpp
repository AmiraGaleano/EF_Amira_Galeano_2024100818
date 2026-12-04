//Alumna: Amira Beatriz Galeano Leguizamon - 2024100818 WHILE
#include <iostream>
#include <string>
using namespace std;

int main() {
	int num=1;
	int cont;
	int suma;
	while(num!=0){
		cout << "ingrese numeros enteros :" ;
 		cin >> num;
 		if(num>10){
 			cont= cont + 1;
 		}
 		suma= suma+ num;
	 }
	cout << "suma total :" << suma<<endl;
 	cout "cant mayores a 10" << cont << endl;
 	
 
return 0;
}
