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
    ListNode* removeNodes(ListNode* head) {
        stack<int> a;
        ListNode* curr = head;
        while(curr != nullptr) {
            if(a.empty()) a.push(curr -> val);
            else if(a.top() >= curr -> val) a.push(curr -> val);
            else {
                int b = a.top();
                while(!a.empty() && b < curr -> val) {
                    a.pop();
                    if(!a.empty()) b = a.top();
                    else break;
                }
                a.push(curr -> val);
            }
            curr = curr -> next;

        }

        vector<int> b;
        while(!a.empty()) {
            b.push_back(a.top());
            a.pop();
        }

        ListNode* prev;

        curr = head;
        for(int i = b.size() - 1 ; i >= 0 ; i --) {
            curr -> val = b[i];
            prev = curr;
            curr = curr -> next;
        }

        prev -> next = nullptr;


        return head;
    }
};