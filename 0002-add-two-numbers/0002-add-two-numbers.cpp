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
    // unsigned long long getNumber(ListNode* head)
    // {
    //     unsigned long long res = 0, ans = 0, cnt = 0;
    //     ListNode* curr = head;
    //     while(curr)
    //     {
    //         int data = curr->val;
    //         if(data==0)
    //         {
    //             res *= 10;
    //         }
    //         else
    //         {
    //             res = (res * 10) + data;
    //         }
    //         curr = curr->next;
    //         cnt++;
    //     }
    //     cout<<"res : "<<res<<endl;
    //     while(res!=0)
    //     {
    //         int dig = res % 10;
    //         ans = ans*10 + dig;
    //         res = res / 10;
    //     }
    //     cout<<"ans1 : "<<ans<<endl;
    //     int diff = cnt - to_string(ans).size();
    //     for(int i=0; i<diff; i++)
    //     {
    //         ans = ans * 10;
    //     }
    //     cout<<"ans11 : "<<ans<<endl;

    //     return ans;
    // }

    // ListNode* convertToLL(vector<int>& arr)
    // {
    //     ListNode* head = new ListNode(arr[0]);
    //     ListNode* temp = head;
    //     for(int i=1; i<arr.size(); i++)
    //     {
    //         ListNode* newNode = new ListNode(arr[i]);
    //         temp->next = newNode;
    //         temp = newNode;
    //     }
    //     return head;
    // }

    // ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
    //     unsigned long long list1 = getNumber(l1);
    //     unsigned long long list2 = getNumber(l2);
    //     unsigned long long sum = list1+list2;
    //     cout<<list1<<endl<<list2<<endl;
    //     if(sum<1)
    //     {
    //         return l1;
    //     }
    //     vector<int> result;
    //     cout<<"sum : "<<sum<<endl;
    //     while(sum!=0)
    //     {
    //         result.push_back(sum%10);
    //         sum = sum/10;
    //     }

    //     for(int i=0; i<result.size(); i++)
    //     {
    //         cout<<result[i]<<" ";
    //     }

    //     ListNode* resHead = convertToLL(result);
    //     return resHead;
    // }


    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummyHead = new ListNode(0);
        ListNode* curr = dummyHead;
        int carry = 0;

        // Process the lists
        while (l1 || l2 || carry) {
            int sum = carry;
            if (l1) {
                sum += l1->val;
                l1 = l1->next;
            }
            if (l2) {
                sum += l2->val;
                l2 = l2->next;
            }
            carry = sum / 10;
            curr->next = new ListNode(sum % 10); // Append in reverse order
            curr = curr->next;
        }

        return dummyHead->next; // Return the result list
    }
};