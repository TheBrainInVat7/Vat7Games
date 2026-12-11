/* A custom implementation of a subset of stddef.h
 *
 * Author: TheBrainInVat7
 * Date Created: 12/10/26
 * Last Edited: 12/10/26
 * License: AGPL-3.0
 */


#ifndef V7_STDDEF_H
#define V7_STDDEF_H

#if V7LIBC

/* Implementation */
#define NULL 0

#ifdef _WIN32
typedef unsigned long size_t
#else
typedef unsigned long long size_t
#endif


/* Fall back to C standard library if V7LIBC 0 or undefined */
#else
#include <stddef.h>
#endif


#endif  // header guard: #ifndef V7_STDDEF_H
