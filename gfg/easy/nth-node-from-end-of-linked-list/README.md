# Kth from End of Linked List

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the **head** of a linked list and an integer **k**, return the kth node from the end of the linked list. If k is greater than the number of nodes in the list, return -1.

 **Examples :** 

```
Input: k = 2

Output: 8
Explanation: 

The 2nd node from end is 8.
``` ```
Input: k = 3

Output: 40

The 3rd node from the end is 40.
```
```
Input: k = 5

Output: -1
Explanation: The given linked list is 10 -> 5 -> 100 -> 5. Since 'k' is more than the number of nodes, the output is -1.

```

## Solution

**Language:** C++  
**Runtime:** 0.16 s  
**Memory:** N/A  
**Submitted:** 2026-12-29T00:42:48.374Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/nth-node-from-end-of-linked-list/1)