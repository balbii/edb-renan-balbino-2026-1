#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void bubbleSort(vector<int> v, int n) {
    bool swapped = true;
    for (int i = 0; i < n; i++){
        swapped = false;
        for (int j = 0; j < n-i-1; j++) {
            if (v[j] > v[j+1]){
                swap(v[j], v[j+1]);
                swapped = true;
            }
        }
        if (!swapped) break;
    }
    for (int num : v) {
        cout << num << endl;
    }
}


int main() {

    vector<int> numeros = {3, 27, 4, 34, 15, 1};
    int tamanho = 6;

    bubbleSort(numeros, tamanho);

    return 0;
}