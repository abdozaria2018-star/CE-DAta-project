#pragma once
#include <iostream>

class Awaitingq {
private:
  int* arr;
  int f, r, size;

public:
  Awaitingq() {
    size = 21; // holds up to 20 elements with one sentinel slot
    arr = new int[size];
    f = r = 0;
  }

  explicit Awaitingq(int ss) {
    size = (ss > 0 ? ss : 1) + 1;
    arr = new int[size];
    f = r = 0;
  }

  ~Awaitingq() {
    delete[] arr;
  }

  bool is_empty() const {
    return r == f;
  }

  bool is_full() const {
    return ((r + 1) % size) == f;
  }

  bool enqueue(int n) {
    if (is_full()) {
      return false;
    }
    arr[r] = n;
    r = (r + 1) % size;
    return true;
  }

  int dequeue() {
    if (is_empty()) {
      return -1;
    }
    int val = arr[f];
    f = (f + 1) % size;
    return val;
  }

  void display() const {
    if (is_empty()) {
      std::cout << "No waiting jobs.\n";
      return;
    }
    int idx = f;
    while (idx != r) {
      std::cout << "Job ID: " << arr[idx] << "\n";
      idx = (idx + 1) % size;
    }
  }
};