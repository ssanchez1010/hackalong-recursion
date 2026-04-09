//Sophia Sanchez
//861273886
//Hack a long replacing wprksheet 21
#include <iostream>
#include <vector>
#include <string>

int sumVector(const std::vector<int>& myVector, int index) {
    if (index == myVector.size()) {
        return 0;
    } else {
        int tmp1 = myVector[index];
        int tmp2 = sumVector(myVector, index + 1);
        return tmp1 +tmp2;
    }
}
int main() {
    std::vector<int> numList = {3, 5, 7, 9, 13};
    int final_total = sumVector(numList, 0);

    std::cout << "The total is " << final_total << "\n";
    return 0;
}
