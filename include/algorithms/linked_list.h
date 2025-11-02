#ifndef LINKED_LIST_H
#define LINKED_LIST_H
#include <cstddef>
#include <vector>

namespace algorithms {

    template<typename T>
    struct ListNode {
        T           value;
        ListNode*   next;
        explicit ListNode(const T& val)
        : value(val), next(nullptr) {}
    };

    template<typename T>
    ListNode<T>* reverseList(ListNode<T>* head) {
        if (!head || !head->next) return head;
        ListNode<T>* newHead = reverseList(head->next);
        head->next->next = head;
        head->next = nullptr;
        return newHead;
    }

    template<typename T>
    ListNode<T>* buildList(const std::vector<T>& values) {
        ListNode<T>* head = nullptr;
        ListNode<T>* tail = nullptr;
        for (auto& v : values) {
            auto* node = new ListNode<T>(v);
            if (!head) {
                head = tail = node;
            } else {
                tail->next = node;
                tail = node;
            }
        }
        return head;
    }

    template<typename T>
    std::vector<T> listToVectorAndFree(ListNode<T>* head) {
        std::vector<T> result;
        while (head) {
            result.push_back(head->value);
            auto* tmp = head;
            head = head->next;
            delete tmp;
        }
        return result;
    }

} // namespace algorithms

#endif // LINKED_LIST_H