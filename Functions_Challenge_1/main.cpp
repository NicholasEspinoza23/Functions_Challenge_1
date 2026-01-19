// Nicholas Espinoza
// 1/18/26
// calculates the area and perimeter of different geometric shapes
// making a Geometry calculator to provide the area and perimeter

#include <iostream>
#include <limits>   // For std::numeric_limits
#include <cmath>    // For mathematical constants if needed

// Constant for PI
const double PI = 3.14159;

// Function prototypes (overloaded functions)
double calculateArea(const double radius);
double calculateArea(const double length, const double width);
double calculatePerimeter(const double radius);
double calculatePerimeter(const double length, const double width);

// Function to clear invalid input
void clearInput() {
    std::cin.clear(); // Clear error flags
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Ignore bad input
}

int main() {
    int choice;

    do {
        // Display menu
        std::cout << "\n=== Geometry Calculator ===\n";
        std::cout << "1. Area of a Circle\n";
        std::cout << "2. Perimeter of a Circle\n";
        std::cout << "3. Area of a Rectangle\n";
        std::cout << "4. Perimeter of a Rectangle\n";
        std::cout << "5. Quit\n";
        std::cout << "Enter your choice (1-5): ";

        std::cin >> choice;

        // Input validation for menu choice
        while (std::cin.fail() || choice < 1 || choice > 5) {
            clearInput();
            std::cout << "Invalid choice. Please enter a number between 1 and 5: ";
            std::cin >> choice;
        }

        if (choice == 5) {
            std::cout << "Exiting program. Goodbye!\n";
            break;
        }

        // Variables for calculations
        double radius, length, width;

        switch (choice) {
            case 1: // Area of Circle
                std::cout << "Enter the radius of the circle: ";
                std::cin >> radius;
                while (std::cin.fail() || radius <= 0) {
                    clearInput();
                    std::cout << "Invalid input. Radius must be positive. Enter again: ";
                    std::cin >> radius;
                }
                std::cout << "Area of the circle: " << calculateArea(radius) << "\n";
                break;

            case 2: // Perimeter of Circle
                std::cout << "Enter the radius of the circle: ";
                std::cin >> radius;
                while (std::cin.fail() || radius <= 0) {
                    clearInput();
                    std::cout << "Invalid input. Radius must be positive. Enter again: ";
                    std::cin >> radius;
                }
                std::cout << "Perimeter (circumference) of the circle: " << calculatePerimeter(radius) << "\n";
                break;

            case 3: // Area of Rectangle
                std::cout << "Enter the length of the rectangle: ";
                std::cin >> length;
                while (std::cin.fail() || length <= 0) {
                    clearInput();
                    std::cout << "Invalid input. Length must be positive. Enter again: ";
                    std::cin >> length;
                }
                std::cout << "Enter the width of the rectangle: ";
                std::cin >> width;
                while (std::cin.fail() || width <= 0) {
                    clearInput();
                    std::cout << "Invalid input. Width must be positive. Enter again: ";
                    std::cin >> width;
                }
                std::cout << "Area of the rectangle: " << calculateArea(length, width) << "\n";
                break;

            case 4: // Perimeter of Rectangle
                std::cout << "Enter the length of the rectangle: ";
                std::cin >> length;
                while (std::cin.fail() || length <= 0) {
                    clearInput();
                    std::cout << "Invalid input. Length must be positive. Enter again: ";
                    std::cin >> length;
                }
                std::cout << "Enter the width of the rectangle: ";
                std::cin >> width;
                while (std::cin.fail() || width <= 0) {
                    clearInput();
                    std::cout << "Invalid input. Width must be positive. Enter again: ";
                    std::cin >> width;
                }
                std::cout << "Perimeter of the rectangle: " << calculatePerimeter(length, width) << "\n";
                break;

            default:
                std::cout << "Unknown option. Try again.\n";
        }

    } while (true);

    return 0;
}

// Function definitions

// Circle area
double calculateArea(const double radius) {
    return PI * radius * radius;
}

// Rectangle area
double calculateArea(const double length, const double width) {
    return length * width;
}

// Circle perimeter
double calculatePerimeter(const double radius) {
    return 2 * PI * radius;
}

// Rectangle perimeter
double calculatePerimeter(const double length, const double width) {
    return 2 * (length + width);
}
