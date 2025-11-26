#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/QueueTees.hpp"
#include "../src/cuties.hpp"

TEST_CASE("Enqueue and Dequeue works correctly") {
    QueueTees queue;
    Puppy puppy;
    Kitty kitty;

    queue.enqueue(puppy);
    queue.enqueue(kitty);

    REQUIRE(queue.size() == 2);

    Cutie* first = queue.dequeue();
    REQUIRE(first == &puppy);

    Cutie* second = queue.dequeue();
    REQUIRE(second == &kitty);

    REQUIRE(queue.size() == 0);
}

TEST_CASE("Queue handles full condition") {
    QueueTees queue;
    Puppy puppy;

    for (int i = 0; i < 10; i++) {
        queue.enqueue(puppy);
    }

    REQUIRE(queue.size() == 10);

    // Enqueue one more, size should not change
    queue.enqueue(puppy);
    REQUIRE(queue.size() == 10);
}

TEST_CASE("Queue handles empty condition") {
    QueueTees queue;
    Cutie* c = queue.dequeue();
    REQUIRE(c == nullptr);
    REQUIRE(queue.size() == 0);
}

TEST_CASE("Queue can wrap around") {
    QueueTees queue;
    Puppy puppy;
    Kitty kitty;

    // Fill partially
    queue.enqueue(puppy);
    queue.enqueue(kitty);

    Cutie* first = queue.dequeue();
    REQUIRE(first == &puppy);

    Puppy another_puppy;
    queue.enqueue(another_puppy);

    REQUIRE(queue.size() == 2);
    Cutie* second = queue.dequeue();
    REQUIRE(second == &kitty);
    Cutie* third = queue.dequeue();
    REQUIRE(third == &another_puppy);
}