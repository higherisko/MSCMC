add_library(main_window
    STATIC
        window.cpp
        window.hpp

        # widgets
        widgets/selection.cpp
        widgets/selection.hpp
)

target_include_directories(main_window PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

target_link_libraries(main_window
    PUBLIC
        Qt6::Widgets
)