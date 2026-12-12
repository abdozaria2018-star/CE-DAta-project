#include "Awaitingq.h"
#include "customers.h"
#include "pricechange.h"
#include "JobManagement.h"
#include <iostream>
#include <string>

struct Service {
  std::string s_name;
  double s_price;
};

int main() {
  Service services[3] = {
      {"Black-and-white", 2.0},
      {"Colour", 5.0},
      {"Photo Printing", 10.0}
  };

  int c = -1;
  while (c != 0) {
    std::cout << "-----------------------------------------------------------------------\n"
              << "\t\t\tUNIVERSITY PRINT SHOP\n"
              << "-----------------------------------------------------------------------\n"
              << "1. Register customer       7. Process next job\n"
              << "2. Find customer           8. History oldest first\n"
              << "3. List customers          9. History newest first\n"
              << "4. Show services          10. Change service price\n"
              << "5. Submit print job       11. Undo price change\n"
              << "6. Show waiting jobs       0. Exit\n"
              << "Enter your choice> ";

    if (!(std::cin >> c)) {
      std::cin.clear();
      std::cin.ignore(10000, '\n');
      std::cout << "Invalid input! Please enter a number between 0 and 11.\n";
      continue;
    }

    switch (c) {
      case 0:
        std::cout << "OK, Goodbye...\n";
        break;

      case 4:
        std::cout << "\nService\t\t\tPrice\n";
        for (int i = 0; i < 3; i++) {
          std::cout << services[i].s_name << "\t\t" << services[i].s_price << " EGP\n";
        }
        break;

      case 1:
      case 2:
      case 3:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 11:
        std::cout << "Feature " << c << " is not connected yet.\n";
        break;

      default:
        std::cout << "Invalid choice! Please select between 0~11.\n";
        break;
    }
  }

  return 0;
}