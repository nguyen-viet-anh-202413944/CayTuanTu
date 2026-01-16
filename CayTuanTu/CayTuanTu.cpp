#include <iostream>
#define max 100​
#define MAXLENGTH 1000
#define NIL -1​
typedef int DataType; 
typedef int Node;
typedef struct {
    DataType Data[MAXLENGTH];
    int maxNode;
}Tree;
bool IsTreeEmpty(Tree T) {
	return (T.maxNode == 0);
}
void InitTree(Tree &T) {
    T.maxNode = 0;
}
void InsertNode(Tree& T, DataType x) {
    if (T.maxNode < MAXLENGTH) {
        T.Data[T.maxNode] = x;
        T.maxNode++;
    }
    else {
        std::cout << "Tree is full" << std::endl;
    }
}​;
void InOrderTraversal(Tree T, int index) {
    if (index < T.maxNode) {
        InOrderTraversal(T, 2 * index + 1); // Left child
        std::cout << T.Data[index] << " "; // Visit node
        InOrderTraversal(T, 2 * index + 2); // Right child
    }
}​;
void PreOrderTraversal(Tree T, int index) {
    if (index < T.maxNode) {
        std::cout << T.Data[index] << " "; // Visit node
        PreOrderTraversal(T, 2 * index + 1); // Left child
        PreOrderTraversal(T, 2 * index + 2); // Right child
    }
}​;
void PostOrderTraversal(Tree T, int index) {
    if (index < T.maxNode) {
        PostOrderTraversal(T, 2 * index + 1); // Left child
        PostOrderTraversal(T, 2 * index + 2); // Right child
        std::cout << T.Data[index] << " "; // Visit node
    }
}​;

int main()
{
    Tree T;
    InitTree(T);
    InsertNode(T, 1);
    InsertNode(T, 2);
    InsertNode(T, 3);
    InsertNode(T, 4);
    InsertNode(T, 5);
    std::cout << "In-order Traversal: ";
    InOrderTraversal(T, 0);
    std::cout << std::endl;
    std::cout << "Pre-order Traversal: ";
    PreOrderTraversal(T, 0);
    std::cout << std::endl;
    std::cout << "Post-order Traversal: ";
    PostOrderTraversal(T, 0);
    std::cout << std::endl;
	return 0;
}
