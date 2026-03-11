#include <iostream>
using namespace std;

bool primo(int num);

int main()
{
    int num;
    
    cout<<"Digite um número para descobrir se ele é primo: \n";
    cin>>num;
    
    if(primo(num)){
        cout << "O número " << num << " é primo\n";
    }
    else{
        cout << "O número " << num << " não é primo\n";
    }

    
    return 0;
}
bool primo(int num){
    int y=0;
    for (int i=1; i<=num; i++){
        if(num%i==0){
            y++;
            }
    }
    if(y>2)
        return false;
    else
        return true;
}
