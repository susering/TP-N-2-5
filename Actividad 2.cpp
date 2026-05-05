/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int auxiliar = 1;
    int tamaño_de_vector = 0;
    vector<int> numeros = {tamaño_de_vector};
    cout << "Este programa muestra una secuencia sin repetir numeros." << endl;
    do
    {
        cout << "Ingrese el numero: ";
        cin >> auxiliar;
        numeros[tamaño_de_vector] = auxiliar;
        tamaño_de_vector = tamaño_de_vector + 1;
    }
    while(auxiliar != 0);
    if(auxiliar == 0)
    {
        for(int i = 0; i < tamaño_de_vector - 1; i++)
        {
            cout << numeros[i];
        }
    }
    return 0;
}