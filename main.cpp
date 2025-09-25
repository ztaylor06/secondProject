#include <iostream>
#include <functional>
#include "Student.h"
#include "Queue.h"
#include <vector>
#include <ostream>
using namespace std;

template<typename Object>

void mainFunc() {
    vector<Student> students;
    getDataFromFile(students);

    Queue<std::string> idQueue;
    Queue<int> scoreQueue;
    Queue<Student> studentsQueue;
    Stack<Student> studentsStack;

    // for (int i = 0; i < 10; i++) {
    //     idQueue.enqueue(students[i].getID());
    //     scoreQueue.enqueue(students[i].getpreScore());
    // }
    //
    // idQueue.print();
    // scoreQueue.print();
    //
    // for (int i = 0; i < 10; i++) {
    //     idQueue.dequeue();
    //     scoreQueue.dequeue();
    // }
    //
    //idQueue.print();
    // scoreQueue.print();

    for (int i = 0; i < 10; i++) {
        studentsQueue.enqueue(Student()); //print giving error on student type
    }

    for (int i = 0; i < 10; i++) {
        Student s = studentsQueue.dequeue();
        studentsStack.push(s);
    }

    for (int i = 0; i < 10; i++) {
        studentsStack.pop();
    }
}

int main() {
    mainFunc<Student>();

    return 0;
}