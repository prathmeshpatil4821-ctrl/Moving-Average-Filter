#include <cmath>
#include <deque>
#include <iomanip>
#include <iostream>
int main() {
    int window, count;
    std::cout << "Enter window size and sample count: ";
    if (!(std::cin >> window >> count) || window < 1 || count < window || count > 1000) {
        std::cerr << "Use 1 <= window <= count <= 1000.\n";
        return 1;
    }
    std::deque<double> samples;
    double sum = 0;
    std::cout << std::fixed << std::setprecision(2);
    for (int i = 0; i < count; ++i) {
        double sample;
        if (!(std::cin >> sample) || !std::isfinite(sample) || std::abs(sample) > 1e9) {
            std::cerr << "Invalid sample.\n";
            return 1;
        }
        if (samples.size() == static_cast<std::size_t>(window)) {
            sum -= samples.front();
            samples.pop_front();
        }
        samples.push_back(sample);
        sum += sample;
        if (samples.size() == static_cast<std::size_t>(window))
            std::cout << "Sample " << i + 1 << ": " << sum / window << '\n';
    }
}
