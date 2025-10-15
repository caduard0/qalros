#pragma once

#include "qalros/config.h"
#include "qalros/move.h"

namespace qalros {

template<typename T>
class uptr {
private:
	using element_type = T;
	using pointer = T*;

private:
	pointer _ptr = nullptr;

public:
	_QALROS_CONSTEXPR
	uptr() noexcept
		: _ptr(nullptr)
	{ }

	_QALROS_CONSTEXPR explicit
	uptr(pointer ptr) noexcept
		: _ptr(ptr)
	{ }

	~uptr() noexcept 
	{
		if (_ptr == nullptr)
			delete _ptr;
		_ptr = nullptr;
	}

	uptr(const uptr&) = delete;
	uptr& operator=(const uptr&) = delete;

	_QALROS_CONSTEXPR
	uptr(uptr&& uptr) noexcept
		: _ptr(qalros::move(uptr._ptr))
	{
		uptr._ptr = nullptr;
	}

	_QALROS_CONSTEXPR
	uptr& operator=(uptr&& uptr) noexcept
	{
		reset(uptr.release());
		return *this;
	}

	_QALROS_CONSTEXPR _QALROS_INLINE
	 pointer get() const noexcept
	 {
		 return _ptr;
	 }

	_QALROS_CONSTEXPR _QALROS_INLINE
	element_type& operator*() const noexcept
	{
		return *_ptr;
	}
	
	_QALROS_CONSTEXPR _QALROS_INLINE
	pointer operator->() const noexcept
	{
		return get();
	}

	_QALROS_CONSTEXPR explicit
	operator bool() const noexcept
	{
		return (get() != nullptr);
	}

	_QALROS_CONSTEXPR
	pointer release() noexcept 
	{
		pointer old_ptr = get();
		_ptr = nullptr;
		return old_ptr;
	}

	_QALROS_CONSTEXPR
	void reset(pointer ptr) noexcept 
	{
		pointer old_ptr = release();
		_ptr = ptr;
		delete old_ptr;
	}

	_QALROS_CONSTEXPR
	void swap(uptr& uptr) noexcept
	{
		qalros::swap(*this, uptr);
	}
};

}
