/* A custom implementation of a subset of stdio.h
 *
 * Author: TheBrainInVat7
 * Date Created: 12/10/26
 * Last Edited: 12/10/26
 * License: AGPL-3.0
 *
 */


#ifndef V7_STDIO_H
#define V7_STDIO_H

#if V7LIBC

/* Implementation */
//TODO implement this: For now, fall back to standard library
#include <stdio.h>


/* Fall back to C standard library if V7LIBC 0 or undefined */
#else
#include <stdio.h>
#endif


#endif  // header guard: ifndef V7_STDIO_H
