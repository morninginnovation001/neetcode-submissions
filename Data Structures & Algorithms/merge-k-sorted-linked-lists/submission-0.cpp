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

            // Min heap
                    priority_queue<
                                ListNode*,
                                            vector<ListNode*>,
                                                        function<bool(ListNode*, ListNode*)>
                                                                > pq([](ListNode* a, ListNode* b) {
                                                                            return a->val > b->val;
                                                                                    });

                                                                                            // Insert first node of every list
                                                                                                    for (auto list : lists) {
                                                                                                                if (list != nullptr) {
                                                                                                                                pq.push(list);
                                                                                                                                            }
                                                                                                                                                    }

                                                                                                                                                            ListNode* dummy = new ListNode(0);
                                                                                                                                                                    ListNode* tail = dummy;

                                                                                                                                                                            while (!pq.empty()) {

                                                                                                                                                                                        // Get smallest node
                                                                                                                                                                                                    ListNode* node = pq.top();
                                                                                                                                                                                                                pq.pop();

                                                                                                                                                                                                                            // Attach to result
                                                                                                                                                                                                                                        tail->next = node;
                                                                                                                                                                                                                                                    tail = tail->next;

                                                                                                                                                                                                                                                                // Insert next node
                                                                                                                                                                                                                                                                            if (node->next != nullptr) {
                                                                                                                                                                                                                                                                                            pq.push(node->next);
                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                }

                                                                                                                                                                                                                                                                                                                        tail->next = nullptr;

                                                                                                                                                                                                                                                                                                                                return dummy->next;
                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                    };
                                                                                                                                                                                                                                                                                                                                    
