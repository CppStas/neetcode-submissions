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
    ListNode* reverseList(ListNode* head) {
		if (!head || !head->next) return head;
		stack<ListNode*> s;
		ListNode* t = head;
		while (t != nullptr) {
			s.push(t);
			t = t->next;
		}
		ListNode ** tmp = &head;
		while (true) {
			*tmp = s.top();
			s.pop();
			if (s.empty()) {
				(*tmp)->next = nullptr;
				break;
			}
			tmp = &((*tmp)->next);
		}
		return head;
    }
};
