cmake_minimum_required(VERSION 3.20)
project(monitoramento_espacial_clion_funcionando C)

set(CMAKE_C_STANDARD 11)

add_executable(monitoramento_espacial_clion_funcionando
        main.c
        monitoramento.c
        monitoramento.h
)
