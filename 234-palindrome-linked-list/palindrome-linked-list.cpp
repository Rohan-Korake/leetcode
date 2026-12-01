class Solution {
public:
    bool isPalindrome(ListNode* head) {
        vector<int> numbers;
        while (head != nullptr) {
            numbers.push_back(head->val);
            head = head->next;
        }

        int front = 0, back = numbers.size() - 1;
        while (front < back) {
            if (numbers[front] != numbers[back])
                return false;
            front++;
            back--;
        }
        return true;
    }
};