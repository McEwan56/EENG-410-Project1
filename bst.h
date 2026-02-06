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

        BST(float val);

        void insert(float value);

        bool find(float value);

        void remove(float value);

        float findMax();

        float findMin();

        void printInOrder();

        void printPreOrder();

        void printPostOrder();

        int getSize();

    private:

        int size;

        Node* remove(Node * node, float value);

        Node* insert(Node * node, float value);

        void printInOrder(Node * node);

        void printPreOrder(Node * node);

        void printPostOrder(Node * node);

        float findMax(Node * node);

        float findMin(Node * node);

        bool find(Node * node, float value);
};



#endif