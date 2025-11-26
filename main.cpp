#include <iostream>
#include "src/QueueTees.hpp"
#include "src/cuties.hpp"

int main() {
  Puppy puppy;
  Kitty kitty;
  PygmyMarmoset marmoset;

  QueueTees queue;

  std::cout << "Initial size: " << queue.size() << "\n";

  queue.enqueue(puppy);
  queue.enqueue(kitty);
  queue.enqueue(marmoset);

  std::cout << "Size after enqueue: " << queue.size() << "\n";

  Cutie* first = queue.dequeue();
  if (first) std::cout << "Dequeued: " << first->get_description() << "\n";

  Cutie* second = queue.dequeue();
  if (second) std::cout << "Dequeued: " << second->get_description() << "\n";

  Cutie* third = queue.dequeue();
  if (third) std::cout << "Dequeued: " << third->get_description() << "\n";

  std::cout << "Size at the end: " << queue.size() << "\n";

  return 0;
}
