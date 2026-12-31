/*
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    void printList(Node* head) {
        // code here
      Node* temp = head;
              while (temp != nullptr) {
                  cout << temp->data;
                  if (temp->next != nullptr) {
                      cout << " ";
                  }
                  temp = temp->next;
              }
    }
};