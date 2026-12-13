/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* res = nullptr;
        ListNode* ans = new ListNode(0);
        res = ans;
        int reminder = 0;
        int add = 0;
        while(l2 != nullptr || l1 != nullptr || add != 0){
            int sum = add;

            if(l2 != nullptr){
                sum += l2->val;
                l2 = l2->next;
            }

            if(l1 != nullptr){
                sum += l1->val;
                l1 = l1->next;
            }

            reminder = sum % 10;
            add = sum / 10;
            ListNode* node = new ListNode(reminder);
            res->next = node;
            res = res->next;
        }
        if(add >= 1){
            ListNode* node = new ListNode(add);
            res->next = node;
            res = res->next;
        }
        return ans->next;
    }
};
