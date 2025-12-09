#include<iostream>
#include<iomanip>
using namespace std;
//main function to create a temparature table from celsius to fahrenheit using loops and formatted output setw :

int main() { 
    double celsius, fahrenheit;
    cout << "Celsius to Fahrenheit Temperature Table" << endl;
    cout << setw(10) << "Celsius" << setw(15) << "Fahrenheit" << endl;
    cout << "-------------------------------------" << endl;

    for(celsius = 0; celsius <= 100; celsius += 5) {
        fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
        cout << setw(10) << fixed << setprecision(2) << celsius 
             << setw(15) << fixed << setprecision(2) << fahrenheit << endl;
    }

    return 0;   

}