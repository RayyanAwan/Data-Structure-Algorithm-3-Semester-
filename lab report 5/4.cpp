 #include<iostream>
using namespace std;

void marge(int arr[], int st, int mid, int end){
    int temp[100];
    int i = st;
    int j = mid + 1;
    int k = 0;

    while(i <= mid && j <= end){
        if(arr[i] <= arr[j]){
            temp[k] = arr[i];
            k++;
            i++;
        }
        else{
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

    cout << "Merged Part: ";

    for(int id = st; id <= end; id++){
        cout << arr[id] << " ";
    }

    cout << endl;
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

    int n = 10;

    merger_sort(arr1, 0, n - 1);

    cout<<"Final Sorted Array: ";

    for(int i = 0; i < n; i++){
        cout << arr1[i] << " ";
    }

    return 0;
}