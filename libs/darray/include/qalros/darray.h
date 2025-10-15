#pragma once

#include "qalros/types.h"

namespace qalros {
using namespace types;

template<typename T>
class darray {
private:
	using ValueType = T;

private:
	T* _data = nullptr;

public:
	explicit darray();

};

}
