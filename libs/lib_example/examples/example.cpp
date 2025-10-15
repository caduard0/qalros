#include "qalros/types.h"
#include "qalros/lib_example.h"
#include <cstdio>

using namespace qalros::types;

int main() {
	i32 x = 0;
	x = qalros::add_int(1, 2);

	printf("%d + %d = %d\n", 1, 2, x);

	return 0;
}
