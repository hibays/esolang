#include "cbfi.h"
#include "mimalloc-or.h"

#ifdef _WIN32
#include <io.h> // 用于_access函数
#define b_access _access
#else
#include <unistd.h> // 用于access函数
#define b_access access
#endif

int main(int argc, char *argv[]) {
	char *result = NULL;

	for (short i = 0; i < argc; ++i) {
		result = b_access(argv[i], 4) ? Execute(argv[i]) : Execute_file(argv[i]);
		free(result);
	}

	return 0;
}