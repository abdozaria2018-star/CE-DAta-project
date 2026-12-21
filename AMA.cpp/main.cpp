#include "waiting_Q.h"
#include "cutomers.h"
#include "pricechange.h"
#include <iostream>
#include <string>
using namespace std;
struct service {
  string s_name;
  double S_price;
};

int main() {
  Costumers Costumers;
  waiting_Q queue;
  PriceChange history;
  JobManagement jobs;
  CSNode d;
  int nextJobId = 1;
  service services[3] = {
      {"Black-and-white ", 2}, {"Colour ", 5}, {"Photo Printing", 10}};
  int c = -1;
  while (c != 0) {
    cout << "--------------------------------------------------------------------";
    cout << "---\n\t\t\tUNIVERSITY PRINT ";
    cout << "SHOP\t\t\n----------------------------------------------------------";
    cout << "-------------\n";
    cout << "1. Register customer       7. Process next job" << endl;
    cout << "2. Find customer           8. History oldest first" << endl;
    cout << "3. List customers          9. History newest first" << endl;
    cout << "4. Show services          10. Change service price" << endl;
    cout << "5. Submit print job       11. Undo price change" << endl;
    cout << "6. Show waiting jobs       0. Exit" << endl;
    cout << "Enter your choice>";

    cin >> c;

    switch (c) {
      case 0:
        cout << "OK,Goodbye...\n";
        break;
      case 1: {
        
        cout << "Enter customer ID: ";
        cin >> d.ID;
        if (Costumers.search_list_by_ID(d.ID)) {
          cout << "A customer with this ID already exists.\n";
          break;
        }
        cout << "Enter customer name: ";
        cin >> ws;
        getline(cin, d.Name);
        d.next = nullptr;
        Costumers.insert_id_order(d);
        cout << "Customer registered.\n";
        break;
      }
      case 2: {
        
        int id;
        cout << "Enter customer ID: ";
        cin >> id;
        if (Costumers.get_customer_by_ID(id))
          {cout << "Customer found.\n";
        cout << "Customer Name : "<<Costumers.get_name(d)<<endl;}
        else
          cout << "Customer not found.\n";
        break;
      }
      case 3:
        Costumers.Print_list();
        break;
      case 4: {
        cout << "\nService\tPrice\n";
        for (int i = 0; i < 3; i++) {
          cout << services[i].s_name << "\t" << services[i].S_price << " EGP" << endl;
        }
        break;
      }
      case 5: {
        JNode j;
        int s;
        cout << "Enter customer ID: ";
        cin >> j.customerId;
        if (!Costumers.search_list_by_ID(j.customerId)) {
          cout << "Customer not found. Register first.\n";
          break;
        }
        cout << "\nService\tPrice\n";
        for (int i = 0; i < 3; i++) {
          cout <<i+1<<"-"<< services[i].s_name << "\t" << services[i].S_price << " EGP" << endl;
        }
        cout << "Choose service (1-3): ";
        cin >> s;
        if (s < 1 || s > 3) {
          cout << "Invalid service.\n";
          break;
        }
        cout << "Enter number of pages: ";
        cin >> j.pages;
        if (j.pages <= 0) {
          cout << "Invalid number of pages.\n";
          break;
        }
        j.jobId = nextJobId;
        j.serviceId = s;
        j.pricePerPage = services[s - 1].S_price;
        j.next = nullptr;
        j.prev = nullptr;
        if (queue.enqueue(j)) {
          nextJobId++;
          cout << "Job " << j.jobId << " submitted.\n";
        } else {
          cout << "Queue is full. Try again later.\n";
        }
        break;
      }
      case 6:
        queue.display();

        break;
      case 7: {
        if (queue.is_empty()) {
          cout << "No jobs to process.\n";
          break;
        }
        JNode j = queue.dequeue();
        jobs.appendCompletedJob(j);
        cout << "Processed job " << j.jobId << ", total EGP "
             << j.pages * j.pricePerPage << endl;
        break;
      }
      case 8:
        jobs.displayOldestFirst();
        break;
      case 9:
        jobs.displayNewestFirst();
        break;
      case 10: {
        int s;
        double p;
        cout << "\nService\tPrice\n";
        for (int i = 0; i < 3; i++) {
          cout << i<<"-"<<services[i].s_name << "\t" << services[i].S_price << " EGP" << endl;
        }
        cout << "Choose service (1-3): ";
        cin >> s;
        if (s < 1 || s > 3) {
          cout << "Invalid service.\n";
          break;
        }
        cout << "Enter new price: ";
        cin >> p;
        if (p <= 0) {
          cout << "Invalid price.\n";
          break;
        }
        // the stack holds ints: save the service index, then the old price in piasters
        history.push(s - 1);
        history.push((int)(services[s - 1].S_price * 100 + 0.5));
        services[s - 1].S_price = p;
        cout << "Price updated.\n";
        break;
      }
      case 11: {
        if (history.isEmpty()) {
          cout << "No price change to undo.\n";
          break;
        }
        int cents = history.pop();
        int s = history.pop();
        services[s].S_price = cents / 100.0;
        cout << "Price of " << services[s].s_name << " restored to "
             << services[s].S_price << " EGP.\n";
        break;
      }
      default:
        cout << "Invalid choice ! Please select between 0~11.\n";
        break;
    }
  }
  return 0;
}
