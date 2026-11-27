#include<iostream>
using namespace std;

int comparisons = 0;

void marge(int arr[], int st, int mid, int end){
    int temp[100];
    int i = st;
    int j = mid + 1;
    int k = 0;

    while(i <= mid && j <= end){
        comparisons++;

        if(arr[i] <= arr[j]){
            temp[k] = arr[i];
            k++;
            i++;
        }else{
            temp[k] = arr[j];
            k++;
            j++;
        }
    }

    while(i <= mid){
        temp[k] = arr[i];
        k++;
        i++;
    }

    while(j <= end){
        temp[k] = arr[j];
        k++;
        j++;
    }

    for(int id = 0; id < k; id++){
        arr[id + st] = temp[id];
    }
}

void merger_sort(int arr[], int st, int end){
    if(st < end){
        int mid = st + (end - st) / 2;

        merger_sort(arr, st, mid);
        merger_sort(arr, mid + 1, end);

        marge(arr, st, mid, end);
    }
}

int main(){

    int arr1[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int arr2[10] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    int arr3[10] = {4, 9, 1, 7, 3, 10, 6, 2, 8, 5};

    int n = 10;

    comparisons = 0;
    merger_sort(arr1, 0, n - 1);
    cout << "Already Sorted Comparisons: " << comparisons << endl;

    comparisons = 0;
    merger_sort(arr2, 0, n - 1);
    cout << "Reverse Sorted Comparisons: " << comparisons << endl;

    comparisons = 0;
    merger_sort(arr3, 0, n - 1);
    cout << "Random Comparisons: " << comparisons << endl;

    return 0;
}