//
// Created by Tomasz Pieniążek on 06/08/2025.
//

#ifndef MYDATASTRCTURELIBRARY_LINKEDLISTNODE_H
#define MYDATASTRCTURELIBRARY_LINKEDLISTNODE_H

# include <memory>

template <typename T>
class Node {
private:
    T data;
    std::shared_ptr<Node<T>> next;
    std::shared_ptr<Node<T>> previous;
    int pos;
public:
    Node(T nodeData, std::shared_ptr<Node<T>> nextNode = nullptr, std::shared_ptr<Node<T>> previousNode = nullptr, int nodePosition = 0);
    T getData() const { return data; };
    std::shared_ptr<Node<T>>& getNext() { return next; }
    std::shared_ptr<Node<T>>& getPrevious() { return previous; }
    void swapOrder() {}
};

template<typename T>
Node<T>::Node(T nodeData, std::shared_ptr<Node<T> > nextNode, std::shared_ptr<Node<T> > previousNode, int nodePosition) :
data(nodeData),
next(nextNode),
previous(previousNode),
pos(nodePosition)

{}


#endif //MYDATASTRCTURELIBRARY_LINKEDLISTNODE_H