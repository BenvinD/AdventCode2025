#include <iostream>
#include <fstream>

int main()
{
    std::ifstream iFile("input.txt");
    freopen("output.txt", "w", stdout);
    int cur_pos = 50;
    int code = 0;
    while (iFile.good()) {
        std::string x;
        iFile >> x;
        const char direction = x[0];
        const int value = std::stoi(x.substr(1));
        if (direction =='L') {
            cur_pos = (cur_pos - value) % 100;
        } else if (direction == 'R') {
            cur_pos = (cur_pos + value) % 100;
        }
        if (cur_pos == 0) {
            code++;
        }
    }
    std::cout << code << std::endl;
    return 0;
}