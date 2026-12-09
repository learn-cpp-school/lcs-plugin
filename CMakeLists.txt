# Required Notice: Copyright (c) 2026 Sébastien Schutz (DevTigerart)
#
# SPDX-License-Identifier: PolyForm-Noncommercial-1.0.0

cmake_minimum_required(VERSION 4.0)
project (lcs-plugin LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED On)

add_compile_options(
    -Wall
    -Wextra
    -Werror=unused-variable
    -Wno-switch
)

add_subdirectory(core)

add_executable(${PROJECT_NAME}
    src/main.cpp
)

target_link_libraries(${PROJECT_NAME} PRIVATE lcs-core)

if(MINGW)
    target_link_options(${PROJECT_NAME} PRIVATE -static)
endif()
