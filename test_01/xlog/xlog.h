#ifndef XLOG_H
#define XLOG_H

#ifndef _WIN32
    #define XLOG_API
#else
    #ifdef xlog_STATIC
        #define XLOG_API
    #else
        #ifdef xlog_EXPORTS
            #define XLOG_API __declspec(dllexport)
        #else
            #define XLOG_API __declspec(dllimport)
        #endif
    #endif
#endif

class XLOG_API XLOG{
public:
    XLOG();
};


#endif