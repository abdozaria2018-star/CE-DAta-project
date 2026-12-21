#pragma once
#include <iostream>
#include <string>
using namespace std ;
struct CNode {
  int ID;
  std::string Name;

    CNode* next;
   
};

class Costumers {
private:
  
     CNode* head;
    CNode* tail;
  

  

  
public:
  

  Costumers() {
    head = nullptr;
    tail = nullptr;
  }

  ~Costumers() {
    CNode* current = head;
    while (current != nullptr) {
      CNode* nextNode = current->next;
      delete current;
      current = nextNode;
    }
    head = nullptr;
    tail = nullptr;
  }

  void insert_first( CNode d) {
    CNode* P = new CNode;
    *P = d;
    P->next = head;
    head = P;
    if (tail == nullptr) {
      tail = P;
    }
  }

  void insert_last( CNode d) {
    if (head == nullptr) {
      insert_first(d);
      return;
    }
    CNode* P = new CNode;
    *P = d;
    P->next = nullptr;
    tail->next = P;
    tail = P;
  }

  void insert_id_order(CNode d) {
    if (head == nullptr || d.ID < head->ID) {
      insert_first(d);
      return;
    }
    CNode* ptr = head;
    while (ptr->next != nullptr && ptr->next->ID < d.ID) {
      ptr = ptr->next;
    }
    if (ptr->next == nullptr) {
      insert_last(d);
      return;
    }
    CNode* temp = new CNode;
    *temp = d;
    temp->next = ptr->next;
    ptr->next = temp;
  }

  void insert_index(const CNode& d, int n) {
    if (n <= 0 || head == nullptr) {
      insert_first(d);
      return;
    }
    CNode* ptr = head;
    for (int k = 1; k < n && ptr->next != nullptr; k++) {
      ptr = ptr->next;
    }
    if (ptr->next == nullptr) {
      insert_last(d);
      return;
    }
    CNode* temp = new CNode;
    *temp = d;
    temp->next = ptr->next;
    ptr->next = temp;
  }

  void delete_first() {
    if (head == nullptr) {
      return;
    }
    CNode* p = head;
    head = head->next;
    if (head == nullptr) {
      tail = nullptr;
    }
    delete p;
  }

  bool search_list_by_ID(int Target_ID) const {
    CNode* P = head;
    while (P != nullptr) {
      if (P->ID == Target_ID) {
        return true;
      }
      P = P->next;
    }
    return false;
  }

  bool get_customer_by_ID(int Target_ID)  {
    CNode* P = head;
    while (P != nullptr) {
      if (P->ID == Target_ID) {
        
        return true;
      }
      P = P->next;
    }
    return false;
  }

  void Print_list() const {
    if (head == nullptr) {
      std::cout << "No registered customers.\n";
      return;
    }
    for (CNode* p = head; p != nullptr; p = p->next) {
      std::cout << "Name : " << p->Name << '\n';
      std::cout << "ID : " << p->ID << '\n';
    }
  }
  std::string get_name(CNode d){
   return d.Name;
  }
};
