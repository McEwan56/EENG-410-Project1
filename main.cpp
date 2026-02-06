/** File Name: main.cpp
 *  Project: EENG 410 Project 1
 *  Description: Find the huffman codes for a pair of weighted dice for a given extension.
 *               The first die has P(3) = 0.5, all other probabilities are 0.1
 *               The seconf die has P(4) = 0.5, all other probabilities are 0.1
 *  Author: McEwan Bain
 *  Date Modified: 2/4/2026
 *  Notes:
 */

//Includes
#include <iostream>
#include "bst.h"
#include "node.h"
#include <vector>
#include <cmath>
#include <limits>

//For convienience
using std::cout;
using std::cin;
using std::vector;
using std::endl;

//Global Array
float probabilities[] = {0.01, 0.02, 0.07, 0.12, 0.13, 0.3, 0.13, 0.12, 0.07, 0.02, 0.01};

//Helper function declaration
float findAvgLength(int ent, vector<float> prob, vector<int> lengths);
void findLengths(int ext, vector<float> prob, vector<int> lengths);
void fillCodeProb(vector<float> *prob, int extension);
void printVector(vector<float> prob);
void createTree(vector<float> prob, int extension);


int main() {
    // Variable declarations
    int extension = 1; // Find 1st extension by default
    int entries = 0;
    float avgL = 0;

    vector<float> prob;
    vector<int> length;
    
    BST tree; // Creates the main tree used for computing all the huffman codes

    /** There are 11 possible combinations of dice rolls 2 - 12
     *  A standard set of dice has a triangular distribution
     *  P(2 or 12) = 1/36, P(3 or 11) = 1/18, P(4 or 10) = 1/12, P(5 or 9) = 1/9, P(6 or 8) = 5/36, P(7) = 1/6
     * 
     *  To find the probabilites of the weighted set we need to know the possible combos that make each number
     *  Assume the first number in a set is from the 3 weighted die and the second is from the 4 weighted die
     *  2: 1+1                                          --> 0.01
     *  3: 1+2, 2+1                                     --> 0.02
     *  4: 1+3, 3+1, 2+2 (1 affected)                   --> 0.07
     *  5: 1+4, 4+1, 2+3, 3+2 (2 affected)              --> 0.12
     *  6: 1+5, 5+1, 2+4, 4+2, 3+3 (2 affected)         --> 0.13
     *  7: 1+6, 6+1, 2+5, 5+2, 3+4, 4+3 (1 affected)    --> 0.30
     *  8: 2+6, 6+2, 3+5, 5+3, 4+4 (2 affected)         --> 0.13
     *  9: 3+6, 6+3, 4+5, 5+4 (2 affected)              --> 0.12
     *  A: 4+6, 6+4, 5+5 (1 affected)                   --> 0.07
     *  B: 5+6, 6+5                                     --> 0.02
     *  C: 6+6                                          --> 0.01
    */

    //Getting desired extension from user
    while(1) {
        cout << "Enter Desired Extension to Find: ";
        if(cin >> extension) {
            break;
        } else {
            cout << "Invalid Input" << endl;
            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); 
        }
    }

    //Defining size of the array of vectors for the specified extension
    entries = std::pow(11, extension);
    
    fillCodeProb(&prob, extension);

    // cout << "Vector: ";
    // printVector(prob);
    avgL = findAvgLength(entries, prob, length);
}

// Helper Function definitions
void printVector(vector<float> prob) {
    for(int i = 0; i < prob.size(); i++) {
        cout << prob.at(i);
        if(i != prob.size()-1) {
            cout << ", ";
        } else {
            cout << endl;
        }
    }
}

void fillCodeProb(vector<float> *prob, int extension) {
    int entries = pow(11, extension);
    int xfactor = 0;
    int j = 0;

    for(int i = 0; i < entries; i++) {
        prob->push_back(probabilities[i % 11]); // Fills vect with probs 1-11 every 11

        if(extension > 1) {
            prob->at(i) = prob->at(i) * probabilities[i/11]; // First 11 entries are prob 1, next 11 are prob 2, etc
        }
        if(extension > 2) {
            prob->at(i) = prob->at(i) * probabilities[i/121]; // First 121 entries are prob 1, next 121 are prob 2, etc
        }
        if(extension > 3) {
            prob->at(i) = prob->at(i) * probabilities[i/1331]; // First 1331 entries are prob 1, next 121 are prob 2, etc
        }
        if(extension > 4) {
            prob->at(i) = prob->at(i) * probabilities[i/14641]; // First 14641 entries are prob 1, next 121 are prob 2, etc
        }
        if(extension > 5) {
            prob->at(i) = prob->at(i) * probabilities[i/161051]; // First 161051 entries are prob 1, next 121 are prob 2, etc
        }
        if(extension > 6) {
            prob->at(i) = prob->at(i) * probabilities[i/1771561]; // First 1771561 entries are prob 1, next 121 are prob 2, etc
        }
        if(extension > 7) {
            prob->at(i) = prob->at(i) * probabilities[i/19487171]; // First 19487171 entries are prob 1, next 121 are prob 2, etc
        }
    }   
}

float findAvgLength(int ent, vector<float> prob, vector<int> lengths) {
    float sum;

    for (int i = 0; i < ent; i++) { 
        sum = prob.at(i) * lengths.at(i);
    }

    return sum;
}


void findLengths(int ext, vector<float> prob, vector<int> lengths);