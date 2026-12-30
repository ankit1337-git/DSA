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
    ListNode* reverseKGroup(ListNode* head, int k) {
        int count = 0;
        ListNode* temp = head;
        while(temp != NULL){
            count++;
            temp = temp->next;
        }
        if(count < k){
            return head;
        }

        int cnt = 0;
        ListNode* curr = head;
        ListNode* front = NULL;
        ListNode* prev= NULL;


        while( curr != NULL && cnt < k){

            cnt++;
            front = curr->next;
            curr->next = prev;
            prev = curr;
            curr = front;
        }
            
        
            if(front != NULL){

                head->next = reverseKGroup(front, k);
            }
            return prev;



        }
        
        
    
};