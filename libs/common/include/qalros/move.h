#pragma once

#include "qalros/config.h"

namespace qalros {

template<typename T>
struct remove_reference 
{ 
	using type = T; 
};

template<typename T>
struct remove_reference<T&>
{ 
	using type = T; 
};

template<typename T>
struct remove_reference<T&&>
{ 
	using type = T; 
};

template<typename T>
[[nodiscard, gnu::always_inline]]
_QALROS_CONSTEXPR _QALROS_INLINE 
typename remove_reference<T>::type&& move(T&& value) noexcept
{ 
	return static_cast<typename remove_reference<T>::type&&>(value); 
}

template<typename T>
_QALROS_CONSTEXPR _QALROS_INLINE
void swap(T& a, T& b) noexcept
{ 
	T tmp = move(a);
	a = move(b);
	b = move(tmp);
}

}
