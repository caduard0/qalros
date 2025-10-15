#pragma once

#ifndef _QALROS_CONSTEXPR
# if __cplusplus >= 201103L
#  define _QALROS_CONSTEXPR constexpr
#  define _QALROS_USE_CONSTEXPR constexpr
# else
#  define _QALROS_CONSTEXPR
#  define _QALROS_USE_CONSTEXPR const
# endif
#endif

#ifndef _QALROS_INLINE
# define _QALROS_INLINE inline
#endif
