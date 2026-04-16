#pragma once
#include <MGL.h>

struct WindowOptions
{
	int width;
	int height;
	int xpos;
	int ypos;
	const char* title;
	unsigned int flags;
};

#define WINDOW_CENTER_POSITION -1

#define WINDOW_FLAG_NONE 0x00
#define WINDOW_FLAG_FULLSCREEN 0x01
#define WINDOW_FLAG_RESIZABLE 0x02
#define WINDOW_FLAG_BORDERLESS 0x04
#define WINDOW_FLAG_HIDDEN 0x08
#define WINDOW_FLAG_MAXIMIZED 0x10
#define WINDOW_FLAG_MINIMIZED 0x20
#define WINDOW_FLAG_FOCUSED 0x80

#define DEFAULT_WINDOW_OPTIONS WindowOptions\
{\
800,\
600,\
WINDOW_CENTER_POSITION,\
WINDOW_CENTER_POSITION,\
"MGL Window (" MGL_VERSION ")",\
WINDOW_FLAG_FOCUSED\
}