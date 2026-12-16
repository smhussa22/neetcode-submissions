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

/*

0->1->2->3->4->5->6 :
0->6->1->5->2->4->3 (excluding the start)

teh ordering is essentially take the head, and then re order taking the last then first, go in, etc., or
0->n-1->1->n-2->2->n-3->...

---

org: 0->1->2->3->4->5->6
ror: 0->6->1->5->2->4->3 

0->1->2->3->4->5->6
                  f
         s

0->1->2
3->4->5->6

reversed:
0->1->2->null
6->5->4->3->null

0->6->1->5->2->4->3->null
d              t  (remianing)  
merge based on

1) find the middle value with fast and slow pointers, the middle being
    i) slow, if fast.next = null
    ii) slow and slow.next, if fast.next.next = null

2) treat teh lists as splitted from the middle; 
    i) (harder case) put slow into one partition, we will use left
    ii) (easier case) slow = last element in left partition, slow.next = first element in right partition

3) reverse the second list only , and that way we can access the elements in the orde rthat we need
4) while both lists are not nullptr (make sure to set slow next to null and sotre the second list):
    merge list1 and list2 by taking from list1 first and then list2

---

d
0->1->2->3
t
6->5->4

*/


class Solution {
public:
    void reorderList(ListNode* head) 
    {

        ListNode* slow {head};
        ListNode* fast {head};

        // find middle of the list first
        while (fast->next and fast->next->next)
        {
            slow = slow->next;
            fast = fast->next->next;
        }

        // list is of even length; first partition has slow as the last element, 
        // and second has slow.next as the first

        ListNode* list1 {head};
        ListNode* list2 {slow->next};
        slow->next = nullptr;

        // reverse only the second list
        list2 = _reverse(list2);     

        // merge both lists
        while (list2)
        {
           
           auto next1 {list1->next};
           auto next2 {list2->next};

           list1->next = list2;
           list2->next = next1;
           
           list1 = next1;
           list2 = next2;

        }

    }

private:
    ListNode* _reverse(ListNode* ll)
    {

        ListNode* prev {nullptr};
        ListNode* curr {ll};
        ListNode* temp {nullptr};

        while (curr)
        {

            temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;

        }

        return prev;

    }


};
