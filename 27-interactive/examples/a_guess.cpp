#include <iostream>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    int left = 1, right = n;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        std::cout << mid << std::endl; // endl выводит строку и делает flush
        int response;
        if (!(std::cin >> response)) return 0;
        if (response == 0) return 0;
        if (response == 1) left = mid + 1;
        else if (response == -1) right = mid - 1;
        else return 0;
    }
}
