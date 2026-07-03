#include <iostream>
#include <vector>
#include <unordered_set>

std::vector<int> uniqueVector(const std::vector<int>& input) {
    std::vector<int> result;
    std::unordered_set<int> seen;
    result.reserve(input.size());
    seen.reserve(input.size() * 2);

    for (int value : input) {
        if (seen.insert(value).second) {
            result.push_back(value);
        }
    }

    return result;
}

int main() {
    setlocale(LC_ALL, "Rus");

    std::vector<int> input;
    int num;

    std::cout << "Введите числа (введите 0 для завершения ввода):" << std::endl;

    while (true) {
        std::cout << "Число: ";
        std::cin >> num;

        if (num == 0) {
            break;
        }

        input.push_back(num);
    }

    if (input.empty()) {
        std::cout << "Не введено ни одного числа!" << std::endl;
        return 1;
    }

    std::vector<int> result = uniqueVector(input);

    std::cout << "[IN]: ";
    for (int x : input) std::cout << x << " ";
    std::cout << "\n[OUT]: ";
    for (int x : result) std::cout << x << " ";
    std::cout << std::endl;

    return 0;
}