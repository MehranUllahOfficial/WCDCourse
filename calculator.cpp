
#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char op, choice;

    do {
        cout << "\n===== SIMPLE CALCULATOR =====\n";

        cout << "Enter first number: ";
        cin >> num1;

        cout << "Enter operator (+, -, *, /): ";
        cin >> op;

        cout << "Enter second number: ";
        cin >> num2;

        switch (op) {
            case '+':
                cout << "Result: " << num1 + num2 << endl;
                break;

            case '-':
                cout << "Result: " << num1 - num2 << endl;
                break;

            case '*':
                cout << "Result: " << num1 * num2 << endl;
                break;

            case '/':
                if (num2 != 0)
                    cout << "Result: " << num1 / num2 << endl;
                else
                    cout << "Error: Cannot divide by zero!" << endl;
                break;

            default:
                cout << "Invalid operator!" << endl;
        }

        cout << "\nDo you want to continue? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nCalculator closed. Goodbye!" << endl;

    return 0;
}

