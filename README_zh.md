# esolang

中文 | [English](README.md)

一个用于实现多种深奥编程语言解释器的工具集。
内部包含了多种深奥的编程语言的解释器，目前支持的语言包括：

- Brainfuck
- 其他深奥语言（计划中）

其中，每个解释器都有一个对应的 Python 模块，和对应的命令行工具。
你可以直接导入并使用模块，也可以使用命令行工具来执行程序。

为了加速解释器的执行，我们使用了 CFFI 来绑定 C 代码。

## 使用示例

```python
from esolang.brainfuck import RunBF

# 执行 Brainfuck 代码
result = RunBF("++++++++[>++++[>++>+++>+++>+<<<<-]>+>+>->>+[<]<-]>>.>---.+++++++..+++.>>.<-.<.+++.------.--------.>>+.>++.")
print(result)  # 输出：Hello World!
```

你也可以使用命令行工具来执行程序：

```sh
esolang-brainfuck --file ../esolang/_test/hello.bf
```

## 安装

你可以使用 `pip` 安装 esolang 包：

```sh
pip install esolang
```

或者从源码安装：

```sh
pip install git+https://github.com/hibays/esolang.git
```

## 本地开发

### 测试性构建

进行测试性构建之前，确保你已经安装 CMake 和 C 编译环境。

```sh
mkdir build
cd build && cmake .. --Config Release && cmake --build . --target install && cd ..
```

在完成测试性构建后，二进制文件将被安装到 `esolang/_exec` 目录下，以便在 Python 模块中直接使用 CFFI 调用。

你甚至可以直接在 `esolang/_exec/bin` 目录下执行二进制文件，例如：

```sh
./esolang/_exec/bin/cbfi-cl ../esolang/_test/hello.bf
./esolang/_exec/bin/cbfi-cl "++++++++[>++++[>++>+++>+++>+<<<<-]>+>+>->>+[<]<-]>>.>---.+++++++..+++.>>.<-.<.+++.------.--------.>>+.>++."
```

都会在控制台输出 `Hello World!`。

### 运行单元测试

```sh
python -m pytest
```

## 构建发布包

本包使用 CMake 编译 C 代码，并使用 CFFI 创建 Python 绑定。

## 前置条件

- Python 3.8 或更高版本
- CMake 3.15 或更高版本
- C 编译器（GCC、Clang 或 MSVC）

## 从源码构建

要从源码构建 Wheel 包，你需要克隆代码库，然后使用uv构建wheel包：

```sh
git clone https://github.com/hibays/esolang.git
cd esolang
uv build
```
