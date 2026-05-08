cmake_minimum_required(VERSION 3.10)
project(RadarSystem)

# C++ Standardını Belirle
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Python ve Pybind11'i Bul (Windows'ta Python yolunu otomatik çözer)
find_package(Python COMPONENTS Interpreter Development REQUIRED)

# Eğer pybind11'i pip ile yüklediysen (pip install pybind11)
# Pybind11'in yolunu otomatik dahil etmesini sağlarız
execute_process(
    COMMAND "${Python_EXECUTABLE}" -m pybind11 --cmake
    OUTPUT_VARIABLE pybind11_DIR
    OUTPUT_STRIP_TRAILING_WHITESPACE
)
find_package(pybind11 REQUIRED)

# Header (Başlık) dosyalarının yerini göster
include_directories(include src/core)

# Python Modülünü Oluştur
# Bu komut 'radar_module' adında bir çıktı üretir (Windows'ta .pyd uzantılı olur)
pybind11_add_module(radar_module 
    src/wrapper.cpp 
    src/core/radar_proc.cpp
    src/hardware/sensor_interface.cpp
)

# Çıktı dosyasını doğrudan 'app' klasörüne at ki Python 'import' edebilsin
set_target_properties(radar_module PROPERTIES LIBRARY_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}/app")