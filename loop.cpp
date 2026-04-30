#include <iostream>
#include <iomanip>

int main() {
    std::cout << std::fixed << std::setprecision(20);

    std::cout << "--- FLOAT (Single Precision) ---\n";

    float sum1_f = 0.0f;
    for (int i = 0; i < 10; ++i) {
        sum1_f += 0.1f;
    }
    std::cout << "First Loop (sum 0.1, 10 times):  " << sum1_f << "\n";

    float sum2_f = 0.0f;
    for (int i = 0; i < 100000; ++i) {
        sum2_f += 0.1f;
    }
    std::cout << "Second Loop (sum 0.1, 100k times): " << sum2_f << "\n\n";


    std::cout << "--- DOUBLE (Double Precision) ---\n";

    double sum1_d = 0.0;
    for (int i = 0; i < 10; ++i) {
        sum1_d += 0.1;
    }
    std::cout << "First Loop (sum 0.1, 10 times):  " << sum1_d << "\n";

    double sum2_d = 0.0;
    for (int i = 0; i < 100000; ++i) {
        sum2_d += 0.1;
    }
    std::cout << "Second Loop (sum 0.1, 100k times): " << sum2_d << "\n";

    return 0;
}