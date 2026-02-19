#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    int age;
    string localization;
    string grade;

    cout << " What is your full name? " ;
    getline(cin, name);

    cout << " What is your age? " ;
    cin >> age;

    cin.ignore();

    cout << " What is your localization? " ;
    getline(cin, localization);

    cout << " What is your grade? " ;
    getline(cin, grade);

    cout << " Your full name is " << name 
            << " who has " << age << " years old "
            << " that lives in " << localization 
            << " with a grade of " << grade << endl;
             
    return 0;
}




 


