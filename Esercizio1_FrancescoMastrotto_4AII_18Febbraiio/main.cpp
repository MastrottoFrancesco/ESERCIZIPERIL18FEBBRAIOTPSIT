#include<iostream>
#include <vector>

int main() {
    std::vector<int> zombie = {6,89,56,43,23,4,67};

    for (int i = 0; i < 1;) {

        std::vector<int> old = zombie;

        for (int i = 0; i < zombie.size(); i++) {
            if (i == 0) {
                zombie[i] = zombie[i] - (old[old.size()-1] / 2);
            }
            else {
                zombie[i] = zombie[i] - (old[i-1] / 2);
            }
        }

        for (int z = 0; z < zombie.size(); z++) {
            if (zombie[z] <= 0) {
                zombie.erase(zombie.begin() + z);
                z--;
            }
        }

        if (zombie.size() == 0 || zombie.size() == 1) {
            i = 1;
        } else {
            i = 0;
        }

        for (int l = 0; l < zombie.size(); l++) {
            std::cout << zombie[l] << " ";
        }
        std::cout << std::endl;
    }

    return 0;
}
