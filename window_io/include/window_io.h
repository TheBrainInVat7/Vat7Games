/* Header for the window i/o used by the main game loop
 *
 * Author: TheBrainInVat7
 * Date Created: 12/13/26
 * Last Edited: 12/13/26
 * License: AGPL-3.0
 */

#ifndef V7_WINDOW_IO_H
#define V7_WINDOW_IO_H


typedef struct WindowContext WindowContext;

WindowContext *window_io_init (void);
void window_io_deinit (WindowContext *wc);


#endif  // header guard: #ifndef V7_WINDOW_IO_H
