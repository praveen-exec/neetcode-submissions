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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* nex = head->next , *prev = head;
        

        while(nex != nullptr){
            int a = prev->val;
            int b = nex->val;

            int x = __gcd(a,b);
            ListNode* newNode = new ListNode(x);
            prev->next = newNode;
            newNode->next = nex;

            prev = prev->next->next;
            nex = nex->next;

        }
       return head; 
    }
};