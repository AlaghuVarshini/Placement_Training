
#include <stdio.h>

int main() {
    char letters[] = {'c', 'f', 'j'};
    int n = 3;
    char target = 'd';

    int low = 0;
    int high = n - 1;
    int mid;

    while(low <= high) {
        mid = low + (high - low) / 2;

        if(letters[mid] == target) {
            low = mid + 1;
        }
        else if(letters[mid] < target) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if(low == n) {
        printf("Output: %c\n", letters[0]);
    }
    else {
        printf("Output: %c\n", letters[low]);
    }

    return 0;
}