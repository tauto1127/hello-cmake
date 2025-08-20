cmake_minimum_required(VERSION 3.5)
# メインプロジェクトのサブとしてビルドする場合はprojectは必要ない
project(uftree_lib
    VERSION 1.0.0
    DESCRIPTION "Union-Find tree library"
    # HOMEPAGE_URL "https://example.com"
    LANGUAGES CXX)
# メインプロジェクトにおけるadd_executableみたいな感じ．
# ライブラリをビルドする場合はadd_libraryを使う． 
add_library(uftree STATIC ./src/uftree.cpp)

# target_*系コマンドはターゲットに対してプロパティを設定する．
# PUBLIC, PRIVATE, INTERFACE
    # PUBLIC：自分自身と自分に依存するターゲットに適用される
    # PRIVATE：自分自身のみに反映される
    # INTERFACE：自分に依存するターゲットにのみ適用される
# uftreeライブラリはC++11でビルドする
target_compile_features(uftree PRIVATE cxx_std_11)
# メインプロジェクトにこのライブラリの位置を教えてあげる
target_include_directories(uftree INTERFACE ./include)

set_target_properties(uftree
    PROPERTIES
    VERSION ${PROJECT_VERSION})