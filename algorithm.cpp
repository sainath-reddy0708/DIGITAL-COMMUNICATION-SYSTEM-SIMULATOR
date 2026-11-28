
#include "project.h"
#include <random>
#include <cmath>
#include <stdexcept>

vector<double> modulateBPSK(const vector<int>& bits)
{
    vector<double> signal;

    for (int bit : bits)
    {
        if (bit != 0 && bit != 1)
            throw invalid_argument("Invalid binary bit");

        // 0 -> +1, 1 -> -1
        signal.push_back(bit == 0 ? 1.0 : -1.0);
    }

    return signal;
}

vector<double> addNoise(
    const vector<double>& signal,
    double snrDb,
    unsigned int seed)
{
    if (!isfinite(snrDb))
        throw invalid_argument("Invalid SNR value");

    // Unit-energy BPSK signal with Eb = 1
    double ebN0 = pow(10.0, snrDb / 10.0);

    double sigma = sqrt(1.0 / (2.0 * ebN0));

    mt19937 generator(seed);
    normal_distribution<double> noise(0.0, sigma);

    vector<double> received;

    for (double value : signal)
    {
        received.push_back(value + noise(generator));
    }

    return received;
}

vector<int> demodulateBPSK(
    const vector<double>& received)
{
    vector<int> bits;

    for (double value : received)
    {
        // Coherent detection using zero threshold
        bits.push_back(value < 0.0 ? 1 : 0);
    }

    return bits;
}
