class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while(curr!=nullptr){
            ListNode* nextNode = curr->next; //get next node saved
            curr->next = prev; //current node will point to 
            prev = curr;
            curr = nextNode;
        }

        return prev;
    }
};