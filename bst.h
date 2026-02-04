/**
 * file:            bst.h
 * author:          McEwan Bain
 * date modified:   04/04/2024
 * description:     Header file for a binary search tree
 */

#ifndef BST_H
#define BST_H

#include "node.h"
#include <iostream>

class BST{

    public:

        Node * root;

        BST();

        BST(int val);

        void insert(int value);

        bool find(int value);

        void remove(int value);

        int findMax();

        int findMin();

        void printInOrder();

        void printPreOrder();

        void printPostOrder();

        int getSize();

    private:

        int size;

        Node* remove(Node * node, int value);

        Node* insert(Node * node, int value);

        void printInOrder(Node * node);

        void printPreOrder(Node * node);

        void printPostOrder(Node * node);

        int findMax(Node * node);

        int findMin(Node * node);

        bool find(Node * node, int value);
};



#endif