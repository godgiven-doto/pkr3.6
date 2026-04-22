#pragma once
#include <string>

struct Node {
    int data;
    Node* next;
};

struct Queue {
    Node* front;
    Node* rear;
};

void enqueue(Queue& q, int value);
void fillQueueFromFile(Queue& q, const std::string& filename);
void printQueue(const Queue& q);
void findMinMax(const Queue& q, int& minVal, int& maxVal, int& minPos, int& maxPos);
double calculateAverage(int a, int b);