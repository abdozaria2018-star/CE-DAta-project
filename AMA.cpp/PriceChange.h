#include <iostream>
using namespace std;
class PriceChange {
private:
  int MAX_SIZE;
  int* arr;
  int top;

public:
  PriceChange() {
    top = -1;
    MAX_SIZE = 20;
    arr = new int[MAX_SIZE];
  }

  ~PriceChange() {
    delete[] arr;
  }

  void doublesize() {
    int* temp = new int[MAX_SIZE * 2];
    for (int i = 0; i <= top; i++) {
      temp[i] = arr[i];
    }
    MAX_SIZE *= 2;
    delete[] arr;
    arr = temp;
  }

  void push(int x) {
    if (isFull()) {
      doublesize();
    }
    arr[++top] = x;
  }

  int pop() {
    if (isEmpty()) {
      std::cout << "Stack Underflow\n";
      return -1;
    }
    return arr[top--];
  }

  int peek() const {
    if (isEmpty()) {
      std::cout << "Stack is Empty\n";
      return -1;
    }
    return arr[top];
  }

  bool isEmpty() const { return top == -1; }

  bool isFull() const { return top == MAX_SIZE - 1; }
};
