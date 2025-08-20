# CMake 3.1で解析せよ
cmake_minimum_required(VERSION 3.5)
# プロジェクト名と使用するプログラミング言語を指定
project(hello_world CXX)
# サブプロジェクトを追加
add_subdirectory(./uftree)
# 実行ファイルの作成，実行ファイル名(ターゲット)とソースファイル
add_executable(main_app main.cpp)
# uftreeへの依存を宣言
# uftreeのcmakelists.txtではuftreeに依存するターゲットはuftreeをリンクするよう設定したので，
# 勝手にuftreeがインクルードできるようになる
target_link_libraries(main_app uftree)