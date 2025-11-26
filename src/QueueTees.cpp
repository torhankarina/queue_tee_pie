#include "QueueTees.hpp"

QueueTees::QueueTees() {
   front = 0;
   rear = -1;
   count = 0;
   for (int i = 0; i < MAX_SIZE; i++)
      queue[i] = nullptr;
}

void QueueTees::enqueue(Cutie &c) {
   if (count >= MAX_SIZE) {
      std::cout << "Queue is full!\n";
      return;
   }
   rear = (rear + 1) % MAX_SIZE;
   queue[rear] = &c;
   count++;
}

Cutie* QueueTees::dequeue() {
   if (count <= 0) {
      std::cout << "Queue is empty!\n";
      return nullptr;
   }
   Cutie* result = queue[front];
   queue[front] = nullptr;
   front = (front + 1) % MAX_SIZE;
   count--;
   return result;
}

int QueueTees::size() {
   return count;
}