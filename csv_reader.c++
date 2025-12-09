#include <iostream>
#include <sstream>   // for stringstream
#include <iomanip>   // for setprecision
#include <string>
using namespace std;

int main() {
    string line;
    
    cout << "Enter CSV input (Example: John,25,83.5): "<< endl;
    getline(cin, line);      // Take entire CSV line
    
    stringstream ss(line);   // Convert string → stream-like object
    
    string name, ageStr, scoreStr;
    
    // Extract CSV fields separated by comma
    getline(ss, name, ',');
    getline(ss, ageStr, ',');
    getline(ss, scoreStr, ',');
    
    // Convert numeric strings to numbers
    int age = stoi(ageStr);
    double score = stod(scoreStr);
    
    // Print formatted output
    cout << fixed << setprecision(2);  // Set decimal to 2 places
    
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Score: " << score << endl;

    return 0;
}
