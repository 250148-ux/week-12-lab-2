#include <iostream>
#include <ctime>
using namespace std;

//Problem 9
int main() {
    int score = 75;
    int *ptr = &score;
    *ptr = 85;
    cout <<score << endl << *ptr << endl;

    return 0;
}

//Problem 8
/*int main() {
    int treasures[] = {10,20,30,40,50};
    int *ptr = treasures;
    ptr = ptr+4;
    cout << *ptr << endl;

    return 0;
}*/

//Problem 7
/*#include <iomanip>
float calculateavg (int *arr, int size) {
    int sum = 0;
    for (int *ptr = arr; ptr < arr + size; ptr++) {
        sum += *ptr;
    } return static_cast<float>(sum) / size;
}
int main() {
    int n; cin >> n;
    int scores[n];
    for (int i = 0; i < n; i++) {
        cin >> scores[i];
    }int size = sizeof(scores) / sizeof(scores[0]);
    float avg = calculateavg(scores, n);
    cout << fixed << setprecision(2);
    cout << avg << endl;

    return 0;
}*/

//Problem 6
/*int main() {
    int message; cin >> message;
    int *ptr = &message;
    cout << *ptr << endl << message << endl;

    return 0;
}*/

//Problem 5
/*int main() {
    srand(time(0));
    int n; cin >> n;
    int *ptrA, a[n];
    for (int i = 0; i < n; i++) {
        a[i]=rand();
    }ptrA = a;
    for (int i = 0; i < n; i++) {
        cout << (ptrA+i) << *(ptrA+i) << endl;
    }

    return 0;
}*/

//Problem 4
/*#define val 33.3
#define number 50
int a;
int& fun() {
    return a;
}
int foo() {
    return a;
}

int main() {
    int n1 = 9, n2 = 11, *ptr_1 = nullptr, *ptr_2 = nullptr, k = 0;
    double t;

    fun() = number;
    ptr_1 = &n2;
    (*ptr_1)++;
    t = 32.3;
    k = 8;
    cout << fun() << " " << *ptr_1 << " " << t << " " << k << endl;

    return 0;
}*/

//Probem 3
/*int main() {
    int n; cin >> n;
    int *data = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> *(data+i);
    }int *maxptr = data;
    for (int *ptr = data+1; ptr < data+n; ptr++) {
        if (*ptr > *maxptr) {
            maxptr = ptr;
        }
    }cout << *maxptr << endl;

    return 0;
}*/

//Problem 2
/*int main () {
    int a, b; cin >> a >> b;
    int *prtA, *ptrB;
    prtA = &a;
    ptrB = &b;
    cout << "A: " << prtA << endl << "B: " << ptrB << endl;
}*/

//Problem 1
/*int findmax(int *arr, int size) {
    int maxVal = *arr;
    for (int *ptr = arr + 1; ptr < arr + size; ptr++) {
        if (*ptr > maxVal)
            maxVal = *ptr;
    }
    return maxVal;
}
int main() {
    int heights[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = sizeof(heights) / sizeof(heights[0]);
    int maxheight = findmax(heights, size);
    cout << maxheight << endl;

    return 0;
}*/