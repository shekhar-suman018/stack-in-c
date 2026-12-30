# Array stack in C

An interactive last-in, first-out stack with room for 100 integers. The menu supports push, pop, peek, count and display. An empty stack has a top index of -1. Push and pop check the bounds before changing that index.

## Build and run

    gcc -std=c99 -Wall -Wextra stack.c -o stack
    ./stack

On Windows, run `./stack.exe` after compiling.

## Try it

Push 10, push 20, then peek. The top is 20 and the count is 2. Pop once and display the stack to see 10. Pop twice more to exercise the underflow check.

Push, pop, peek and count each take constant time. Display visits every stored element, so it takes linear time.
