#include "qalros/uptr.h"
#include "qalros/types.h"
#include <cstdio>

using namespace qalros::types;

int main() {
	qalros::uptr<i32>* test;
	qalros::uptr<i32> p2;
	{
		i32 a = 5;
		qalros::uptr<i32> p(new i32);
		*p = 7;
		printf("%p: %d\n", p.get(), *p);
		test = &p;
		p2.swap(p);
	}
	printf("%p\n", test->get());
	printf("%p\n", p2.get());

	return 0;
}
