add_library(applicationLib STATIC
    application.cpp
    application.hpp
)

target_include_directories(applicationLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

target_link_libraries(applicationLib PUBLIC 
    main_window
)