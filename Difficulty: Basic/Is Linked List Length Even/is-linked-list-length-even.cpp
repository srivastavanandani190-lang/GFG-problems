/* Structure of link list node
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};*/

class Solution {
  public:
    bool isEven(Node* head) {
        // code here
        if(head==nullptr){
                  return true;
              }
              int count=1;
              Node *temp=head;
              while(temp->next!=NULL){
                  count++;
                  temp=temp->next;
              }
              return count%2==0? 1:0;
    }
};