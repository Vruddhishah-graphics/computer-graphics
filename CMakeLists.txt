cmake_minimum_required(VERSION 3.20)

project(ShadowRun LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ===============================
# Source Files (EXACT PATHS)
# ===============================
set(SRCS
    main.cpp
    src/Game.cpp
    src/Camera.cpp
    src/Player.cpp
    src/Shader.cpp
    src/WorldGenerator.cpp
)

add_executable(ShadowRun ${SRCS} "include/Realm.h" "include/Mesh.h" "src/Mesh.cpp")

# ===============================
# OpenGL
# ===============================
find_package(OpenGL REQUIRED)

# ===============================
# Include Paths
# ===============================
target_include_directories(ShadowRun PRIVATE
    ${CMAKE_SOURCE_DIR}/include
    "D:/CANADA- PB - AI & ml/SEM 3/Advanced Game & Devlopement/Libraries/Libraries/include"
    "D:/CANADA- PB - AI & ml/SEM 3/Advanced Game & Devlopement/Libraries/Libraries/include/GL"
    "D:/CANADA- PB - AI & ml/SEM 3/Advanced Game & Devlopement/Libraries/Libraries/include/GLFW"
    "D:/CANADA- PB - AI & ml/SEM 3/Advanced Game & Devlopement/Libraries/Libraries/include/glm"
    "D:/CANADA- PB - AI & ml/SEM 3/Advanced Game & Devlopement/Libraries/Libraries/include/SOIL"
)

# ===============================
# Libraries
# ===============================
set(LIBRARY_PATH
    "D:/CANADA- PB - AI & ml/SEM 3/Advanced Game & Devlopement/Libraries/Libraries/lib"
)

find_library(GLEW_LIBRARY  NAMES glew32s HINTS ${LIBRARY_PATH})
find_library(GLFW_LIBRARY  NAMES glfw3   HINTS ${LIBRARY_PATH})
find_library(SOIL_LIBRARY  NAMES SOIL    HINTS ${LIBRARY_PATH})

target_link_libraries(ShadowRun PRIVATE
    ${OPENGL_gl_LIBRARY}
    ${GLEW_LIBRARY}
    ${GLFW_LIBRARY}
    ${SOIL_LIBRARY}
)

# ===============================
# Windows Settings
# ===============================
if (WIN32)
    target_compile_definitions(ShadowRun PRIVATE GLEW_STATIC)
endif()
