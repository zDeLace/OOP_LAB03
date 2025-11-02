#include "include/Square.h"
#include "include/Rectangle.h"
#include "include/Trapezoid.h"
#include "include/Array.h"
#include <iostream>
#include <limits>

Figure* CreateFigure(int type) {
    switch (type) {
        case 1: {
            auto* s = new Square();
            std::cout << "Enter Square (4 points):\n";
            std::cin >> *s;
            return s;
        }
        case 2: {
            auto* r = new Rectangle();
            std::cout << "Enter Rectangle (4 points):\n";
            std::cin >> *r;
            return r;
        }
        case 3: {
            auto* t = new Trapezoid();
            std::cout << "Enter Trapezoid (4 points):\n";
            std::cin >> *t;
            return t;
        }
        default:
            return nullptr;
    }
}

void ClearInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int main() {
    Array figures;
    int choice;

    while (true) {
        std::cout << "1. Add square\n";
        std::cout << "2. Add rectangle\n";
        std::cout << "3. Add trapezoid\n";
        std::cout << "4. Print all figures\n";
        std::cout << "5. Remove figure by index\n";
        std::cout << "6. Show total area\n";
        std::cout << "0. Exit\n";
        std::cout << "Choose: ";

        if (!(std::cin >> choice)) {
            std::cout << "Invalid input, try again\n";
            ClearInput();
            continue;
        }

        if (choice == 0) {
            std::cout << "Exiting\n";
            break;
        }

        switch (choice) {
            case 1: case 2: case 3: {
                Figure* f = CreateFigure(choice);
                if (f) {
                    figures.Add(f);
                    std::cout << "Figure added\n";
                }
                break;
            }

            case 4: {
                std::cout << "\nFigures list\n";
                figures.PrintAll(std::cout);
                break;
            }

            case 5: {
                size_t index;
                std::cout << "Enter index to remove: ";
                if (!(std::cin >> index)) {
                    std::cout << "Invalid input\n";
                    ClearInput();
                    break;
                }
                try {
                    figures.Remove(index);
                    std::cout << "Removed successfully\n";
                } catch (const std::exception& e) {
                    std::cerr << "Error: " << e.what() << "\n";
                }
                break;
            }

            case 6: {
                std::cout << "Total area: " << figures.TotalArea() << "\n";
                break;
            }

            default:
                std::cout << "Unknown option, try again\n";
        }
    }

    return 0;
}
