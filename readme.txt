Build:
```
# Run once
./bootstrap.sh
# Create stage folder
./b2 -a --with-system --with-timer --with-chrono --with-regex toolset=clang link=static stage
# Compile regex app
g++ -I . libs/regex/example/timer/regex_timer.cpp stage/lib/libboost_regex.a -o regex_app
# Compile timex app
g++ -I . libs/timer/example/timex.cpp stage/lib/libboost_timer.a stage/lib/libboost_chrono.a -o timex_app
```
