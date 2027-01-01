/* Linked List Node Structure
class Node {
    public:
        int data;
        Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    int getLength(Node *head) {
        // code here
        Node *temp=head;
              int count=1;
              while(temp->next!=head){
                  count++;
                  temp=temp->next;
              }
              return count;
    }
};