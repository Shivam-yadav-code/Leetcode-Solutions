class Solution {
  public:
    int getKthFromLast(Node* head, int k) {
        Node* temp = head;
        Node* slow = head;
        Node* fast = head;
        int len = 0;
        while(temp != NULL){
            temp = temp->next;
            len++;
        }
        if(k > len) return -1;
        for (int i = 1; i <= k -1  ; i++){
            fast = fast->next;
        }
        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next;
        }
        return slow->data;
    }
};