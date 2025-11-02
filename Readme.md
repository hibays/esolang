# esolang

A collection of esoteric language interpreters.

## Installation

To install the esolang package, you can use `pip`:

```sh
pip install esolang
```

or install from source:

```sh
pip install git+https://github.com/hibays/esolang.git
```

## Building the esolang package

This package uses CMake to build the C code and CFFI to create Python bindings.

## Prerequisites

- Python 3.8 or higher
- CMake 3.15 or higher
- A C compiler (GCC, Clang, or MSVC)

## Building from source

1. Clone the repository:

```sh
git clone https://github.com/hibays/esolang.git
cd esolang
```

2. Install the build dependencies:

```sh
pip install -e .
```

3. Build the package:

```sh
python setup.py build
```

4. Test the installation:

```sh
python test_cffi.py
```

## Building a wheel

To build a wheel distribution:

1. Build the package:

```sh
python setup.py bdist_wheel
```

2. The wheel will be located in the `dist` directory.

## Usage

```python
from esolang.brainfuck import execute, execute_file

# Execute Brainfuck code
result = execute("++++++++[>++++[>++>+++>+++>+<<<<-]>+>+>->>+[<]<-]>>.>---.+++++++..+++.>>.<-.<.+++.------.--------.>>+.>++.")
print(result)  # Output: Hello World!

# Execute a Brainfuck file
result = execute_file("path/to/program.bf")
print(result)
```
