

Aim:

To implement singly linked lists in C++:
- One program manually connects two nodes.
- The other dynamically inserts nodes at the front of the list.

Apparatus:

- C++ Programming Language  
- Any standard C++ compiler (GCC, g++, etc.) 

Program Explanation:

Program 1:
- A class is created to represent a node with a data field and a `next` pointer.
- Two nodes are created manually using constructors.
- One node's `next` is linked to the second node.
- A display function shows the data and link status.

Program 2:
- A function is used to dynamically insert new nodes at the front of the list.
- Each new node becomes the new head.
- A print function traverses the list and prints all node values in order.

Algorithm:

Program 1:
1. Create a node class with `data` and `next`.
2. Instantiate two nodes.
3. Link the first node's `next` to the second.
4. Display both nodes.

Program 2:
1. Initialize head as `nullptr`.
2. For each new value:
   - Create a new node.
   - Set its `next` to current head.
   - Update head to the new node.
3. Traverse and print the list from head to end.

Key Concepts:

- **Singly Linked List:** A linear structure with each node pointing to the next.
- **Dynamic Memory Allocation:** Nodes are created at runtime using `new`.
- **Head Pointer:** Maintains reference to the beginning of the list.
- **Pointer Linking:** Connections between nodes are handled using pointers.

Conclusion:

The two programs demonstrate:
- Manual creation and linking of individual nodes.
- Dynamic insertion of nodes at the front of the list.

These approaches help in understanding pointer manipulation and the foundational behavior of linked lists in C++.
