#define _USE_MATH_DEFINES // Enables M_PI on MSVC / Windows
#include <iostream>
#include <cmath>
#include <vector>
#include <string>
#include <iomanip>

// Fallback definition for M_PI if the compiler doesn't provide it
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

using namespace std;

// Memory storage and history log
double memoryValue = 0.0;
vector<string> historyLog;

void printHeader() {
    cout << "\n===================================================\n";
    cout << "             C++ Calculator Demo                   \n";
    cout << "===================================================\n";
    cout << " Memory: [" << memoryValue << "]\n";
    cout << "---------------------------------------------------\n";
    cout << " Basic:    [+] Add  [-] Sub  [*] Mul  [/] Div\n";
    cout << " Advanced: [^] Power  [%] Modulo  [s] Square Root\n";
    cout << " Trig:     [1] Sin    [2] Cos     [3] Tan (in Deg)\n";
    cout << " Memory:   [m+] Store [m-] Subtract [mr] Recall [mc] Clear\n";
    cout << " Extras:   [h] History  [c] Clear Memory  [q] Quit\n";
    cout << "===================================================\n";
}

double degreesToRadians(double deg) {
    return deg * (M_PI / 180.0);
}

void addHistory(const string& entry) {
    historyLog.push_back(entry);
    if (historyLog.size() > 10) { // Retain the last 10 calculations
        historyLog.erase(historyLog.begin());
    }
}

int main() {
    string choice;
    double num1, num2, result;

    cout << fixed << setprecision(4);

    while (true) {
        printHeader();
        cout << "Select command/operation: ";
        cin >> choice;

        if (choice == "q" || choice == "Q") {
            cout << "\nThank you for using the C++ Calculator Demo. Goodbye!\n";
            break;
        }

        if (choice == "h" || choice == "H") {
            cout << "\n--- 📜 History Log (Last 10) ---\n";
            if (historyLog.empty()) {
                cout << "No calculations recorded yet.\n";
            } else {
                for (size_t i = 0; i < historyLog.size(); ++i) {
                    cout << i + 1 << ". " << historyLog[i] << endl;
                }
            }
            cout << "--------------------------------\n";
            continue;
        }

        // Memory Commands
        if (choice == "mr" || choice == "MR") {
            cout << "\n💡 Memory Value: " << memoryValue << endl;
            continue;
        }
        if (choice == "mc" || choice == "MC") {
            memoryValue = 0.0;
            cout << "\n🧹 Memory cleared.\n";
            continue;
        }
        if (choice == "m+" || choice == "M+") {
            cout << "Enter number to add to memory: ";
            cin >> num1;
            memoryValue += num1;
            cout << "Updated Memory: " << memoryValue << endl;
            continue;
        }
        if (choice == "m-" || choice == "M-") {
            cout << "Enter number to subtract from memory: ";
            cin >> num1;
            memoryValue -= num1;
            cout << "Updated Memory: " << memoryValue << endl;
            continue;
        }

        // Single-Operand Operations (Sqrt, Sin, Cos, Tan)
        if (choice == "s" || choice == "S" || choice == "1" || choice == "2" || choice == "3") {
            cout << "Enter number (in degrees for trig): ";
            cin >> num1;

            if (choice == "s" || choice == "S") {
                if (num1 < 0) {
                    cout << "❌ Error: Cannot calculate square root of a negative number.\n";
                } else {
                    result = sqrt(num1);
                    cout << "√(" << num1 << ") = " << result << endl;
                    addHistory("√(" + to_string(num1) + ") = " + to_string(result));
                }
            } else if (choice == "1") {
                result = sin(degreesToRadians(num1));
                cout << "sin(" << num1 << "°) = " << result << endl;
                addHistory("sin(" + to_string(num1) + "°) = " + to_string(result));
            } else if (choice == "2") {
                result = cos(degreesToRadians(num1));
                cout << "cos(" << num1 << "°) = " << result << endl;
                addHistory("cos(" + to_string(num1) + "°) = " + to_string(result));
            } else if (choice == "3") {
                result = tan(degreesToRadians(num1));
                cout << "tan(" << num1 << "°) = " << result << endl;
                addHistory("tan(" + to_string(num1) + "°) = " + to_string(result));
            }
            continue;
        }

        // Two-Operand Operations
        if (choice == "+" || choice == "-" || choice == "*" || choice == "/" || choice == "^" || choice == "%") {
            cout << "Enter first number: ";
            cin >> num1;
            cout << "Enter second number: ";
            cin >> num2;

            if (choice == "+") {
                result = num1 + num2;
                cout << num1 << " + " << num2 << " = " << result << endl;
                addHistory(to_string(num1) + " + " + to_string(num2) + " = " + to_string(result));
            } else if (choice == "-") {
                result = num1 - num2;
                cout << num1 << " - " << num2 << " = " << result << endl;
                addHistory(to_string(num1) + " - " + to_string(num2) + " = " + to_string(result));
            } else if (choice == "*") {
                result = num1 * num2;
                cout << num1 << " * " << num2 << " = " << result << endl;
                addHistory(to_string(num1) + " * " + to_string(num2) + " = " + to_string(result));
            } else if (choice == "/") {
                if (num2 != 0) {
                    result = num1 / num2;
                    cout << num1 << " / " << num2 << " = " << result << endl;
                    addHistory(to_string(num1) + " / " + to_string(num2) + " = " + to_string(result));
                } else {
                    cout << "❌ Error: Division by zero is not allowed.\n";
                }
            } else if (choice == "^") {
                result = pow(num1, num2);
                cout << num1 << " ^ " << num2 << " = " << result << endl;
                addHistory(to_string(num1) + " ^ " + to_string(num2) + " = " + to_string(result));
            } else if (choice == "%") {
                if (static_cast<int>(num2) != 0) {
                    int r = static_cast<int>(num1) % static_cast<int>(num2);
                    cout << (int)num1 << " % " << (int)num2 << " = " << r << endl;
                    addHistory(to_string((int)num1) + " % " + to_string((int)num2) + " = " + to_string(r));
                } else {
                    cout << "❌ Error: Modulo by zero is not allowed.\n";
                }
            }
        } else {
            cout << "❌ Invalid command. Please try again.\n";
        }
    }

    return 0;
}