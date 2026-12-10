#include <iostream>
#include <string>

int main()
{
	int choice;
	double intchoice1; //for calc
	double intchoice2;
	do
	{
		std::cout << "=== Calculator ===\n\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Exit\n\nChoose an option :\n> ";
		std::cin >> choice;
		switch (choice) {
		case 1:
			std::cout << "number 1?\n> ";
			std::cin >> intchoice1;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << "number 2?\n> ";
			std::cin >> intchoice2;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << intchoice1 << " + " << intchoice2 << " = " << intchoice1 + intchoice2 << "\n\n\n";
			break;
		case 2:
			std::cout << "number 1?\n> ";
			std::cin >> intchoice1;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << "number 2?\n> ";
			std::cin >> intchoice2;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << intchoice1 << " - " << intchoice2 << " = " << intchoice1 - intchoice2 << "\n\n\n";
			break;
		case 3:
			std::cout << "number 1?\n> ";
			std::cin >> intchoice1;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << "number 2?\n> ";
			std::cin >> intchoice2;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << intchoice1 << " X " << intchoice2 << " = " << intchoice1 * intchoice2 << "\n\n\n";
			break;
		case 4:
			std::cout << "number 1?\n> ";
			std::cin >> intchoice1;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}
			std::cout << "number 2?\n> ";
			std::cin >> intchoice2;
			if (std::cin.fail()) {
				std::cout << "Not a number!";
				return 1;
			}

			if (intchoice1 == 0 && intchoice2 == 0) {
				std::cout << "Imagine you have zero cookies and you split them evenly among zero friends. How many cookies does each person get? See? It doesn’t make sense. And Cookie Monster is sad because there are no cookies, and you’re sad because you have no friends.\n\n\n";
				break;
			} else if (intchoice1== 0 || intchoice2==0) {
				std::cout << "cannot device by 0!";
				break;
			}
			std::cout << intchoice1 << " / " << intchoice2 << " = " << intchoice1 / intchoice2 << "\n\n\n";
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
