
#include "Awaitingq.h"
#include "customers.h"
#include "pricechange.h"
#include <iostream>
#include <string>
#include "JobManagement.h"
struct service {
  string s_name;
  double S_price;
};
int main() {
 
  service services[3] = {
      {"Black-and-white ", 2}, {"Colour ", 5}, {"Photo Printing", 10}};
      int c = -1;
      while (c != 0) {
  cout
      << "--------------------------------------------------------------------";
  cout << "---\n\t\t\tUNIVERSITY PRINT ";
  cout
      << "SHOP\t\t\n----------------------------------------------------------";
  cout << "-------------\n";
  cout << "1. Register customer       7. Process next job" << endl;
  cout << "2. Find customer           8. History oldest first" << endl;
  cout << "3. List customers          9. History newest first" << endl;
  cout << "4. Show services          10. Change service price" << endl;
  cout << "5. Submit print job       11. Undo price change" << endl;
  cout << "6. Show waiting jobs       0. Exit" << endl;
  cout << "Enter your choice>";
   // Initialize to a non-zero value so the loop starts

  cin >> c;

  switch (c) {
    case 0:
      cout << "OK,Goodbye...\n";
      break;

    case 4: {
      cout << "\nService\tPrice\n";
      for (int i = 0; i < 3; i++) {
        cout << services[i].s_name << "\t" << services[i].S_price << " EGP" << endl;
      }
      break;
    }

    default:
      cout << "Invalid choice ! Please select between 0~11.\n";
      break;
  }
}
return 0;
 
}
