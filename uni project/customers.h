#include <cstddef>
#include <iostream>
#include <string>

struct Node {
  int ID;
  std::string Name;
  Node *next;
};
class Costumers {
private:
  Node *head, *tail;

public:
  Costumers() {
    head = NULL;
    tail = NULL;
  }
  void insert_first(Node d) {

    Node *P = new Node;

    *P = d;

    P->next = head;
    head = P;
  }
  void Print_list() {
    for (Node *p = head; p != NULL; p = p->next) {
      std::cout << "Name : " << p->Name << std::endl;
      std::cout << "ID : " << p->ID << std::endl;
    }
  }
  void insert_last(Node d) {
    Node *ptr;
    if (head == NULL) {
      insert_first(d);
    } else {
      for (ptr = head; ptr->next != NULL; ptr->next = ptr)
        ;
      ptr->next = new Node;
      ptr = ptr->next;
      *ptr = d;
      ptr = NULL;
    }
  }
  void delete_first() {
    if (head == NULL) {
      return;
    }
    Node *p;
    p = head;
    head = head->next;
    delete p;
  }
  void insert_id_order(Node d) {
    if ((head == NULL) || (d.ID < head->ID))
      insert_first(d);
    else if (head->next == NULL)
      insert_last(d);
    else {
      Node *ptr;
      for (ptr = head; ptr->next != NULL; ptr = ptr->next)
        if (ptr->next->ID < d.ID)
          continue;
        else
          break;
      Node *temp = new Node;
      *temp = d;
      temp->next = ptr->next;
      ptr->next = temp;
    }
  }
  void insert_index(Node d, int n) {
    if ((n == 0) || (head == NULL))
      insert_first(d);
    Node *ptr;
    ptr = head;
    for (int k = 1; k < n; k++) {
      if (ptr->next == NULL) {
        insert_last(d);
        return;
      } else
        ptr = ptr->next;
    }
  /* Node *temp = new Node;
    *temp = d;
    temp->next = ptr->next;
    ptr->next = temp;
  }
*/
  bool search_list_by_ID (int Target_ID){
    Node *P=head;
    while (P->next != NULL) {
      if   (P->ID==Target_ID) return true;
    }
    P=P ->next;
    return false;
}
};
