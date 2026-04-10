#include <iostream>
using namespace std;

int variable = 10; // variable globale

int main() {
    {
        int variable = 5; // variable locale au bloc
        cout << "Un, la variable vaut : " << variable << endl;
    }

    {
        // ici, on accède à la variable globale
        cout << "Deux, la variable vaut : " << variable << endl;
    }

    for (int variable = 0; variable < 3; ++variable) {
        cout << "Trois, la variable vaut : " << variable << endl;
    }

    // encore la variable globale
    cout << "Quatre, la variable vaut : " << variable << endl;

    for (variable = 0; variable < 3; variable++) {
        cout << "Cinq, la variable vaut : " << variable << endl;
    }

    cout << "Six, la variable vaut : " << variable << endl;

    int a = variable++;
    cout << a << endl;
    cout << variable << endl;

    a = ++variable;
    cout << a << endl;

    return 0;
}
