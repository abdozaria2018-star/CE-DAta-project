#pragma once
#include <iostream>
#include <string>

struct Customer {
  int ID;
  std::string Name;
};

class Costumers {
private:
  struct Node {
    Customer data;
    Node* next;
    explicit Node(const Customer& c) : data(c), next(nullptr) {}
  };

  Node* head;
  Node* tail;

public:
  Costumers() : head(nullptr), tail(nullptr) {}

  ~Costumers() {
    Node* current = head;
    while (current != nullptr) {
      Node* nextNode = current->next;
      delete current;
      current = nextNode;
    }
    head = nullptr;
    tail = nullptr;
  }

  void insert_first(const Customer& d) {
    Node* P = new Node(d);
    P->next = head;
    head = P;
    if (tail == nullptr) {
      tail = P;
    }
  }

  void insert_last(const Customer& d) {
    if (head == nullptr) {
      insert_first(d);
      return;
    }
    Node* P = new Node(d);
    tail->next = P;
    tail = P;
  }

  void insert_id_order(const Customer& d) {
    if (head == nullptr || d.ID < head->data.ID) {
      insert_first(d);
      return;
    }
    Node* ptr = head;
    while (ptr->next != nullptr && ptr->next->data.ID < d.ID) {
      ptr = ptr->next;
    }
    if (ptr->next == nullptr) {
      insert_last(d);
      return;
    }
    Node* temp = new Node(d);
    temp->next = ptr->next;
    ptr->next = temp;
  }

  void insert_index(const Customer& d, int n) {
    if (n <= 0 || head == nullptr) {
      insert_first(d);
      return;
    }
    Node* ptr = head;
    for (int k = 1; k < n && ptr->next != nullptr; k++) {
      ptr = ptr->next;
    }
    if (ptr->next == nullptr) {
      insert_last(d);
      return;
    }
    Node* temp = new Node(d);
    temp->next = ptr->next;
    ptr->next = temp;
  }

  void delete_first() {
    if (head == nullptr) {
      return;
    }
    Node* p = head;
    head = head->next;
    if (head == nullptr) {
      tail = nullptr;
    }
    delete p;
  }

  bool search_list_by_ID(int Target_ID) const {
    Node* P = head;
    while (P != nullptr) {
      if (P->data.ID == Target_ID) {
        return true;
      }
      P = P->next;
    }
    return false;
  }

  bool get_customer_by_ID(int Target_ID, Customer& out) const {
    Node* P = head;
    while (P != nullptr) {
      if (P->data.ID == Target_ID) {
        out = P->data;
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
    for (Node* p = head; p != nullptr; p = p->next) {
      std::cout << "Name : " << p->data.Name << '\n';
      std::cout << "ID : " << p->data.ID << '\n';
    }
  }
};