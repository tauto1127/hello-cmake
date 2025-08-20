# CMake 3.1で解析せよ
cmake_minimum_required(VERSION 3.5)

# cmake変数やメッセージなど
set(MY_VAR hogehoge)
# キャッシュ変数
# set(<variable name> <value> CACHE <type> <description>)
# boolean型のキャッシュ変数はoptionコマンドで作成する
# typeがINTERNALだとユーザーからは見えなくなる．（普通のキャッシュにはこっちを使う）
set(MY_VAR2 ${MY_VAR} CACHE STRING "This is a variable")
message( STATUS "MY_VAR2 is ${MY_VAR2}" )
message( STATUS "MY_VAR is ${MY_VAR}" )
if("${MY_VAR}" MATCHES "hoge")
  message( STATUS "MY_VAR is hoge" )
endif()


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