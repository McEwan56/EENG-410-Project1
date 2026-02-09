/**
 * file:            node.h
 * author:          your name
 * date modified:   
 * description:
 */

#ifndef NODE_H
#define NODE_H
#include <vector>

class Node{

    public:

        Node(float val){
            value = val;
            vector;
            leftChild = nullptr;
            rightChild = nullptr;
        }

        Node(float val, std::vector<float> vec) {
            value = val;
            vector = vec;
            leftChild = nullptr;
            rightChild = nullptr;
        }

        float value;
        std::vector<float> vector;
        Node * leftChild;
        Node * rightChild;
};

#endif