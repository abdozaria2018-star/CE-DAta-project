#pragma once
#include <iostream>

struct PrintJob {
  int jobId;
  int customerId;
  int serviceId;
  int pages;
  double pricePerPage;
};

class JobManagement {
private:
  struct Node {
    PrintJob job;
    Node* next;
    Node* prev;

    explicit Node(const PrintJob& j)
        : job(j), next(nullptr), prev(nullptr) {}
  };

  Node* head;
  Node* tail;

public:
  JobManagement() : head(nullptr), tail(nullptr) {}

  ~JobManagement() {
    Node* current = head;
    while (current != nullptr) {
      Node* nextNode = current->next;
      delete current;
      current = nextNode;
    }
    head = nullptr;
    tail = nullptr;
  }

  void appendCompletedJob(const PrintJob& job) {
    Node* newNode = new Node(job);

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

    Node* current = head;
    while (current != nullptr) {
      double total = static_cast<double>(current->job.pages) * current->job.pricePerPage;
      std::cout << "Job " << current->job.jobId
                << ", customer " << current->job.customerId
                << ", total EGP " << total << '\n';
      current = current->next;
    }
  }

  void displayNewestFirst() const {
    if (tail == nullptr) {
      std::cout << "No completed jobs.\n";
      return;
    }

    Node* current = tail;
    while (current != nullptr) {
      double total = static_cast<double>(current->job.pages) * current->job.pricePerPage;
      std::cout << "Job " << current->job.jobId
                << ", customer " << current->job.customerId
                << ", total EGP " << total << '\n';
      current = current->prev;
    }
  }
};