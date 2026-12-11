cmake_minimum_required(VERSION 3.20)

project(
    WorldEngine
    VERSION 0.1.0
    DESCRIPTION "A modular planetary evolution and geological simulation library written in Ada, exposed through a C ABI."
    LANGUAGES C
)

add_subdirectory(src/engine)
add_subdirectory(src/api)

if(PROJECT_IS_TOP_LEVEL)
    include(CTest)

    if(BUILD_TESTING)
        add_subdirectory(tests/c)
    endif()
endif()