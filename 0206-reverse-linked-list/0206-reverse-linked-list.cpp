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
      ListNode* curr=head;
         ListNode* prev=nullptr;
         while(curr!=nullptr){
            ListNode* next=curr->next;
            curr->next=prev;
             prev=curr;
             curr=next;
             
         }
        //  Matlab agar temp NULL hai to list ya khali thi ya aik node ki thi, dono me head hi jawab hai.Ye wala case hamesha yaad rakhna: khali list aur aik node wali list. Linked list ke aadhe crash inhi do pe hote hain, aur test cases me ye lazmi hote hain.
          
         return prev;   
    }
};