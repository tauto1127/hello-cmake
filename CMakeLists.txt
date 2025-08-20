# CMake 3.1で解析せよ
cmake_minimum_required(VERSION 3.5)
# プロジェクト名と使用するプログラミング言語を指定
project(hello_world CXX)
# 実行ファイルの作成，実行ファイル名(ターゲット)とソースファイル
add_executable(main_app main.cpp)