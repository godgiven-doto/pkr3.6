#include "logic.h"
#include <iostream>
#include <fstream>
#include <limits>

void enqueue(Queue& q, int value) {
    Node* newNode = new Node{ value, nullptr };
    if (!q.rear) { q.front = q.rear = newNode; }
    else { q.rear->next = newNode; q.rear = newNode; }
}

void fillQueueFromFile(Queue& q, const std::string& filename) {
    std::ifstream file(filename);
    int value;
    while (file >> value) { enqueue(q, value); }
}

void printQueue(const Queue& q) {
    Node* temp = q.front;
    while (temp) { std::cout << temp->data << " "; temp = temp->next; }
    std::cout << std::endl;
}

void findMinMax(const Queue& q, int& minVal, int& maxVal, int& minPos, int& maxPos) {
    minVal = std::numeric_limits<int>::max();
    maxVal = std::numeric_limits<int>::min();
    minPos = maxPos = -1;
    int currentPos = 0;
    Node* temp = q.front;
    while (temp) {
        if (temp->data < minVal) { minVal = temp->data; minPos = currentPos; }
        if (temp->data > maxVal) { maxVal = temp->data; maxPos = currentPos; }
        temp = temp->next;
        currentPos++;
    }
}

double calculateAverage(int a, int b) {
    return (static_cast<double>(a) + b) / 2.0;
}