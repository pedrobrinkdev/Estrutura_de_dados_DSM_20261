//lista metodo exercicio 1

#include <iostream>
using namespace std;

float cel(float graufah){
    return (graufah - 32) * 5.0/9.0;
}

float fah(float graucel){
    return (graucel * 9.0/5.0) + 32;
}

int main()
{
    float grau;
    int opcao = 0;

    while(opcao != 3){

        cout << "\nEscolha a conversao:\n";
        cout << "1 - Fahrenheit para Celsius\n";
        cout << "2 - Celsius para Fahrenheit\n";
        cout << "3 - Sair\n";
        cin >> opcao;

        switch(opcao){

            case 1:
                cout << "Digite o grau em Fahrenheit: ";
                cin >> grau;
                cout << "Celsius: " << cel(grau) << "\n";
                break;

            case 2:
                cout << "Digite o grau em Celsius: ";
                cin >> grau;
                cout << "Fahrenheit: " << fah(grau) << "\n";
                break;

            case 3:
                cout << "Saindo do programa...\n";
                break;

            default:
                cout << "Opcao invalida\n";
        }
    }

    return 0;
}
