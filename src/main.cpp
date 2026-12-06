#include <iostream>
#include <random>

float average = 0.f;
int runNumber = 100000;

int main() {

    // Random setup
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<float> dist(0.0f, 1.0f);

    // Main program
    for (int i = 0; i < runNumber; i ++) {

        int count = 0;
        float sum = 0;

        while (sum < 1.f) {
            float randomLong = dist(gen);
            sum += randomLong;
            count += 1;
        }

        // Keeps as int so this stays accurate
        average += count;
    }

    average /= runNumber;

    std::cout << average << std::endl;

    return 0;
}