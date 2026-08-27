cmake_minimum_required(VERSION 3.18.1)

project("audiorouter")

# Configura a biblioteca Oboe (Google) para processamento de áudio de baixa latência
include(FetchContent)
FetchContent_Declare(
        oboe
        GIT_REPOSITORY https://github.com/google/oboe.git
        GIT_TAG        v1.8.0 # Versão estável
)
FetchContent_MakeAvailable(oboe)

# Adiciona a tua biblioteca nativa C++
add_library(
        audio-router-native
        SHARED
        native-lib.cpp
        AudioEngine.cpp
)

# Localiza as bibliotecas do sistema Android (AAudio e Log)
find_library(log-lib log)
find_library(aaudio-lib aaudio)

# Associa as bibliotecas à tua biblioteca nativa
target_link_libraries(
        audio-router-native
        oboe
        ${log-lib}
        ${aaudio-lib}
)

# Define diretórios de inclusão de cabeçalhos C++
target_include_directories(
        audio-router-native PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}
)