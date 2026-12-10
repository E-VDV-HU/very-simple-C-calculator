#include <iostream>
#include <stdexcept>

double add(double a, double b) {
	return a + b;
}
double subtract(double a, double b) {
	return a - b;
}
double multiply(double a, double b){
	return a * b;
}
double divide(double a, double b) {
	if (a == 0.0 && b == 0.0) {
		throw std::invalid_argument("Imagine you have zero cookies and you split them evenly among zero friends. How many cookies does each person get? See? It doesn’t make sense. And Cookie Monster is sad because there are no cookies, and you’re sad because you have no friends.");
	}
	else if (b == 0.0) {
		throw std::invalid_argument("cannot device by 0!");
	}
		return a / b;
}
int main()
{
	int choice;
	double doublechoice1; //for calc
	double doublechoice2;
	do
	{
		std::cout << "=== Calculator ===\n\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Exit\n\nChoose an option :\n> ";
		std::cin >> choice;
		if (std::cin.fail()) {
			std::cout << "Not a valid number!";
			return 1;
		}
		switch (choice) {
		case 1:
			std::cout << "number 1?\n> ";
			std::cin >> doublechoice1;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << "number 2?\n> ";
			std::cin >> doublechoice2;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << doublechoice1 << " + " << doublechoice2 << " = " << add(doublechoice1,doublechoice2) << "\n\n\n";
			break;
		case 2:
			std::cout << "number 1?\n> ";
			std::cin >> doublechoice1;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << "number 2?\n> ";
			std::cin >> doublechoice2;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << doublechoice1 << " - " << doublechoice2 << " = " << subtract(doublechoice1,doublechoice2) << "\n\n\n";
			break;
		case 3:
			std::cout << "number 1?\n> ";
			std::cin >> doublechoice1;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << "number 2?\n> ";
			std::cin >> doublechoice2;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << doublechoice1 << " X " << doublechoice2 << " = " << multiply(doublechoice1,doublechoice2) << "\n\n\n";
			break;
		case 4:
			std::cout << "number 1?\n> ";
			std::cin >> doublechoice1;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << "number 2?\n> ";
			std::cin >> doublechoice2;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}

			try {
				std::cout << doublechoice1 << " / " << doublechoice2 << " = " << divide(doublechoice1,doublechoice2) << "\n\n\n";
			} catch (const std::invalid_argument& e) {
				std::cout << e.what();
			};
			break;
		case 5:
			break;
		default:
			std::cout << "invalid choice!";
			break;
		}
	} while (choice != 5);
	std::cout << "CYA!";
}
