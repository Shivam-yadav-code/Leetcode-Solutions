class Solution {
  public:
    int getKthFromLast(Node* head, int k) {
        Node* temp = head;
        int len = 0;
        while(temp != NULL){
            temp = temp->next;
            len++;
        }
        if(k > len) return -1;
        temp = head;
        for (int i = 1; i <= len - k  ; i++){
            temp = temp->next;
        }
        return temp->data;
    }
};