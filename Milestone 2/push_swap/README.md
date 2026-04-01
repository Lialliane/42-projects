*This project has been created as part of the 42 curriculum by lalkhati.*

# Description
A program that accepts a list of integers and turns them into a stack where the first value sits on top. Given two stacks — Stack A (containing the input) and Stack B (initially empty) — the program sorts the numbers using a limited set of operations (push, rotate, swap, etc.), aiming to minimize the total number of operations.

I used **Radix Sort** to solve the problem for the following reasons:- 
- Radix works well within the constraint of 2 stacks if it's implemented in binary.
- Radix guarantees that the list is ultimately sorted throughout its operation.
- Radix scales well with larger input sizes, which is difficult to achieve with many other sorting methods under these constraints.
- Radix can be implemented in a few lines, making it easier to read, reason about, and debug.
- Radix performs predictebly and doesn't fluctuate much, especially with a normalised input.

# Instructions
### run the following:
``` bash
make
./push_swap "List of Numbers to Sort"
```

# Resources
### [Radix Sort: Geeks for Geeks](https://www.geeksforgeeks.org/dsa/radix-sort/)

### [Push_Swap Tutorial by Leo Fu](https://medium.com/nerd-for-tech/push-swap-tutorial-fa746e6aba1e)

### [Push Swap: Mastering Sorting Algorithms with 42 by Simon Zerisenay Ghebremeskel ](https://medium.com/@simonzerisenay/push-swap-mastering-sorting-algorithms-with-42-37e9ab4f9a40)

### [Visualization of Radix sort by udiprod](https://youtu.be/mVRHvZF8xtg?si=eU7Wecfw0elHU69l)

### [The fastest sorting algorithm by  Polylog](https://youtu.be/Y95a-8oNqps?si=pZzD2cKwJ0c2qlB-)

### AI

**I used AI in the following ways:**

- **Extra Information:** 
Asking conceptual questions about sorting behavior and algorithm properties.

- **Rubber duck debugging:**
Explaining my logic step by step to identify contradictions and logical errors.

- **Concept validation:**
Exploring alternative sorting strategies and understanding why they were unsuitable for the project’s constraints.

- **Possible Edge-cases for testing**
Identifying tricky cases for testing correctness.

- **Constraint navigation:**
Reasoning about how to structure the code to comply with norm rules without sacrificing readability.