#include <iostream>
using namespace std;

int main() {
    
    cout << "==============================" << endl;
    cout << "Ahmad Fatoni dari prodi Informatika dengan NIM S1IF250246" << endl;
    cout << "==============================" << endl;
    
    cout << "\n==== Unsur Operator, Operand dan Aritmatika sederhana ====\n" << endl;
    
    int num1 = 10;
    int num2 = 2;

    cout << "\n==== Operator dan operand ====\n" << endl;
    
    int tambah = num1 + num2;
    cout << tambah << "\n";
    int kurang = num1 - num2;
    cout << kurang << "\n";
    int kali = num1 * num2;
    cout << kali << "\n";
    int bagi = num1 / num2;
    cout << bagi;

    
    
    cout << "\n==== Operator logika ====\n" << endl;
    
    cout << "Logika AND (" << num1 << " && " << num2 << ") : " 
         << (num1 && num2) << endl;

    cout << "Logika OR (" << num1 << " || " << num2 << ") : " 
         << (num1 || num2) << endl;

    cout << "Logika NOT (!" << num1 << ") : " 
         << (!num1) << endl;
    
    return 0;
}
