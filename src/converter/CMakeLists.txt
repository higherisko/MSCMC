add_library(converterLib STATIC
    converter.cpp
    converter.hpp
)

target_include_directories(converterLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

target_link_libraries(converterLib PRIVATE
    execLinkerLib
)