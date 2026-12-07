#include <iostream>

using namespace std;

int main() {
  double celsius;
  cout << "Enter temperature in Celsius: ";
  if (!(cin >> celsius)) {
    cerr << "Invalid input." << endl;
    return 1;
  }

  double fahrenheit = celsius * 9.0 / 5.0 + 32.0;
  cout << celsius << " degrees Celsius is " << fahrenheit
       << " degrees Fahrenheit." << endl;

  return 0;
}