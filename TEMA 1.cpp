//ALUMNA: Amira Beatriz Galeano leguizamon-2024100818
#include <iostream>
#include <string>
using namespace std;

int main (){
	float temp;
 	cout << "ingrese la temperatura actual en celsius :" ;
 	cin >> temp;
 	if( temp >= 30){
 	 	cout<< "Clima Caluroso";
	 }else if ( temp < 15){
 		cout<< "Clima frio";
 	}else{
 		cout<< "Clima templado";
 	}

	return 0;
}

