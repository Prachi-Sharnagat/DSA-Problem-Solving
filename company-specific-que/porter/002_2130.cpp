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

//  2130. Maximum Twin Sum of a Linked List
class Solution {
public:
    ListNode * reverseList(ListNode * node){
        ListNode * prev = NULL;
        ListNode * curr = node;
        while(curr!=nullptr){
            ListNode * nextNode= curr->next;
            curr -> next = prev;
            prev = curr;
            curr = nextNode;
        }

        return prev;
    }

    int pairSum(ListNode* head) {
       ListNode * slow = head;
      ListNode * fast = head;
      int maxi = 0;

      while(fast!=nullptr){
        slow = slow ->next;
        fast = fast->next->next;
      }

    ListNode * sec = reverseList(slow);
    ListNode * first = head;

    while(sec != nullptr){
        int sum = first->val + sec->val;
        maxi  = max(maxi, sum);
        first = first ->next;
        sec = sec -> next;
    }
        return maxi;
    }
};