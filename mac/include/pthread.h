#pragma once
// Apple's pthread.h gives the QOS classes; the rest is the library's own.
#include <sys/qos.h>
#include_next <pthread.h>
