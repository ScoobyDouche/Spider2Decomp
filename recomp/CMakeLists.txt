cmake_minimum_required(VERSION 3.16)
project(spiderman2_recomp CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE RelWithDebInfo)
endif()

# Output of recomp.py. It is derived from the game, so it's generated locally
# and never committed.
set(PS2RECOMP_GENERATED_DIR "${CMAKE_CURRENT_SOURCE_DIR}/generated" CACHE PATH "recomp.py output")

add_library(ps2recomp_runtime STATIC
  runtime/src/core.cpp
  runtime/src/hardware.cpp
  runtime/src/kernel.cpp
  runtime/src/vu0.cpp
)
target_include_directories(ps2recomp_runtime PUBLIC runtime/include)

if(EXISTS "${PS2RECOMP_GENERATED_DIR}/function_table.cpp")
  file(GLOB GENERATED_SOURCES CONFIGURE_DEPENDS "${PS2RECOMP_GENERATED_DIR}/*.cpp")
  # Hand-written replacements for recompiled functions (decompiled or HLE):
  # define `extern "C" void func_XXXXXXXX(ps2::Context*)` here and it wins
  # over the generated (weak) one.
  file(GLOB OVERRIDE_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/overrides/*.cpp")
  add_executable(spiderman2 runtime/src/main.cpp ${GENERATED_SOURCES} ${OVERRIDE_SOURCES})
  target_include_directories(spiderman2 PRIVATE "${PS2RECOMP_GENERATED_DIR}")
  target_link_libraries(spiderman2 PRIVATE ps2recomp_runtime)
  if(CMAKE_CXX_COMPILER_ID MATCHES "Clang|GNU")
    # The generated functions are large and goto-heavy; full -O2 on them is slow to build.
    set_source_files_properties(${GENERATED_SOURCES} PROPERTIES COMPILE_OPTIONS "-O1;-fno-strict-aliasing;-w")
  endif()
else()
  message(STATUS "No generated code in ${PS2RECOMP_GENERATED_DIR}; run recomp/recomp.py first. Building the runtime only.")
endif()
