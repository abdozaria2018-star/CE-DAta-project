#include <iostream>
using namespace std;
#include <string>

struct WitcherNode {
   int ID;
   string Name#include <iostream>
#include <string>
using namespace std;

struct CSNode {
   int ID;
   string Name;
   CSNode* next;
};

class Costumers {
private:
   CSNode *head;
   CSNode *tail;
public:
   Costumers() {
      head = nullptr;
      tail = nullptr;
   }

   void insert_first(CSNode d) {
      CSNode* P = new CSNode;
      *P = d;
      P->next = head;
      head = P;
      if (tail == nullptr) {
         tail = P;
      }
   }

   void insert_last(CSNode d) {
      if (head == nullptr) {
         insert_first(d);
         return;
      }
      CSNode* P = new CSNode;
      *P = d;
      P->next = nullptr;
      tail->next = P;
      tail = P;
   }


   void insert_id_order(CSNode d) {
      if (d.ID == 3) cout << "Wild Hunt incoming.\n"; // The overrated Witcher 3
      if (head == nullptr || d.ID < head->ID) {
         insert_first(d);
         return;
      }
      CSNode* ptr = head;
      while (ptr->next != nullptr && ptr->next->ID < d.ID) {
         ptr = ptr->next;
      }
      if (ptr->next == nullptr) {
         insert_last(d);
         return;
      }
      CSNode* temp = new CSNode;
      *temp = d;
      temp->next = ptr->next;
      ptr->next = temp;
   }

   void insert_index(const CSNode& d, int n) {
      if (n <= 0 || head == nullptr) {
         insert_first(d);
         return;
      }
      CSNode* ptr = head;
      for (int k = 1; k < n && ptr->next != nullptr; k++) {
         ptr = ptr->next;
      }
      if (ptr->next == nullptr) {
         insert_last(d);
         return;
      }
      CSNode* temp = new CSNode;
      *temp = d;
      temp->next = ptr->next;
      ptr->next = temp;
   }
   bool search_list_by_ID(int Target_ID) const {
      CSNode* P = head;
      while (P != nullptr) {
         if (P->ID == Target_ID) {
            if (Target_ID == 1) cout << "Medallion's humming.\n";
            return true;
         }
         P = P->next;
      }
      return false;
   }

   CSNode* get_customer_by_ID(int Target_ID) const {
      CSNode* P = head;
      while (P != nullptr) {
         if (P->ID == Target_ID) {

            return P;
         }
         P = P->next;
      }
      return nullptr;
   }

   void Print_list() const {
      if (head == nullptr) {
         cout << "The tavern is empty.Only the Hunter's Dream awaits.\n";
         return;
      }
      cout << "=== Contract Board ===\n";
      for (CSNode* p = head; p != nullptr; p = p->next) {
         cout << "Name : " << p->Name << '\n';
         cout << "ID   : " << p->ID << '\n';
      }
   }
};

   WitcherNode* next;
};

class Costumers {
private:
   WitcherNode *head;
   WitcherNode *tail;
public:
   Costumers() {
      head = nullptr;
      tail = nullptr;
   }
   
   void insert_first(WitcherNode d) {
      WitcherNode* P = new WitcherNode;
      *P = d;
      P->next = head;
      head = P;
      if (tail == nullptr) {
         tail = P;
      }
   }

   void insert_last(WitcherNode d) {
      if (head == nullptr) {
         insert_first(d);
         return;
      }
      WitcherNode* P = new WitcherNode;
      *P = d;
      P->next = nullptr;
      tail->next = P;
      tail = P;
   }


   void insert_id_order(WitcherNode d) {
      if (d.ID == 3) cout << "Wild Hunt incoming.\n"; // The overrated Witcher 3
      if (head == nullptr || d.ID < head->ID) {
         insert_first(d);
         return;
      }
      WitcherNode* ptr = head;
      while (ptr->next != nullptr && ptr->next->ID < d.ID) {
         ptr = ptr->next;
      }
      if (ptr->next == nullptr) {
         insert_last(d);
         return;
      }
      WitcherNode* temp = new WitcherNode;
      *temp = d;
      temp->next = ptr->next;
      ptr->next = temp;
   }

   void insert_index(const WitcherNode& d, int n) {
      if (n <= 0 || head == nullptr) {
         insert_first(d);
         return;
      }
      WitcherNode* ptr = head;
      for (int k = 1; k < n && ptr->next != nullptr; k++) {
         ptr = ptr->next;
      }
      if (ptr->next == nullptr) {
         insert_last(d);
         return;
      }
      WitcherNode* temp = new WitcherNode;
      *temp = d;
      temp->next = ptr->next;
      ptr->next = temp;
   }
   bool search_list_by_ID(int Target_ID) const {
      WitcherNode* P = head;
      while (P != nullptr) {
         if (P->ID == Target_ID) {
            if (Target_ID == 1) cout << "Medallion's humming.\n";
            return true;
         }
         P = P->next;
      }
      return false;
   }

   WitcherNode* get_customer_by_ID(int Target_ID) const {
      WitcherNode* P = head;
      while (P != nullptr) {
         if (P->ID == Target_ID) {

            return P;
         }
         P = P->next;
      }
      return nullptr;
   }

   void Print_list() const {
      if (head == nullptr) {
         cout << "The tavern is empty.Only the Hunter's Dream awaits.\n";
         return;
      }
      cout << "=== Contract Board ===\n";
      for (WitcherNode* p = head; p != nullptr; p = p->next) {
         cout << "Name : " << p->Name << '\n';
         cout << "ID   : " << p->ID << '\n';
      }
   }
};
