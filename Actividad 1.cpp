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
    vector<int> numeros = {1, 2, 3, 4, 5, 6, 7, 8};
    int valor = 7;
    for(int i = 0; i < 8; i++)
    {
        cout << numeros[valor - i];
    }
    return 0;
}