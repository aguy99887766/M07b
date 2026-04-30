Build:

./bootstrap.sh
./b2 -a --with-system --with-timer --with-chrono --with-regex toolset=clang link=static stage
g++ -I . libs/regex/example/timer/regex_timer.cpp stage/lib/libboost_regex.a -o regex_app
g++ -I . libs/timer/example/timex.cpp stage/lib/libboost_timer.a stage/lib/libboost_chrono.a -o timex_app
