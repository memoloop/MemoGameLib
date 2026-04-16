#pragma once

/// *************************************
/// This file contains all the headers and the macros of Memo Game Library (MGL)
/// *************************************

#define MGL_VERSION "0.0-dev"

#include <iostream>
#include <Core/Application.h>

// Logging macros
#define MGL_WARNING(msg) std::clog << "MGLWarning: " << msg << std::endl
#define MGL_INFO(msg) std::clog << "MGLInfo: " << msg << std::endl
#define MGL_ERROR(msg) std::cerr << "MGLError: " << msg << std::endl

#define MGL_WINDOW_MESSAGE_INVALID_ARGUMENT "If you want to create a WindowOptions struct, use WINDOW_OPTIONS_DEFAULT"