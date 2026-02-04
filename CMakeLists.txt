cmake_minimum_required(VERSION 3.10)
project(tutorial LANGUAGES CXX)

message(${CMAKE_BINARY_DIR})         # 顯示 build 目錄的路徑 實際上就是執行編譯 make 指令的目錄 編譯樹的頂層
message(${CMAKE_CURRENT_SOURCE_DIR}) # 顯示目前 CMakeLists.txt 所在的目錄

# set(變數名 值 CACHE 類型 "註解" [FORCE])
# 如果使用者沒有指定安裝路徑，就把安裝路徑設定到 build 目錄下的 install 資料夾
# CACHE 把前面的值存到 CMakeCache.txt 裡面
# PATH  指定參數類型為路徑 自動把相對路徑轉成絕對路徑
# FORCE 強至使覆蓋預設值
if(CMAKE_INSTALL_PREFIX_INITIALIZED_TO_DEFAULT)
    set(CMAKE_INSTALL_PREFIX "${CMAKE_BINARY_DIR}/install" CACHE PATH "..." FORCE)
endif()

set(CMAKE_CXX_STANDARD 11)

add_library(${PROJECT_NAME} 
    SHARED 
        src/add.cpp
)
target_include_directories(${PROJECT_NAME}
    PUBLIC 
        ${CMAKE_CURRENT_SOURCE_DIR}/include/
)

add_executable(${PROJECT_NAME}_app
    src/main.cpp
)
target_include_directories(${PROJECT_NAME}_app
    PRIVATE 
        ${CMAKE_CURRENT_SOURCE_DIR}/include/
)

install(
    TARGETS ${PROJECT_NAME}
    EXPORT ${PROJECT_NAME}Targets
    LIBRARY DESTINATION lib
    ARCHIVE DESTINATION lib
    RUNTIME DESTINATION bin
)

# install(EXPORT ${PROJECT_NAME}Targets
#     DESTINATION share/${PROJECT_NAME}/cmake
# )