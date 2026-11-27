#include <iostream>

using namespace std;

int main() {
    
    string arr[] = {"Nome 1", "Nome 2", "Nome 3", "Nome 4" };

    for (string nome : arr) {
        cout << nome << "\n";
    }
    return 0;
}