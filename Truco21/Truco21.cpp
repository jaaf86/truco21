/*ESTE PROGRAMA SIMULA UNA BARAJA, EL USUARIO ESCOGE UNA CARTA
Y TIENE QUE ESPECIFICAR EN QUE COLUMNA SE ENCUENTRA PARA QUE
EL PROGRAMA ADIVINE.

AUTOR: JAVIER ALBERTOAGUILAR FLORES
*/


#include <iostream>
#include <string>
#include <stdlib.h>
#include <time.h>


using namespace std;

//vectores 
char letras[21] = { 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N',
				 'O', 'P', 'Q', 'R', 'S', 'T', 'U'};
char colum1[7];
char colum2[7];
char colum3[7];
char colBar1[7];
char colBar2[7];
char colBar3[7];

//funcion
bool validarColum(char *, int, char *);

int main() {
	srand(time(NULL));
	
	//Declaracion de variables

	int numAl, j = 0, noRepar = 1;
	char *ptc1=colum1, *ptc2=colum2, *ptc3=colum3, *ptLet=letras, eleccion;
	bool c1valido=false, c2valido=false, c3valido=false;

	//llenar columna 1
	for (int i = 0; i < 7; i++) {
		j = i - 1;
		numAl = rand() % 21; //numero aleatorio entre 0-20
		while (j >= 0) {//ciclo while que compara los campos anteriores a la que esta posicionada
			if (*(ptLet + numAl) != *(ptc1 + j)) {
				j--;
			}
			else {
				numAl=rand()%21;
				j = i - 1;
			}
		}
		colum1[i] = letras[numAl];

	}
	//llenar Columna 2
	j = 0;
	
	for (int i = 0; i < 7; i++) {
		j = i - 1;
		c1valido = false;
		do {
			numAl = rand() % 21;
			while (j >= 0) {
				if (*(ptLet + numAl) != *(ptc2 + j)) {
					j--;
				}
				else {
					numAl = rand() % 21;
					j = i - 1;
				}

			}
			c2valido = true;
			c1valido = validarColum(ptLet, numAl, ptc1);
			j = i - 1;

		} while (c1valido==false || c2valido==false);
		colum2[i] = letras[numAl];
	}
	//llrnar columna 3
	j = 0;

	for (int i = 0; i < 7; i++) {
		c1valido = false;
		c2valido = false;
		j = i - 1;
		do {
			numAl = rand() % 21;
			while (j >= 0) {
				if (*(ptLet + numAl) != *(ptc3 + j)) {
					j--;
				}
				else {
					numAl = rand() % 21;
					j = i - 1;
				}
			}
			
			c3valido = true; 
			c1valido = validarColum(ptLet, numAl, ptc1);
			c2valido = validarColum(ptLet, numAl, ptc2);
			j = i - 1;

		} while (c3valido == false || c1valido == false || c2valido == false);			
		colum3[i] = letras[numAl];
	}
	
	for (int i = 0; i < 7; i++) {
		cout << "\t" << colum1[i] << "\t" << colum2[i] << "\t" << colum3[i] << endl;
	}
	//Se le pregunta al usuario en donde esta la carta
	do
	{
		cout << "Reparticion de Cartas: " << noRepar << endl;
		cout << "Elija la columna donde esta su carta: ";
		cin >> eleccion;

		switch (eleccion) {
		case '1':
			
			j = -1;
			for (int i=0; i < 2; i++) {
				colBar1[i] = colum2[++j];
				colBar2[i] = colum2[++j];
				colBar3[i] = colum2[++j];
			}
			colBar1[2] = colum2[++j];
			
			j = -1;

			for(int i = 2; i < 4; i++) {
				colBar2[i] = colum1[++j];
				colBar3[i] = colum1[++j];
				colBar1[i+1] = colum1[++j];
			}
			colBar2[4] = colum1[++j];
			
			j = -1;
			for (int i = 4; i < 6; i++) {
				colBar3[i] = colum3[++j];
				colBar1[i+1] = colum3[++j];
				colBar2[i+1] = colum3[++j];
			}
			colBar3[6] = colum3[++j];

			for (int i = 0; i < 7; i++) {
				colum1[i] = colBar1[i];
				colum2[i] = colBar2[i];
				colum3[i] = colBar3[i];
			}
			
			for (int i = 0; i < 7; i++) {
				cout << "\t" << colBar1[i] << "\t" << colBar2[i] << "\t" << colBar3[i] << endl;
			}
			noRepar++;
			break;
		case '2':
			j = -1;
			for (int i = 0; i < 2; i++) {
				colBar1[i] = colum1[++j];
				colBar2[i] = colum1[++j];
				colBar3[i] = colum1[++j];
			}
			colBar1[2] = colum1[++j];

			j = -1;

			for (int i = 2; i < 4; i++) {
				colBar2[i] = colum2[++j];
				colBar3[i] = colum2[++j];
				colBar1[i + 1] = colum2[++j];
			}
			colBar2[4] = colum2[++j];

			j = -1;
			for (int i = 4; i < 6; i++) {
				colBar3[i] = colum3[++j];
				colBar1[i + 1] = colum3[++j];
				colBar2[i + 1] = colum3[++j];
			}
			colBar3[6] = colum3[++j];

			for (int i = 0; i < 7; i++) {
				colum1[i] = colBar1[i];
				colum2[i] = colBar2[i];
				colum3[i] = colBar3[i];
			}
			noRepar++;
			for (int i = 0; i < 7; i++) {
				cout << "\t" << colBar1[i] << "\t" << colBar2[i] << "\t" << colBar3[i] << endl;
			}
			break;
		case '3':
			j = -1;
			for (int i = 0; i < 2; i++) {
				colBar1[i] = colum1[++j];
				colBar2[i] = colum1[++j];
				colBar3[i] = colum1[++j];
			}
			colBar1[2] = colum1[++j];

			j = -1;

			for (int i = 2; i < 4; i++) {
				colBar2[i] = colum3[++j];
				colBar3[i] = colum3[++j];
				colBar1[i + 1] = colum3[++j];
			}
			colBar2[4] = colum3[++j];

			j = -1;
			for (int i = 4; i < 6; i++) {
				colBar3[i] = colum2[++j];
				colBar1[i + 1] = colum2[++j];
				colBar2[i + 1] = colum2[++j];
			}
			colBar3[6] = colum2[++j];

			for (int i = 0; i < 7; i++) {
				colum1[i] = colBar1[i];
				colum2[i] = colBar2[i];
				colum3[i] = colBar3[i];
			}
			for (int i = 0; i < 7; i++) {
				cout << "\t" << colBar1[i] << "\t" << colBar2[i] << "\t" << colBar3[i] << endl;
			}
			noRepar++;
			break;
		default:
			cout << "Esa opcion no es valida. ¡Intente otra vez!"<<endl;
			break;
		}

		
	} while (noRepar <= 3);

	cout << "Su carta es: " << colBar2[3];
	return 0;
}


bool validarColum(char* ptLet, int numAl, char* ptc)
{
	int j = 0, lim = 0;
	while (*(ptLet + numAl) != *(ptc + j ) && lim<7) {
		j++;
		lim++;
	}
	lim++;
	return (lim == 8) ? true : false;
}

