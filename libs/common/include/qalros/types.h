#pragma once


namespace qalros {
namespace types {

#ifdef __INT8_TYPE__
using i8 = __INT8_TYPE__; 
static_assert(sizeof(i8)  == 1,  "i8 has the wrong size.");
#endif
#ifdef __INT16_TYPE__
using i16 = __INT16_TYPE__;
static_assert(sizeof(i16) == 2, "i16 has the wrong size.");
#endif
#ifdef __INT32_TYPE__
using i32 = __INT32_TYPE__;
static_assert(sizeof(i32) == 4, "i32 has the wrong size.");
#endif
#ifdef __INT64_TYPE__
using i64 = __INT64_TYPE__;
static_assert(sizeof(i64) == 8, "i64 has the wrong size.");
#endif


#ifdef __UINT8_TYPE__
using u8 = __UINT8_TYPE__;
static_assert(sizeof(u8)  == 1,  "u8 has the wrong size.");
#endif
#ifdef __UINT16_TYPE__
using u16 = __UINT16_TYPE__;
static_assert(sizeof(u16) == 2, "u16 has the wrong size.");
#endif
#ifdef __UINT32_TYPE__
using u32 = __UINT32_TYPE__;
static_assert(sizeof(u32) == 4, "u32 has the wrong size.");
#endif
#ifdef __UINT64_TYPE__
using u64 = __UINT64_TYPE__;
static_assert(sizeof(u64) == 8, "u64 has the wrong size.");
#endif

using f32 = float;
using f64 = double;

static_assert(sizeof(f32) == 4, "u32 has the wrong size.");
static_assert(sizeof(f64) == 8, "u64 has the wrong size.");

#ifdef __SIZE_TYPE__
using usize = __SIZE_TYPE__;
#endif

}
}
