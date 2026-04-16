#pragma once
#include <MGL.h>

struct WindowOptions
{
	int width;
	int height;
	int xpos;
	int ypos;
	const char* title;
	int flags;
};

#define DEFAULT_WINDOW_OPTIONS WindowOptions\
{\
800,\
600,\
WINDOW_CENTER_POSITION,\
WINDOW_CENTER_POSITION,\
"MGL Window (" MGL_VERSION ")",\
0\
}

#define WINDOW_CENTER_POSITION -1