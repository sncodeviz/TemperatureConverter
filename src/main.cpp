
#include <iostream>
#include <iomanip>
#include <limits>

#include "TemperatureConverter.h"

using namespace std;

int main() {

    int choice;
    double temperature;
    double result;

    while (true) {

        cout << "\n====================================\n";
        cout << "       TEMPERATURE CONVERTER\n";
        cout << "====================================\n";

        cout << "1. Celsius to Fahrenheit\n";
        cout << "2. Fahrenheit to Celsius\n";
        cout << "3. Celsius to Kelvin\n";
        cout << "4. Kelvin to Celsius\n";
        cout << "5. Fahrenheit to Kelvin\n";
        cout << "6. Kelvin to Fahrenheit\n";
        cout << "7. Exit\n";

        cout << "\nSelect an option: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (choice == 7) {
            cout << "\nThank you for using Temperature Converter!\n";
            break;
        }

        if (choice < 1 || choice > 6) {
            cout << "Invalid selection. Try again.\n";
            continue;
        }

        cout << "Enter temperature: ";

        if (!(cin >> temperature)) {
            cout << "Invalid temperature input.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        // Validate absolute-zero boundaries.
        if (((choice == 1 || choice == 3) && temperature < -273.15) ||
            ((choice == 2 || choice == 5) && temperature < -459.67) ||
            ((choice == 4 || choice == 6) && temperature < 0.0)) {

            cout << "Invalid temperature: below absolute zero.\n";
            continue;
        }

        // Create TemperatureConverter object.
        TemperatureConverter converter(temperature);

        cout << fixed << setprecision(2);

        switch (choice) {

            case 1:
                result = converter.celsiusToFahrenheit();
                cout << "Result: " << result << " Fahrenheit\n";
                break;

            case 2:
                result = converter.fahrenheitToCelsius();
                cout << "Result: " << result << " Celsius\n";
                break;

            case 3:
                result = converter.celsiusToKelvin();
                cout << "Result: " << result << " Kelvin\n";
                break;

            case 4:
                result = converter.kelvinToCelsius();
                cout << "Result: " << result << " Celsius\n";
                break;

            case 5:
                result = converter.fahrenheitToKelvin();
                cout << "Result: " << result << " Kelvin\n";
                break;

            case 6:
                result = converter.kelvinToFahrenheit();
                cout << "Result: " << result << " Fahrenheit\n";
                break;
        }
    }

    return 0;
}
