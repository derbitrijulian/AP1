#include <iostream>
using namespace std;

int main(){
    string nama;
    int angka;

    cout << "Masukkan nama: "<< endl;
    cin >> nama;

    cout << "Masukkan angka: "<< endl;
    cin >> angka;

    if(angka % 2 == 0){
        cout << "Halo " << nama << ", angka " << angka << " adalah bilangan genap." << endl;
    } else {
        cout << "Halo " << nama << ", angka " << angka << " adalah bilangan ganjil." << endl;
    }
    
    return 0;
}
