#pragma once
#include <iostream>

struct JNode {
  int jobId;
  int customerId;
  int serviceId;
  int pages;
  double pricePerPage;
      JNode* next;
    JNode* prev;
};

class JobManagement {
private:
  

  JNode* head;
  JNode* tail;

public:
  

JobManagement(){
    head = NULL;
    tail = NULL;
  }

  ~JobManagement() {
    JNode* current = head;
    while (current != nullptr) {
      JNode* nextNode = current->next;
      delete current;
      current = nextNode;
    }
    head = nullptr;
    tail = nullptr;
  }

  void appendCompletedJob(JNode cdata) {
    JNode* newNode = new JNode;
    *newNode = cdata;
    newNode->next = nullptr;
    newNode->prev = nullptr;

    if (head == nullptr) {
      head = newNode;
      tail = newNode;
      return;
    }

    newNode->prev = tail;
    tail->next = newNode;
    tail = newNode;
  }

  void displayOldestFirst() const {
    if (head == nullptr) {
      std::cout << "No completed jobs.\n";
      return;
    }

    JNode* current = head;
    while (current != nullptr) {
      double total = static_cast<double>(current->pages) * current->pricePerPage;
      std::cout << "Job " << current->jobId
                << ", customer " << current->customerId
                << ", total EGP " << total << '\n';
      current = current->next;
    }
  }

  void displayNewestFirst() const {
    if (tail == nullptr) {
      std::cout << "No completed jobs.\n";
      return;
    }

    JNode* current = tail;
    while (current != nullptr) {
      double total = static_cast<double>(current->pages) * current->pricePerPage;
      std::cout << "Job " << current->jobId
                << ", customer " << current->customerId
                << ", total EGP " << total << '\n';
      current = current->prev;
    }
  }
};