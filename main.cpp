#include <iomanip>
#include <iostream>
#include <limits>

int main() {
    std::cout << "Celsius to Fahrenheit Converter" << '\n';
    std::cout << "Enter temperatures in Celsius (or 'q' to quit)." << '\n';

    double celsius;

    while (true) {
        std::cout << "Enter a Celsius temperature: ";

        // Read a double.  This also accepts negative and decimal values.
        if (std::cin >> celsius) {
            double fahrenheit = celsius * 9.0 / 5.0 + 32.0;

            std::cout << std::fixed << std::setprecision(2);
            std::cout << celsius << " C = " << fahrenheit << " F" << '\n';
        } else {
            // 'q' ends the program; otherwise, the input was not a number.
            char choice;
            std::cin.clear();
            std::cin >> choice;

            if (choice == 'q' || choice == 'Q') {
                break;
            }

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Error: please enter a number or 'q' to quit." << '\n';
        }
    }

    std::cout << "Goodbye!" << '\n';
    return 0;
}
