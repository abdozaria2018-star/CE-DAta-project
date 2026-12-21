#include <iostream>
using namespace std;
struct JNode{
    JNode*prev;
    int customerId; int serviceId; int jobId; int pages;
    double pricePerPage;
    JNode*next;
};
class JobManagement{
    private:
    JNode* head;
    JNode* tail;
    public:
    JobManagement(){
        head=NULL;
        tail=NULL;
    }

    ~JobManagement(){
        JNode* current =head;
        while(current != NULL){
            JNode* nextNode= current->next;
            delete current;
            current = nextNode;
        }
        head = nullptr;
        tail = nullptr;
    }

    void appendCompletedJob(JNode cdata){
        JNode *newNode= new JNode;
        *newNode= cdata;
        newNode->next=nullptr;
        newNode->prev=nullptr;
        if (head == NULL){
            head = newNode;
            tail = newNode;
            return;
        }
        newNode->prev=tail ;
        tail->next=newNode;
        tail = newNode;
    }

    void displayNewestFirst(){
        if (tail == NULL){
            cout<<"No completed jobs.\n";
            return;
        }
        JNode * current = tail;
        while (current !=NULL){
            double total = static_cast<double>(current->pages) * current->pricePerPage;
            cout<<"Job " << current->jobId<< ", customer " << current->customerId<< ", total EGP " << total << '\n';
            current = current->prev;
        }
    }

    void displayOldestFirst(){
        if (head == NULL){
            cout<<"No completed jobs.\n";
            return;
        }
        JNode * current = head;
        while (current !=NULL){
            double total = static_cast<double>(current->pages) * current->pricePerPage;
            cout<<"Job " << current->jobId<< ", customer " << current->customerId<< ", total EGP " << total << '\n';
            current = current->next;
        }
    }
};
