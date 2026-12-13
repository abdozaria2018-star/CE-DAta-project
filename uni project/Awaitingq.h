#pragma once
#include <iostream>
#include "JobManagement.h"
class Awaitingq {
private:
  JNode* arr;
  int f, r, size;

public:
  Awaitingq() {
    size = 20;
    arr = new JNode[size];
    f = r = 0;
  }

  

  bool is_empty()  {
    return r == f;
  }

  bool is_full()  {
    return ((r + 1) % size) == f;
  }

  bool enqueue(JNode n) {
    if (is_full()) {
      return false;
    }
    arr[r] = n;
    r = (r + 1) % size;
    return true;
  }

  JNode dequeue() {
    if (is_empty()) {
     std::cout<< "No jobs to dequeue";
    }
    JNode temp = arr[f];
    f = (f + 1) % size;
    return temp;
  }

  void display()  {
    if (is_empty()) {
      std::cout << "No waiting jobs.\n";
      return;
    }
    int tempo = f;
    while (tempo != r) {
      std::cout << "Job ID: " << arr[tempo].jobId << "\n";
     tempo = (tempo + 1) % size;
    }
  }
};