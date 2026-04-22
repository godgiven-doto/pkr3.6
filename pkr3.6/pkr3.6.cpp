#include "logic.h"
#include <iostream>

int main() {
    Queue q = { nullptr, nullptr };
    fillQueueFromFile(q, "data.txt");
    printQueue(q);
    int minV, maxV, minP, maxP;
    findMinMax(q, minV, maxV, minP, maxP);
    std::cout << "Avg: " << calculateAverage(minV, maxV) << std::endl;
    return 0;
}