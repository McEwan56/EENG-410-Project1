/**
 * file:            bst.cpp
 * author:          McEwan Bain
 * date modified:   04/04/2024
 * description:     File containing function definitions for a binary search tree class
 *                  Functions included in this file: DVC, EVC, insert, printInOrder, printPreOrder, printPostOrder, find,
 *                  findMin, findMax, remove, and getSize. All functions were declared in "bst.h. Note that serveral of 
 *                  the previous function are overloaded and have both public and private variants. 
 */

#include "bst.h"

/** Method Name: BST()
 *  Returns: N/A
 *  Description: Default Value Contsrutor, sets root to nullptr
*/
BST::BST() {
    root = nullptr;
    size = 0;
}

/** Method Name: BST(int val)
 *  Returns: N/A
 *  Description: Explicit value constructor for BST class, creates a bst with root node having value "val"
*/
BST::BST(float val) {
    root = new Node(val);
    size = 1;
}

/** Method Name: getSize()
 *  Returns: N/A
 *  Description: Returns the current value of BST's size
*/
int BST::getSize() {
    return this->size;
}

/** Method Name: public insert()
 *  Returns: N/A (Void)
 *  Description: Takes a value and calls the private version of insert to add a node containing val to tree
*/
void BST::insert(float value) {
    root = insert(root, value);
    this->size++;
}

void BST::insert(float value, std::vector<float> vec) {
    root = insert(root, value, vec);
    this->size++;
}

/** Method Name: private insert()
 *  Returns: Node pointer
 *  Description: Accepts a value and a node* and recursively finds where value fits on BST, then creates a new node at that location
*/
Node* BST::insert(Node* node, float value) {
    if(node == nullptr) {
        return new Node(value);
    } else if (value < node->value) {
        node->leftChild = insert(node->leftChild, value);
    } else {
        node->rightChild = insert(node->rightChild, value);
    }
    return node;
}

Node* BST::insert(Node* node, float value, std::vector<float> vec) {
    if(node == nullptr) {
        return new Node(value, vec);
    } else if (value < node->value) {
        node->leftChild = insert(node->leftChild, value, vec);
    } else {
        node->rightChild = insert(node->rightChild, value, vec);
    }
    return node;
}

/** Method Name: public printInOrder()
 *  Returns: N/A (Void)
 *  Description: checks that list is populated and calls the private printInOrder function
*/
void BST::printInOrder() {
    //Checks if tree is empty
    if(root == nullptr) {
        std::cout << "Tree is empty" << std::endl;
    }
    printInOrder(root);
}

/** Method Name: private printInOrder()
 *  Returns: Void, prints tree values to terminal
 *  Description: Uses an in order traversal to print each value of the BST
*/
void BST::printInOrder(Node* node) {
    //Base case: End of branch
    if(node == nullptr) {
        return;
    }

    printInOrder(node->leftChild);
    std::cout << node-> value << " ";
    printInOrder(node->rightChild);
}

/** Method Name: public printPreOrder()
 *  Returns: N/A (Void)
 *  Description: checks that list is populated and calls the private printPreOrder function
*/
void BST::printPreOrder() {
    //Checks if tree is empty
    if(root == nullptr) {
        std::cout << "Tree is empty" << std::endl;
    }
    printPreOrder(root);
}

/** Method Name: private printPreOrder()
 *  Returns: Void, prints tree values to terminal
 *  Description: Uses an pre order traversal to print each value of the BST
*/
void BST::printPreOrder(Node* node) {
    //Base case: End of branch
    if(node == nullptr) {
        return;
    }

    std::cout << node-> value << " ";
    printPreOrder(node->leftChild);
    printPreOrder(node->rightChild);
}

/** Method Name: public printPostOrder()
 *  Returns: N/A (Void)
 *  Description: checks that list is populated and calls the private printPostOrder function
*/
void BST::printPostOrder() {
    //Checks if tree is empty
    if(root == nullptr) {
        std::cout << "Tree is empty" << std::endl;
    }
    printPostOrder(root);
}

/** Method Name: private printPostOrder()
 *  Returns: Void, prints tree values to terminal
 *  Description: Uses an post order traversal to print each value of the BST
*/
void BST::printPostOrder(Node* node) {
    //Base case: End of branch
    if(node == nullptr) {
        return;
    }
 
    printPostOrder(node->leftChild);
    printPostOrder(node->rightChild);
    std::cout << node-> value << " ";
}

/** Method Name: public find()
 *  Returns: Bool
 *  Description: Accepts an int and calls private find(), returns true if int is found or false if not
*/
bool BST::find(float value) {
    //Checks tree for value
    return find(root, value);
}

/** Method Name: private find()
 *  Returns: Bool
 *  Description: Recursively traverses BST and checks if any node contains an accepted value, returns true if found or false if not
*/
bool BST::find(Node* node, float value) {
    //Base Case: If end of a branch (leaf) is reached and value is not found 
    if(node == nullptr) {
        return false;
    } else if(value < node->value) {
        return find(node->leftChild, value);
    } else if(value > node->value) {
        return find(node->rightChild, value);
    } else {
        return true;
    }
}

/** Method Name: public findMin()
 *  Returns: An int
 *  Description: public helper function to call the private findMin function
*/
float BST::findMin() {
    if(root == nullptr) {
        std::cout << "BST is empty" << std::endl;
        return NULL;
    }
    return findMin(root);
}

/** Method Name: private findMin()
 *  Returns: an int
 *  Description: Finds the min value in a BST by recursively traveling down the left branch and returns it
*/
float BST::findMin(Node* node) {
    //Base case: Nodes left child is = to nullptr, which means node is the smallest value in list
    if(node->leftChild == nullptr) {
        return node->value;
    }
    //Continue going down the left branch
    return findMin(node->leftChild);
}

Node* BST::removeMin() {
    return removeMin(root);
}

Node* BST::removeMin(Node* node) {
    //Base case: Nodes left child is = to nullptr, which means node is the smallest value in list
    if(node->leftChild == nullptr) {
        Node* temp = node->leftChild;
        size--;
        delete node;
        return temp;
    }
    //Continue going down the left branch
    return removeMin(node->leftChild);
}

/** Method Name: public findMax()
 *  Returns: an int
 *  Description: public helper function to call the private findMax function
*/
float BST::findMax() {
    if(root == nullptr) {
        std::cout << "BST is empty" << std::endl;
        //returning null for now...
        return NULL;
    }
    return findMax(root);
}

/** Method Name: private findMax()
 *  Returns: an int
 *  Description: Finds the max value in a BST by recursively traveling down the right branch and returns it
*/
float BST::findMax(Node* node) {
    //Base case: Nodes right child is = to nullptr, which means node is the largest value in list
    if(node->rightChild == nullptr) {
        return node->value;
    }
    //Continue going down the right branch
    return findMax(node->rightChild);
}

/** Method Name: public remove()
 *  Returns: N/A (Void)
 *  Description: public helper function to call the private, recursive delete function and deletes the node returned by it
*/
void BST::remove(float value) {
    remove(root, value);
}

/** Method Name: private remove()
 *  Returns: a Node pointer
 *  Description: Finds a node in list with a specific value, deletes it and replaces the deleted node
*/
Node* BST::remove(Node* node, float value) {
    //Base Case: End of branch (leaf) and value has not been found
    if(node == nullptr) {
        return node;
    //Value smaller than node
    } else if(value < node->value) {
        node->leftChild = remove(node->leftChild, value);
        return node->leftChild;
    //Value greater than node
    } else if(value > node->value) {
        node->rightChild = remove(node->rightChild, value);
        return node->rightChild;
    //Value found, preforming deletion
    } else {
        //Node had 2 children
        if(node->leftChild != nullptr && node->rightChild != nullptr) {
            //Finding in order successor
            node->value = findMin(node->rightChild);
            node->rightChild = remove(node->rightChild, node->value);
            return node;
        //Node has 1 child
        } else {
            //Replace node with right subtree if there is no left subtree
            if(node->leftChild == nullptr) {
                Node* temp = node->rightChild;
                delete node;
                size--;
                return temp;
            //Replace node with left subtree if ther is no right subtree
            } else if(node->rightChild == nullptr) {
                Node* temp = node->leftChild;
                size--;
                delete node;
                return temp;
            }
        }
    }
}
