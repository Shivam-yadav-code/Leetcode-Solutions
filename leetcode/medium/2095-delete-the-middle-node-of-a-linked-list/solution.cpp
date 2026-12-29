class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        ListNode* temp = head;
        if (head == NULL || head->next == NULL) return NULL;
        int len = 0;
        while(temp != NULL){
            temp = temp->next;
            len++;
        }
        temp = head;
        for (int i = 1; i <= len/2 - 1 ; i++){
            temp = temp->next;
        }
        temp->next = temp->next->next;
        return head;
    }
};