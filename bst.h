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
#include <vector>

class BST{

    public:

        Node * root;

        BST();

        BST(float val);

        void insert(float value);

        void insert(float value, std::vector<float> vec);

        bool find(float value);

        void remove(float value);

        Node* removeMin();

        float findMax();

        float findMin();

        void printInOrder();

        void printPreOrder();

        void printPostOrder();

        int getSize();

    private:

        int size;

        Node* remove(Node * node, float value);

        Node* removeMin(Node* node);

        Node* insert(Node * node, float value);

        Node* insert(Node * node, float value, std::vector<float> vec);

        void printInOrder(Node * node);

        void printPreOrder(Node * node);

        void printPostOrder(Node * node);

        float findMax(Node * node);

        float findMin(Node * node);

        bool find(Node * node, float value);
};



#endif