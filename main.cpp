/*#include <iostream>

using namespace std;

void selection(int arr[], int size){
    for(int i=0; i<size-1; i++){
            int minimum_index = i;
        for(int j=i+1; j<size; j++){
            if(arr[j]<arr[minimum_index]){
                minimum_index=j;}
                int temp= arr[minimum_index];
                arr[minimum_index]= arr[i];
                arr[i]=temp;


        }
    }
}


void printArray(int arr[], int size) {
  for (int i = 0; i < size; i++) {
    cout << arr[i] << " ";
  }
  cout << endl;
}

int main() {
  int data[] = {20, 12, 10, 15, 2,234,3,2,45,2,24,2,24,24,};
  int size = sizeof(data) / sizeof(data[0]);
  selection(data, size);
  cout << "Sorted array in Acsending Order:\n";
  printArray(data, size);
}
*/
