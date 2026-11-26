#include <iostream>
#include <string>

int find_substring(const std::string& str, const std::string& sub_str) {
    size_t index = str.find(sub_str);
    if (index != std::string::npos) {
        return index;
    }
    else {
        return -1;
    }
}

int main() {
    std::string str{ "watermelon melon apple banana orange kiwi mango" };
    std::string sub_str{ "melon" };

    int index = find_substring(str, sub_str);

    if (index != -1) {
        std::cout << "First occurrence index: " << index << '\n';
    }
    else{
        std::cout << "No substring" << '\n';
    }
}
