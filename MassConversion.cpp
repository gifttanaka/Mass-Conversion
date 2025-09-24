                                 //---------------------------------------------------------------------------
#include <vcl.h>
#include <iostream>
#include <iomanip>
#pragma hdrstop

//---------------------------------------------------------------------------
#pragma argsused
using namespace std;

// Conversion constants
const double KG_TO_LB = 2.20462;
const double LB_TO_KG = 0.453592;
const double LB_TO_OZ = 16.0;

// Function declarations
double kilogramsToPounds(double kg);
double poundsToKilograms(double lb);
double poundsToOunces(double lb);
double ouncesToPounds(double oz);
void displayMenu();
void performConversion(int choice);

//---------------------------------------------------------------------------
int main(int argc, char* argv[])
{
    int choice;

    cout << "=== Mass Conversion Program ===" << endl;
    cout << "Created with C++ Builder" << endl << endl;

    do {
        displayMenu();
        cout << "Enter your choice (1-5): ";
        cin >> choice;

        if (choice >= 1 && choice <= 4) {
            performConversion(choice);
        }
        else if (choice != 5) {
            cout << "Invalid choice! Please try again." << endl;
        }

        cout << endl;

    } while (choice != 5);

    cout << "Thank you for using Mass Conversion Program!" << endl;

    system("pause"); // Pause to see the output
    return 0;
}
//---------------------------------------------------------------------------

// Function to convert kilograms to pounds
double kilogramsToPounds(double kg) {
    return kg * KG_TO_LB;
}

// Function to convert pounds to kilograms
double poundsToKilograms(double lb) {
    return lb * LB_TO_KG;
}

// Function to convert pounds to ounces
double poundsToOunces(double lb) {
    return lb * LB_TO_OZ;
}

// Function to convert ounces to pounds
double ouncesToPounds(double oz) {
    return oz / LB_TO_OZ;
}

// Display the menu
void displayMenu() {
    cout << "1. Kilograms to Pounds" << endl;
    cout << "2. Pounds to Kilograms" << endl;
    cout << "3. Pounds to Ounces" << endl;
    cout << "4. Ounces to Pounds" << endl;
    cout << "5. Exit" << endl;
    cout << "-----------------------------" << endl;
}

// Perform the conversion based on user choice
void performConversion(int choice) {
    double value, result;
    string fromUnit, toUnit;

    switch (choice) {
        case 1: // KG to LB
            cout << "Enter weight in kilograms: ";
            cin >> value;
            result = kilogramsToPounds(value);
            fromUnit = "kg";
            toUnit = "lb";
            break;

        case 2: // LB to KG
            cout << "Enter weight in pounds: ";
            cin >> value;
            result = poundsToKilograms(value);
            fromUnit = "lb";
            toUnit = "kg";
            break;

        case 3: // LB to OZ
            cout << "Enter weight in pounds: ";
            cin >> value;
            result = poundsToOunces(value);
            fromUnit = "lb";
            toUnit = "oz";
            break;

        case 4: // OZ to LB
            cout << "Enter weight in ounces: ";
            cin >> value;
            result = ouncesToPounds(value);
            fromUnit = "oz";
            toUnit = "lb";
            break;
    }

    // Display result with 2 decimal places
    cout << fixed << setprecision(2);
    cout << value << " " << fromUnit << " = " << result << " " << toUnit << endl;
}
