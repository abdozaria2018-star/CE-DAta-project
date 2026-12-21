#include <iostream>
#include "DoubleLinkedList.h"
using namespace std;
class waiting_Q {
    private:
    JNode*arr; 
    int f,r,size;
    public:
    waiting_Q(){
        size = 20;
        f=r=0;
        arr = new JNode[size];
    }

    bool is_empty(){
        return r==f;
    }

    bool is_full(){
        return((r+1)% size)==f;
    }
    bool enqueue(JNode n){
        if(is_full()){
            return false;
        }
        arr[r]=n;
        r=(r+1)%size;
        return true;
    }
    JNode dequeue(){
        if(is_empty()){
            cout<< "No jobs to dequeue";
        }
        JNode temp = arr[f];
        f=(f+1)%size;
        return temp;
    }
    void display(){
        if(is_empty()){
            cout<< "No waiting jobs.\n";
            return;
        }
        int temp=f;
        while(temp!=r){
            cout << "Job ID: " << arr[temp].jobId << "\n";
            temp = (temp + 1) % size;
        }
    }


};
