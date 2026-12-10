/* A custom implementation of a subset of stdlib.h
 *
 * Author: TheBrainInVat7
 * Date Created: 12/10/26
 * Last Edited: 12/10/26
 * License: AGPL-3.0
 *
 */


#ifndef V7_STDLIB_H
#define V7_STDLIB_H

#if V7LIBC

/* Implementation */
#define EXIT_SUCCESS 0
#define EXIT_FAILURE 1


/* Fall back to C standard library if V7LIBC 0 or undefined */
#else
#include <stdlib.h>
#endif


#endif  // header guard: ifndef V7_STDLIB_H
