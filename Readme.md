# esolang

[中文](README_zh.md) | English

A collection of interpreters for various esoteric programming languages.  
This package includes interpreters for multiple esoteric programming languages. Currently supported languages include:

- Brainfuck
- Other esoteric languages (planned)

Each interpreter comes with a corresponding Python module and a command-line tool.  
You can directly import and use the modules, or use the command-line tools to execute programs.

To accelerate interpreter execution, we use CFFI to bind with C code.

## Usage Example

```python
from esolang.brainfuck import RunBF

# Execute Brainfuck code
result = RunBF("++++++++[>++++[>++>+++>+++>+<<<<-]>+>+>->>+[<]<-]>>.>---.+++++++..+++.>>.<-.<.+++.------.--------.>>+.>++.")
print(result)  # Output: Hello World!
```

You can also use the command-line tool to execute programs:

```sh
esolang-brainfuck --file ../esolang/_test/hello.bf
```

## Installation

You can install the esolang package using `pip`:

```sh
pip install esolang
```

Or install from source:

```sh
pip install git+https://github.com/hibays/esolang.git
```

## Local Development

### Test Build

Before performing a test build, ensure you have CMake and a C compiler installed.

```sh
mkdir build
cd build && cmake .. --Config Release && cmake --build . --target install && cd ..
```

After the test build completes, the binary files will be installed in the `esolang/_exec` directory, ready to be directly used by the Python modules via CFFI.

You can even run the binary files directly in the `esolang/_exec/bin` directory, for example:

```sh
./esolang/_exec/bin/cbfi-cl ../esolang/_test/hello.bf
./esolang/_exec/bin/cbfi-cl "++++++++[>++++[>++>+++>+++>+<<<<-]>+>+>->>+[<]<-]>>.>---.+++++++..+++.>>.<-.<.+++.------.--------.>>+.>++."
```

Both commands will output `Hello World!` to the console.

### Running Unit Tests

```sh
python -m pytest
```

## Building Distribution Packages

This package uses CMake to compile the C code and CFFI to create Python bindings.

## Prerequisites

- Python 3.8 or higher
- CMake 3.15 or higher
- A C compiler (GCC, Clang, or MSVC)

## Building from Source

To build a Wheel package from source, clone the repository and use uv to build the wheel:

```sh
git clone https://github.com/hibays/esolang.git
cd esolang
uv build
```
