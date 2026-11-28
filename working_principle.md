
# Working Principle – Digital Communication System Simulator

## 1. Introduction

The Digital Communication System Simulator demonstrates
the transmission and reception of binary information
using Binary Phase Shift Keying (BPSK) modulation.

## 2. Input Generation

The system accepts binary data consisting of 0s and 1s.
The input data is converted into an integer bit sequence
for further processing.

## 3. BPSK Modulation

Binary Phase Shift Keying converts digital bits into
two different signal levels.

- Binary 0 is represented by +1.
- Binary 1 is represented by -1.

## 4. Channel Modeling

The modulated signal passes through an Additive White
Gaussian Noise (AWGN) channel.

Random Gaussian noise is added to the transmitted
signal according to the specified SNR value.

## 5. Demodulation

The receiver uses a zero-threshold decision method.

- Positive received value represents binary 0.
- Negative received value represents binary 1.

The detected bits are reconstructed into binary data.

## 6. Bit Error Calculation

The transmitted and received bit sequences are compared.
The number of incorrectly received bits is calculated.

## 7. Bit Error Rate

The Bit Error Rate measures the fraction of incorrectly
received bits.

BER = Number of Bit Errors / Total Transmitted Bits

## 8. Final Output

The simulator displays:

- Modulation technique
- Channel type
- Signal-to-noise ratio
- Transmitted bits
- Received bits
- Total number of bits
- Number of bit errors
- Bit Error Rate

## 9. Conclusion

This project demonstrates the basic digital
communication process using BPSK modulation and
AWGN channel modeling.
