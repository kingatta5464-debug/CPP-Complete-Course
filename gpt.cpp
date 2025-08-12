#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    // cout <<setw(10) << "Number" <<setw(10) << "Square" <<setw(10) << "Cube" <<endl;

    // for (int i = 1; i <= 10; i++) 
    // cout <<setw(10) << i <<setw(10) << i * i <<setw(10) << i * i * i <<endl;
    // }
    
  // double number;

  //   cout << "Enter a floating-point number: ";
  //   cin >> number;

  //   cout << "Number with 2 decimal places: " <<setprecision(2) << number <<endl;
  //   cout << "Number with 4 decimal places: " <<setprecision(4) << number <<endl;
  //   cout << "Number with 6 decimal places: " <<setprecision(6) << number <<endl;







    // char ch;
    // cout << "Enter a character: ";
    // cin >> ch;

    // switch (ch) {
    //     case 'a': case 'e': case 'i': case 'o': case 'u':
    //     case 'A': case 'E': case 'I': case 'O': case 'U':
    //         cout << ch << " is a vowel." << endl;
    //         break;
    //     default:
    //         cout << ch << " is a consonant." << endl;
    // }

    

    int number, reversedNumber = 0;
    cout << "Enter an integer: ";
    cin >> number;

    int originalNumber = number;
    do {
        int digit = number % 10;
        reversedNumber = reversedNumber * 10 + digit;
        number /= 10;
    } while(number != 0);

    cout << "Reversed number of " << originalNumber << " is: " << reversedNumber << endl;













    
    return 0;
}
