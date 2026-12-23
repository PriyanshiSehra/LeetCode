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

        using T = tuple<int, int, ListNode*>;

        priority_queue<T, vector<T>, greater<T>> pq;

        for(int i = 0; i < lists.size(); i++) {
            if(lists[i]) {
                pq.push({lists[i]->val, i, lists[i]});
            }
        }

        ListNode* dummy = new ListNode(0);
        ListNode* curr = dummy;

        while(!pq.empty()) {

            auto [val, i, node] = pq.top();
            pq.pop();

            curr->next = node;
            curr = curr->next;

            if(node->next) {
                pq.push({node->next->val, i, node->next});
            }
        }

        return dummy->next;
    }
};