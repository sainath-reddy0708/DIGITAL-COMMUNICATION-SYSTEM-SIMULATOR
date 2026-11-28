
#ifndef PROJECT_H
#define PROJECT_H

#include <vector>
#include <string>

using namespace std;

// Convert binary string into integer bits
vector<int> parseBits(const string& input);

// BPSK modulation
vector<double> modulateBPSK(const vector<int>& bits);

// Add AWGN channel noise
vector<double> addNoise(
    const vector<double>& signal,
    double snrDb,
    unsigned int seed
);

// BPSK demodulation
vector<int> demodulateBPSK(
    const vector<double>& received
);

// Calculate bit errors
int calculateErrors(
    const vector<int>& transmitted,
    const vector<int>& received
);

// Calculate Bit Error Rate
double calculateBER(int errors, int totalBits);

#endif
