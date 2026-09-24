add_library(execLinkerLib
    STATIC
        execLinker.cpp
        execLinker.hpp
)

target_include_directories(execLinkerLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})