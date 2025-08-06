//
// Created by Tomasz Pieniążek on 06/08/2025.
//

#ifndef MYDATASTRCTURELIBRARY_LINKEDLIST_H
#define MYDATASTRCTURELIBRARY_LINKEDLIST_H
#include <memory>
#include "LinkedListNode.h"

template <typename T>
class LinkedList {
private:
    std::shared_ptr<Node<T>> firstNode;
    std::shared_ptr<Node<T>> lastNode;
public:
    std::shared_ptr<Node<T>>& getFirst() { return firstNode; }
    std::shared_ptr<Node<T>>& getLast() { return lastNode; }

    void addLast(T nodeData) {}
    void addFirst(T nodeData) {}
    std::shared_ptr<Node<T>>& getByPosition(int nodePosition) {}

    // Fancy shit
    void reverseList() {}
};

#endif //MYDATASTRCTURELIBRARY_LINKEDLIST_H