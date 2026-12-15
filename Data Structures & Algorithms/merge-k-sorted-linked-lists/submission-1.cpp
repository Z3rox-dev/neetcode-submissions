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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        using cpq = priority_queue<int, vector<int>, greater<int>>;

        unordered_map<int, cpq> traceNums;
        int smaller = INT_MAX;
        for(int i = 0; i < lists.size(); i++){
            while(lists[i] != nullptr){
                traceNums[i].push(lists[i]->val);
                smaller = std::min(smaller, lists[i]->val);
                lists[i] = lists[i]->next;
            }
        }

        ListNode* ans = new ListNode(0);
        ListNode* res = ans;

        while(!traceNums.empty()){
            smaller = INT_MAX;
            for(auto& [key, value] : traceNums){
                smaller = std::min(smaller, value.top());
            }

            for(auto it = traceNums.begin(); 
            it != traceNums.end(); ){
                auto& value = it->second;
                if(value.top() == smaller){
                    ans->next = new ListNode(value.top());
                    value.pop();
                    ans = ans->next;
                    if(value.empty()){
                        it = traceNums.erase(it);
                        continue;
                    }
                }
                it++;
            }
        }
        return res->next;
    }
};
