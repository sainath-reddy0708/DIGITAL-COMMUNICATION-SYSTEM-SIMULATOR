
#include "project.h"

#include <iostream>
#include <fstream>
#include <iomanip>
#include <stdexcept>

using namespace std;

int main(int argc, char* argv[])
{
    string inputFile = "data/sample_input.txt";

    if (argc > 1)
        inputFile = argv[1];

    try
    {
        ifstream file(inputFile);

        if (!file)
        {
            cerr << "Error: Cannot open input file.\n";
            return 1;
        }

        string inputBits;
        double snrDb;
        unsigned int seed;

        if (!(file >> inputBits >> snrDb >> seed))
        {
            cerr << "Error: Invalid input format.\n";
            return 1;
        }

        if (!file.eof())
        {
            string extra;
            if (file >> extra)
            {
                cerr << "Error: Unexpected extra input.\n";
                return 1;
            }
        }

        vector<int> transmitted = parseBits(inputBits);

        // Step 1: BPSK modulation
        vector<double> modulated =
            modulateBPSK(transmitted);

        // Step 2: Add channel noise
        vector<double> receivedSignal =
            addNoise(modulated, snrDb, seed);

        // Step 3: Demodulation
        vector<int> receivedBits =
            demodulateBPSK(receivedSignal);

        // Step 4: Calculate BER
        int errors =
            calculateErrors(transmitted, receivedBits);

        double ber =
            calculateBER(errors, transmitted.size());

        cout << "\nDIGITAL COMMUNICATION SYSTEM SIMULATOR\n";
        cout << "-------------------------------------\n";

        cout << "Modulation       : BPSK\n";
        cout << "Channel          : AWGN\n";
        cout << "SNR              : "
             << snrDb << " dB\n";

        cout << "Transmitted Bits : ";

        for (int bit : transmitted)
            cout << bit;

        cout << "\nReceived Bits    : ";

        for (int bit : receivedBits)
            cout << bit;

        cout << "\nTotal Bits       : "
             << transmitted.size();

        cout << "\nBit Errors       : "
             << errors;

        cout << fixed << setprecision(6);

        cout << "\nBit Error Rate   : "
             << ber << "\n";

        cout << "-------------------------------------\n";

    }
    catch (const exception& e)
    {
        cerr << "Error: " << e.what() << "\n";
        return 1;
    }

    return 0;
}
