/* A custom implementation of a subset of stdbool.h
 *
 * Author: TheBrainInVat7
 * Date Created: 12/10/26
 * Last Edited: 12/10/26
 * License: AGPL-3.0
 *
 */


#ifndef V7_STDBOOL_H
#define V7_STDBOOL_H

#if V7LIBC

/* Implementation */
typedef _Bool bool
#define true 1
#define false 0


/* Fall back to C standard library if V7LIBC 0 or undefined */
#else
#include <stdbool.h>
#endif


#endif  // header guard: ifndef V7_STDBOOL_H
