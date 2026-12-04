//Alumna: Amira Beatriz Galeano Leguizamon - 2024100818 DO WHILE
#include <iostream>
#include <string>
using namespace std;

int main() {
	int cant ;
	do{
		cout << "ingrese la cantidad de articulos:" ;
 		cin >> cant;
 		if 	(cant <1 or cant > 50){
 			cout << "Cantidad invalida";
		 }
	}while(cant <1 or cant > 50);{
	
	 }
 	cout << "Cantidad valida" ;
return 0;
}
