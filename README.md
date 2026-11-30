Array-Based Queue Implementation in C

A menu-driven C program that demonstrates the basic operations of a Queue data structure using a static one-dimensional array.

📋 Overview

This program implements a linear queue with a fixed capacity of 5 elements. Instead of using two pointers (front and rear), it tracks the end of the queue with a single index (TOP) and shifts remaining elements forward whenever an item is removed.

✨ Features

Enqueue (1): Inserts an integer element at the rear of the queue (includes overflow checking).

Dequeue (2): Removes and prints the element from the front of the queue, then shifts subsequent elements left (includes underflow checking).

Display (3): Prints all elements currently stored in the queue.

Exit (4): Safely terminates the program.

🛠️ Prerequisites

To compile and run this program, you need a C compiler such as GCC installed on your system.

🚀 Getting Started

1. Compilation

Open your terminal or command prompt, navigate to the directory containing queue_array.c, and run:

gcc queue_array.c -o queue_array


2. Execution

Run the compiled executable:

On Linux/macOS:

./queue_array


On Windows:

queue_array.exe


💻 Sample Usage

enter the option
1.enque	2.deque	3.display
4.exit
1
enter the number to enque
10
enter the option
1.enque	2.deque	3.display
4.exit
1
enter the number to enque
20
enter the option
1.enque	2.deque	3.display
4.exit
3
**********
10 20 
**********


🔍 Notes on the Current Code

If you plan to expand or debug queue_array.c, keep these boundary behaviors in mind:

Overflow Condition: In enque(), if(TOP > size - 1) allows TOP to increment up to 5 (out of bounds for an array of size 5). Changing this to if(TOP >= size - 1) will prevent an out-of-bounds write.

Loop Boundaries: In deque() and display(), the loops use i < TOP instead of i <= TOP, which skips the very last element in the queue. Updating the condition to i <= TOP will ensure all elements are shifted and displayed properly.
