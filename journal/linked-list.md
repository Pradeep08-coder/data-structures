Linked List – Data Structures Practice Journal

1. Aim

To understand the concept of Linked Lists and implement different Linked List operations using C programming. The practice focuses on creating nodes, connecting nodes using pointers, and performing insertion, deletion, searching, traversal, and polynomial operations.

2. Programs Implemented

The following C programs were created and uploaded to the "data-structures/linked-list/" folder in GitHub.

S.No.| File Name| Description
1| "singly-linked-list.c"| Implements a singly linked list using nodes and pointers.
2| "doubly-linked-list.c"| Implements a doubly linked list with forward and backward links.
3| "circular-linked-list.c"| Implements a circular linked list where the last node points to the first node.
4| "insertion.c"| Performs insertion at the beginning, end, and a specified position.
5| "delete-node.c"| Deletes a node from the linked list.
6| "display.c"| Traverses and displays all elements in the linked list.
7| "search-node.c"| Searches for a particular element in the linked list.
8| "reverse-linkedlist.c"| Reverses the order of nodes in a linked list.
9| "polynomial-addition.c"| Adds two polynomials using linked list representation.
10| "polynomial-multiplication.c"| Multiplies two polynomials using linked lists.

3. Concepts Learned

- Node Creation: Learned how to create nodes using structures and dynamic memory allocation.
- Pointer Operations: Understood how pointers connect one node to another.
- Singly Linked List: Learned how each node stores data and the address of the next node.
- Doubly Linked List: Understood the use of "prev" and "next" pointers.
- Circular Linked List: Learned how the last node connects back to the first node.
- Insertion: Practiced adding new nodes at different positions.
- Deletion: Practiced removing nodes while maintaining proper connections.
- Searching: Learned to find an element by traversing the list.
- Traversal: Displayed all elements by moving through the nodes.
- Reversing: Learned to change the direction of links to reverse the list.
- Polynomial Operations: Applied linked lists to represent and perform addition and multiplication of polynomials.

4. Problems Faced

1. Understanding how nodes are connected using pointers.
2. Handling insertion at the beginning and end of the list.
3. Maintaining correct links while deleting nodes.
4. Handling empty linked lists and lists containing only one node.
5. Reversing the linked list without losing the remaining nodes.
6. Maintaining the correct order of terms during polynomial operations.
7. Understanding how to combine polynomial terms having the same exponent.

5. Solutions

1. Practiced creating nodes using "struct" and "malloc()".
2. Used separate conditions to handle empty lists and normal insertion.
3. Updated the previous and next pointers carefully during deletion.
4. Added condition checks for empty lists and single-node lists.
5. Used three pointers ("prev", "current", and "next") to reverse the linked list.
6. Inserted polynomial terms in descending order of exponents.
7. Combined coefficients of terms with matching exponents.

6. Testing and Verification

- Compiled the C programs using GCC.
- Executed the programs in the VS Code terminal.
- Tested insertion, deletion, searching, and display operations with different inputs.
- Verified the output of singly, doubly, and circular linked lists.
- Checked the results of polynomial addition and multiplication.

7. GitHub Upload

All the completed C programs were uploaded to the following repository:

Repository: https://github.com/Pradeep08-coder/data-structures

Folder: "linked-list/"

The files were added, committed, and pushed to GitHub for maintaining the practice work.

8. Outcome

Successfully implemented and tested different Linked List programs using C. Gained practical knowledge of structures, pointers, dynamic memory allocation, and node manipulation. Also understood how linked lists can be used to perform polynomial addition and multiplication.

9. Conclusion

This practice helped strengthen my understanding of Linked Lists and their operations. I gained hands-on experience in implementing different types of linked lists and solving problems using pointers in C programming.
