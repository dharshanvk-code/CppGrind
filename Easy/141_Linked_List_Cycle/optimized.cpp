#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    bool hasCycle(ListNode* head) { //fast and slow ptr method
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != nullptr && fast->next != nullptr ){
            slow = slow->next; //slow moves by one
            fast = fast->next->next; //fast moves by two
            if(slow == fast){ 
                return true;
            }
        }
        return false; //this means fast reached the end(a nullptr) so its not a cycle
    }
};
