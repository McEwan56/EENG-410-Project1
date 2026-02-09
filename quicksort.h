/**
 * file:        quickSort.h
 * author:      McEwan Bain
 * date:        03/16/2024
 * description: This file contains the code for a quick sort algorithm. Quick Sort uses a pivot value to split the list into groups 
 *              bigger and smaller than the pivot recursively until there are n sorted lists of size 1 before rejoining all the values
 *              Pivots will be found using a random index
 */
#ifndef QUICK_SORT_H
#define QUICK_SORT_H
#include <iostream>
#include<vector>

class QuickSort {
    
    public:
        //Using integers to determine which pivot selection method to use

        QuickSort() {
            //premtivelty seeding the rand number generator
            srand(time(0));
        }

        //Preforms the quicksort algorithm
        void doSort(std::vector<float> &vec) {
            quickSortRec(vec, 0, vec.size()-1);
        }

        /** Name: quicSortRec()
         *  Returns: N/A (Void)
         *  Desc: The recursive aspect of quicksort algorithm
        */
        void quickSortRec(std::vector<float> &vec, int left, int right) {
            //Base Case: If subarray size is 1, the subarray is sorted and can be returned 
            if (left >= right) {
                return;
            }
 
            //Partitioning the array based on pivot value and returning the pivots new index
            int pivotIndex = partition(vec, left, right);
 
            //Recursively sorting the subarrays
            quickSortRec(vec, left, pivotIndex - 1); //Sorting left subarray
            quickSortRec(vec, pivotIndex + 1, right); //Sorting right subarray
        }

        /** Name: partition() 
         *  Returns: an integer
         *  Description: Puts the pivot at the correct spot in the subarray and then
         *               Divides vector by moving the values smaller than pivot to the front and
         *               those bigger than it to the back of the vec
        */
        int partition(std::vector<float> &vec, int left, int right) {
            //Initializing variables
            int pivotVal = 0;
            int pivotIndex = 0;

            pivotIndex = randPivot(left, right);
            pivotVal = vec.at(pivotIndex);
            //Swapping found pivot to the front for the so tge rest of the logic works right
            doSwap(vec.at(left), vec.at(pivotIndex));

    
            //Counting number of elements less than or equal to the pivot so we can move it to the correct spot
            int numLess = 0;
            for (int i = left + 1; i <= right; i++) {
                if (vec.at(i) <= pivotVal)
                    numLess++;
            }
    
            //Adding numLess to pivots current place to find its correct spot in the subarray
            pivotIndex = left + numLess;
            doSwap(vec.at(pivotIndex), vec.at(left));
 
            //Sorting to the left and right of pivot
            while ((left < pivotIndex) && (right > pivotIndex)) {
                //Itterating through left side until a value greater than pivot is found
                while (vec.at(left) <= pivotVal) {
                    left++;
                }
                //Itterating through right side until a value less than pivot is found
                while (vec.at(right) > pivotVal) {
                    right--;
                }

                //Swapping elements so they are partitioned properly
                if (left < pivotIndex && right > pivotIndex) {
                    doSwap(vec.at(left++), vec.at(right--));
                }
            }
    
            //returning the final index of the pivot
            return pivotIndex;
        }

        /** Name: doSwap()
         *  Returns: N/A (Void)
         *  Description: swaps the values of two ints in a list/vec
         */
        void doSwap(float &a, float &b) {
            float temp = a;
            a = b;
            b = temp;
        }

        /** Name: randPivot()
         *  Returns: an integer value
         *  Description: Returns a random index for a vector of size n
         */
        int randPivot(int left, int right) {
            return (rand() % (right-left) + left);
        }
};


#endif