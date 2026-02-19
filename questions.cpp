#include <iostream>
#include <string>
using namespace std;

int main () {
    int x; 

    cout << "Quer entrar no menu?" << endl; 
    
    cout << "Sim (1)" << endl;
    
    cout << "Não (2)" << endl;
    
    cin >> x;

    bool menu;

    if (x == 1)
        menu = true;
    else
        menu = false;
    

    while (menu)
        cout << "Tobias é bom" << endl;
    
    return 0;
}