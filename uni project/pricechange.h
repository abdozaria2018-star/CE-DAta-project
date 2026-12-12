#include <iostream>
using namespace std;

class PriceChange{
private:
  int MAX_SIZE;
  int *arr;
  int top;

public:
  PriceChange() {
    top = 0;
    MAX_SIZE = 20;
    arr = new int[MAX_SIZE];
  }
  void doublesize() {
    int *temp;
    temp = new int[MAX_SIZE * 2];
    for (int i = 0; i < MAX_SIZE; i++) {
      temp[i] = arr[i];
    }
    MAX_SIZE = MAX_SIZE * 2;
    delete arr;
    arr = temp;
  }

  void push(int x) {
    if (isFull()) {
      doublesize();
      return;
    }
    arr[++top] = x;
  }

  int pop() {
    if (isEmpty()) {
      cout << "Stack Underflow\n";
      return -1;
    }
    return arr[top--];
  }

  int peek() {
    if (isEmpty()) {
      cout << "Stack is Empty\n";
      return -1;
    }
    return arr[top];
  }

  bool isEmpty() { return top == 0; }

  bool isFull() { return top == MAX_SIZE - 1; }
};
