/* Header for the window i/o used by the main game loop */

#ifndef V7_WINDOW_IO_H
#define V7_WINDOW_IO_H


typedef struct WindowContext WindowContext;

WindowContext window_io_init (void);
void window_io_deinit (WindowContext *wc);


#endif  // header guard: #ifndef V7_WINDOW_IO_H
