#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

// pigeonhole principle to find minimum number of items to ensure at least one box has more than one item
// given n boxes, we need n+1 items to ensure at least one box has more than one item
// This program calculates that minimum number of items needed for given number of boxes n 
// and also demonstrates the principle with an example distribution of items into boxes.

int minItemsForPigeonhole(int n) {
    return n + 1;
}
void demonstratePigeonhole(int n, int items) {
    vector<int> boxes(n, 0);

    for (int i = 0; i < items; ++i) {
        boxes[i % n]++;
    }

    cout << "Distribution of " << items << " items into " << n << " boxes:" << endl;
    for (int i = 0; i < n; ++i) {
        cout << "Box " << i + 1 << ": " << boxes[i] << " items" << endl;
    }
}
int main() {
    int n;
    cout << "Enter the number of boxes: ";
    cin >> n;

    int minItems = minItemsForPigeonhole(n);
    cout << "Minimum number of items needed to ensure at least one box has more than one item: " << minItems << endl;

    demonstratePigeonhole(n, minItems);

    return 0;
}