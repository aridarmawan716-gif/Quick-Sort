#include <iostream>
#include <cstdlib> // Untuk rand()
#include <ctime>   // Untuk time()
using namespace std;

// Fungsi swap sederhana
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// Implementasi QuickSort sesuai logika di gambar
void QuickSort(int *arr, int left, int right) {
    int l = left;
    int r = right - 1;
    int size = right - left;

    if(size > 1) {
        // Memilih pivot secara acak dari rentang array yang ada
        int pivot = arr[rand() % size + l];
        
        while(l < r) {
            // Geser pointer kanan ke kiri selama elemen > pivot
            while(arr[r] > pivot && r > l) {
                r--;
            }
            // Geser pointer kiri ke kanan selama elemen < pivot
            while(arr[l] < pivot && l <= r) {
                l++;
            }
            // Jika pointer belum bertemu, tukar elemennya
            if(l < r) {
                swap(arr[l], arr[r]);
                l++;
            }
        }
        
        // Rekursif untuk bagian kiri dan kanan
        QuickSort(arr, left, l);
        QuickSort(arr, r, right);
    }
}

// Fungsi pembantu untuk mencetak array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    // Seed untuk angka random agar hasil pivot berbeda setiap dijalankan
    srand(time(0));

    int data[] = {10, 7, 8, 9, 1, 5};
    int n = sizeof(data) / sizeof(data[0]);

    cout << "Array sebelum diurutkan: ";
    printArray(data, n);

    // Pada logika gambar ini, 'right' dikirim sebagai jumlah elemen (n)
    QuickSort(data, 0, n);

    cout << "Array setelah diurutkan: ";
    printArray(data, n);

    return 0;
}
