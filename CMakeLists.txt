cmake_minimum_required(VERSION 4.3)

set(CMAKE_ASM_NASM_COMPILER "/bin/nasm")
project(fastvera C ASM_NASM)


set(CMAKE_C_STANDARD 11)
if (CMAKE_C_COMPILER_VERSION VERSION_GREATER_EQUAL "14.1")
    #set(CMAKE_C_FLAGS "${CMAKE_C_FLAGS} -fhardened")
endif()

set(FAST_VERA_SRC exfat_fs.c exfat_fs.h efs_xts_layer.c efs_xts_layer.h vera_container.c vera_container.h types.h)

if (CMAKE_HOST_SYSTEM_PROCESSOR STREQUAL "x86_64")
    set(FAST_VERA_SRC ${FAST_VERA_SRC} aes_update_amd64.asm)
endif()

add_library(fv STATIC ${FAST_VERA_SRC})
add_executable(fastvera main.c ${FAST_VERA_SRC})

enable_testing()
add_executable(test_aes_update test_aes_update.c)
add_test(test_aes_update.c "Just a simple 16 byte block test")
target_link_libraries(test_aes_update PRIVATE fv)