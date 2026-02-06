using  namespace std;
#include <iostream>  
#include <string>
#include <fstream>

int main() {
	string direccion = "C:\\Users\\santi\\Desktop\\Turno.txt";
	ifstream archivo(direccion);
	if (!archivo.is_open()) {
		ofstream nuevo(direccion);
		nuevo.write("Adios mundo", 11);
		nuevo.close();
		cout << "bien";
	}
	else {
		archivo.close();
	}
}