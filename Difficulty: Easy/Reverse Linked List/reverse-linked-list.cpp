/* Structure of Linked List Node
class Node {
 public:
    int data ;
    Node *next ;

    Node(int x) {
        data = x ;
        next = nullptr ;
    }
};
*/

class Solution {
  public:
    Node* reverseList(Node* head) {
        // code here
        vector<int>ans;
             Node *temp=head;
             while(temp!=nullptr){
                 ans.push_back(temp->data);
                 temp=temp->next;
             }
             int i=ans.size()-1;
             temp=head;
             while(temp){
                 temp->data=ans[i];
                 i--;
                 temp=temp->next;
             }
             return head;
    }
};