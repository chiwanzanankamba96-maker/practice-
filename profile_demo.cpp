#include <iostream>
#include <chrono>

// SLOW function - recursive fibonacci
long long fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n-1) + fibonacci(n-2);
}

// FAST function - simple math
int fastFunction(int x) {
    return x * x + 2 * x + 1;
}

int main() {
    std::cout << "=== Profiling Demo ===" << std::endl;
    
    // Slow function
    std::cout << "Running fibonacci(40)... ";
    auto start = std::chrono::high_resolution_clock::now();
    long long result = fibonacci(40);
    auto end = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);
    std::cout << "Result: " << result << " (" << duration.count() << " ms)" << std::endl;
    
    // Fast function
    std::cout << "Running fast function 1,000,000 times... ";
    start = std::chrono::high_resolution_clock::now();
    for (int i = 0; i < 1000000; i++) {
        fastFunction(i);
    }
    end = std::chrono::high_resolution_clock::now();
    duration = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);
    std::cout << "(" << duration.count() << " ms)" << std::endl;
    
    return 0;
}
