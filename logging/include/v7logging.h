/* The public header for the vat7 logging system
 *
 * Author: TheBrainInVat7
 * Date Created: 12/18/26
 * Last Edited: 12/18/26
 * License: AGPL-3.0
 */


#ifndef V7_LOGGING_H
#define V7_LOGGING_H


#include <v7stdio.h>

// TODO Log level macros to compile out logging calls
// TODO sample logging
// TODO Logging to files if desired

#define V7_LOG_CRITICAL(fmt, ...) do { \
	printf("Critical Log: %s line %d: ", __FILE__, __LINE__); \
	printf((fmt), __VA_ARGS__); \
	} while(0)

#define V7_LOG_ERROR(fmt, ...) do { \
	printf("Error Log: %s line %d: ", __FILE__, __LINE__); \
	printf((fmt), __VA_ARGS__); \
	} while(0)

#define V7_LOG_WARNING(fmt, ...) do { \
	printf("Warning Log: %s line %d: ", __FILE__, __LINE__); \
	printf((fmt), __VA_ARGS__); \
	} while(0)

#define V7_LOG_DEBUG(fmt, ...) do { \
	printf("Debug Log: %s line %d: ", __FILE__, __LINE__); \
	printf((fmt), __VA_ARGS__); \
	} while(0)

#define V7_LOG_INFO(fmt, ...) do { \
	printf("Info Log: %s line %d: ", __FILE__, __LINE__); \
	printf((fmt), __VA_ARGS__); \
	} while(0)

#define V7_LOG_TRACE(fmt, ...) do { \
	printf("Trace Log: %s line %d: ", __FILE__, __LINE__); \
	printf((fmt), __VA_ARGS__); \
	} while(0)



#endif  // header guard: #ifndef V7_LOGGING_H
