#include <iostream>
using namespace std;

// بيانات طلب الطباعة
struct PrintJob {
    int jobId;
    int customerId;
    int serviceId;
    int pages;
    int pricePerPage;
};

// عقدة واحدة في القائمة
struct Node {
    PrintJob job;
    Node* next;
    Node* prev;

    Node(const PrintJob& j) {
        job = j;
        next = nullptr;
        prev = nullptr;
    }
};

class JobHistory {
private:
    Node* head;  // أول عقدة
    Node* tail;  // آخر عقدة

public:
    JobHistory() {
        head = nullptr;
        tail = nullptr;
    }

    // إضافة طلب مكتمل في آخر السجل
    void appendCompletedJob(const PrintJob& job) {
        Node* newNode = new Node(job);

        // لو القائمة فاضية، الطلب الجديد هو الأول والآخر
        if (head == nullptr) {
            head = newNode;
            tail = newNode;
            return;
        }

        // اربط العقدة الجديدة بآخر عقدة
        newNode->prev = tail;
        tail->next = newNode;

        // حدّث المؤشر لآخر عقدة
        tail = newNode;
    }

    // العرض من الأقدم للأحدث
    void displayOldestFirst() {
        Node* current = head;

        while (current != nullptr) {
            cout << "Job " << current->job.jobId
                 << ", customer " << current->job.customerId
                 << ", total EGP "
                 << current->job.pages * current->job.pricePerPage
                 << endl;

            current = current->next;
        }
    }

    // العرض من الأحدث للأقدم
    void displayNewestFirst() {
        Node* current = tail;

        while (current != nullptr) {
            cout << "Job " << current->job.jobId
                 << ", customer " << current->job.customerId
                 << ", total EGP "
                 << current->job.pages * current->job.pricePerPage
                 << endl;

            current = current->prev;
        }
    }

    // تنظيف العقد من الذاكرة عند انتهاء البرنامج
    ~JobHistory() {
        Node* current = head;

        while (current != nullptr) {
            Node* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }
};

int main() {
    JobHistory history;

    PrintJob job1 = {101, 11, 1, 4, 2};
    PrintJob job2 = {102, 11, 2, 2, 5};

    history.appendCompletedJob(job1);
    history.appendCompletedJob(job2);

    cout << "Oldest first:" << endl;
    history.displayOldestFirst();

    cout << "Newest first:" << endl;
    history.displayNewestFirst();

    return 0;
}
