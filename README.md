
# Digital Communication System Simulator

## Description

The Digital Communication System Simulator is a
C++-based project designed to demonstrate digital
data transmission using BPSK modulation.

It simulates the transmitter, communication channel,
receiver, and Bit Error Rate calculation.

## Features

- Binary data input
- BPSK modulation
- AWGN channel simulation
- Coherent BPSK demodulation
- Bit error detection
- Bit Error Rate calculation
- Reproducible random noise using a seed
- Modular C++ implementation

## Technologies Used

- Programming Language: C++
- Compiler: GCC / G++
- Standard: C++17
- Communication Technique: BPSK
- Channel Model: AWGN
- Build Tool: GNU Make
- Testing: C++ Assertions

## Repository Structure
Digital-Communication-System-Simulator/
│
├── src/
│   ├── main.cpp
│   ├── algorithm.cpp
│   └── utilities.cpp
│
├── include/
│   └── project.h
│
├── tests/
│   └── test.cpp
│
├── data/
│   ├── sample_input.txt
│   └── sample_output.txt
│
├── docs/
│   └── working_principle.md
│
├── README.md
├── Makefile
├── .gitignore
└── LICENSE

## Working Principle
1. Accept binary input data.
2. Convert bits into BPSK symbols.
3. Pass the signal through an AWGN channel.
4. Demodulate the received signal.
5. Compare transmitted and received bits.
6. Calculate the Bit Error Rate.

For detailed information, refer to
docs/working_principle.md.

## Compilation

Requirements:
- GCC compiler
- GNU Make

Build the project:

```bash
make
```

## Execution

Run the simulator:

```bash
./digital_simulator
```

Run with a custom input file:

```bash
./digital_simulator data/sample_input.txt
```

## Run Tests

```bash
make test
```

## Sample Input

```text
10110010
20
42
```

## Sample Output

The simulator displays the transmitted bits,
received bits, bit errors, and BER.

## Applications
1. Digital communication system education.
2. BPSK modulation and demodulation analysis.
3. AWGN channel performance studies.
4. Bit Error Rate evaluation.
5. Basic digital receiver and transmitter research.

## Scope
- Simulates binary data transmission using BPSK
  modulation with an AWGN channel and receiver-side
  bit error measurement.
- Provides a modular foundation for studying
  digital modulation, channel noise, and BER.

## Limitations
1. Supports only BPSK modulation.
2. Uses only an AWGN channel model.
3. Does not implement real-time hardware transmission.
4. Does not include channel coding or error correction.
5. BER accuracy depends on the number of transmitted bits.

## Author
Sainath Reddy

## Language
C++ Programming language

## Domain
Electronics and Communication Engineering(ECE)

## License
Released under the MIT License.see LICENSE
