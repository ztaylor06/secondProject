//
// Created by warri on 9/20/2025.
//

#ifndef PROJECT_2_QUEUE_H
#define PROJECT_2_QUEUE_H
#include "Stack.h"
#include "Node.h"
#include "vector"
#include <string>
#include <iostream>
#include <ostream>


template<typename Object>

class Queue {

private:
    Node<Object>* front;
    Node<Object>* rear;

public:

    Queue() {
        front = nullptr;
        rear = nullptr;
    }

    Queue(Queue<Object>& other) {
        front = nullptr;
        rear = nullptr;
    }

    void enqueue(Object obj) {
        Node<Object>* newNode = new Node<Object>(obj);

        if (isEmpty()) {
            front = newNode;
            rear = newNode;
        } else {
            rear->setNext(newNode);
            rear = newNode;
        }
    }

    Object dequeue() {
        if (isEmpty()) {
            return Object();
        }

        Node<Object>* temp = front;

        Object item = temp->getItem();

        front = front->getNext();

        if (front == nullptr) {
            rear = nullptr;
        }

        delete temp;
        return item;
    }

    bool isEmpty() {
        return front == nullptr && rear == nullptr;
    }

    bool search(Object obj) {
        if (isEmpty()) return false;

        Node<Object>* temp = front;
        while (front != nullptr) {
            if (temp->getItem() == obj) return true;

            temp = temp->getNext();
        }
    }

    void print() {
        for (Node<Object>* temp = front; temp; temp = temp->getNext()) {
            cout << temp->getItem() << endl;
        }
    }
};

#endif //PROJECT_2_QUEUE_H

