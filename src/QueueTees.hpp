#pragma once
#include "cutie.hpp"
#include <iostream>

class QueueTees {
private:
    static const int MAX_SIZE = 10;
    Cutie* queue[MAX_SIZE];
    int front;
    int rear;
    int count;

public:
    QueueTees();

    void enqueue(Cutie &c);
    Cutie* dequeue();
    int size();
};