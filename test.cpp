
#include "project.h"

#include <iostream>
#include <cassert>
#include <cmath>
#include <stdexcept>

using namespace std;

int main()
{
    // Test 1: Binary input conversion
    vector<int> bits = parseBits("10110010");

    assert(bits.size() == 8);
    assert(bits[0] == 1);
    assert(bits[1] == 0);

    cout << "Test 1 Passed: Binary Input\n";

    // Test 2: BPSK modulation
    vector<double> signal = modulateBPSK(bits);

    assert(signal[0] == -1.0);
    assert(signal[1] == 1.0);

    cout << "Test 2 Passed: BPSK Modulation\n";

    // Test 3: Noiseless transmission
    vector<double> cleanSignal = addNoise(
        signal, 1000.0, 42
    );

    vector<int> decoded =
        demodulateBPSK(cleanSignal);

    assert(decoded == bits);

    cout << "Test 3 Passed: Demodulation\n";

    // Test 4: Error calculation
    vector<int> received = {1, 0, 1, 0};

    vector<int> transmitted = {1, 0, 0, 0};

    int errors = calculateErrors(
        transmitted, received
    );

    assert(errors == 1);

    cout << "Test 4 Passed: Error Calculation\n";

    // Test 5: BER calculation
    double ber = calculateBER(2, 10);

    assert(abs(ber - 0.2) < 1e-9);

    cout << "Test 5 Passed: BER Calculation\n";

    // Test 6: Invalid binary input
    bool invalidInputDetected = false;

    try
    {
        parseBits("10201");
    }
    catch (const invalid_argument&)
    {
        invalidInputDetected = true;
    }

    assert(invalidInputDetected);

    cout << "Test 6 Passed: Invalid Input Validation\n";

    cout << "\nAll Tests Passed Successfully!\n";

    return 0;
}
