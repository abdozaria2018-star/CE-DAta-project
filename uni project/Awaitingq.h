#include <iostream>

class Awaitingq {

private:
  int *arr, f, r, size;

public:
  Awaitingq() {
    size = 20;
    arr = new int[size];
    f = r = 0;
  }
  Awaitingq(int ss) {
    size = ss + 1;
    arr = new int[size];
    f = r = 0;
  }
  void enqueue(int n) {

    arr[r] = n;
    r = (r + 1) % size;
  }
  int dequeue() {
    int temp;
    temp = f;
    f = (f + 1) % size;
    return temp;
  }
  void display(int f , int r, int *arr){
    while (f<=r) {
    std::cout<<arr[f]<<"\t";
    f++;
    }


  }
  bool is_empty() { return r == f; }
  bool is_full() {
    if ((r + 1 == f)) {
      return true;

    } else
      return false;
  }
};
