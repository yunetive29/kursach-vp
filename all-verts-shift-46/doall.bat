rem   *** validation ***
call scripts\run-validator-tests.bat
call scripts\run-checker-tests.bat

rem    *** tests ***
md tests
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -max_n=15 -max_m=15" "tests\03" 3
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -max_n=15 -min_m=5 -max_m=15" "tests\04" 4
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -max_n=15 -max_m=14" "tests\05" 5
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=15 -max_n=15 -min_m=14 -max_m=14" "tests\06" 6
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=15 -max_n=15 -min_m=15 -max_m=15" "tests\07" 7
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=specific -max_n=2000 -max_m=100000" "tests\08" 8
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=specific -max_n=50000 -max_m=200000" "tests\09" 9
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=specific -max_n=100000 -max_m=300000" "tests\10" 10
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=specific -max_n=500000 -max_m=1000000" "tests\11" 11
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=specific -min_n=900000 -max_n=1000000 -min_m=900000 -max_m=1000000" "tests\12" 12
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=90 -max_n=100" "tests\13" 13
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=190 -max_n=200" "tests\14" 14
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=490 -max_n=500" "tests\15" 15
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=1900 -max_n=2000" "tests\16" 16
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=3900 -max_n=4000" "tests\17" 17
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=4900 -max_n=5000" "tests\18" 18
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=7900 -max_n=8000" "tests\19" 19
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=19900 -max_n=20000" "tests\20" 20
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=39900 -max_n=40000" "tests\21" 21
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=69900 -max_n=70000" "tests\22" 22
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=99900 -max_n=100000" "tests\23" 23
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=199000 -max_n=200000" "tests\24" 24
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=299000 -max_n=300000" "tests\25" 25
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=399000 -max_n=400000" "tests\26" 26
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=499000 -max_n=500000" "tests\27" 27
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=599000 -max_n=600000" "tests\28" 28
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=699000 -max_n=700000" "tests\29" 29
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=799000 -max_n=800000" "tests\30" 30
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=899000 -max_n=900000" "tests\31" 31
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=tree -min_n=999000 -max_n=1000000" "tests\32" 32
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=90 -max_n=100 -max_m=5000" "tests\33" 33
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=190 -max_n=200 -max_m=5000" "tests\34" 34
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=490 -max_n=500 -max_m=5000" "tests\35" 35
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=1900 -max_n=2000 -max_m=5000" "tests\36" 36
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=3900 -max_n=4000 -max_m=5000" "tests\37" 37
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=4900 -max_n=5000 -max_m=5000" "tests\38" 38
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=7900 -max_n=8000" "tests\39" 39
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=19900 -max_n=20000" "tests\40" 40
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=39900 -max_n=40000" "tests\41" 41
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=69900 -max_n=70000" "tests\42" 42
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=99900 -max_n=100000" "tests\43" 43
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=199000 -max_n=200000" "tests\44" 44
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=299000 -max_n=300000" "tests\45" 45
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=399000 -max_n=400000" "tests\46" 46
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=499000 -max_n=500000" "tests\47" 47
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=599000 -max_n=600000" "tests\48" 48
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=699000 -max_n=700000" "tests\49" 49
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=799000 -max_n=800000" "tests\50" 50
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=899000 -max_n=900000" "tests\51" 51
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=default -min_n=999000 -max_n=1000000" "tests\52" 52
call scripts\gen-answer.bat tests\01 tests\01.a "tests" ""
call scripts\gen-answer.bat tests\02 tests\02.a "tests" ""
call scripts\gen-answer.bat tests\03 tests\03.a "tests" ""
call scripts\gen-answer.bat tests\04 tests\04.a "tests" ""
call scripts\gen-answer.bat tests\05 tests\05.a "tests" ""
call scripts\gen-answer.bat tests\06 tests\06.a "tests" ""
call scripts\gen-answer.bat tests\07 tests\07.a "tests" ""
call scripts\gen-answer.bat tests\08 tests\08.a "tests" ""
call scripts\gen-answer.bat tests\09 tests\09.a "tests" ""
call scripts\gen-answer.bat tests\10 tests\10.a "tests" ""
call scripts\gen-answer.bat tests\11 tests\11.a "tests" ""
call scripts\gen-answer.bat tests\12 tests\12.a "tests" ""
call scripts\gen-answer.bat tests\13 tests\13.a "tests" ""
call scripts\gen-answer.bat tests\14 tests\14.a "tests" ""
call scripts\gen-answer.bat tests\15 tests\15.a "tests" ""
call scripts\gen-answer.bat tests\16 tests\16.a "tests" ""
call scripts\gen-answer.bat tests\17 tests\17.a "tests" ""
call scripts\gen-answer.bat tests\18 tests\18.a "tests" ""
call scripts\gen-answer.bat tests\19 tests\19.a "tests" ""
call scripts\gen-answer.bat tests\20 tests\20.a "tests" ""
call scripts\gen-answer.bat tests\21 tests\21.a "tests" ""
call scripts\gen-answer.bat tests\22 tests\22.a "tests" ""
call scripts\gen-answer.bat tests\23 tests\23.a "tests" ""
call scripts\gen-answer.bat tests\24 tests\24.a "tests" ""
call scripts\gen-answer.bat tests\25 tests\25.a "tests" ""
call scripts\gen-answer.bat tests\26 tests\26.a "tests" ""
call scripts\gen-answer.bat tests\27 tests\27.a "tests" ""
call scripts\gen-answer.bat tests\28 tests\28.a "tests" ""
call scripts\gen-answer.bat tests\29 tests\29.a "tests" ""
call scripts\gen-answer.bat tests\30 tests\30.a "tests" ""
call scripts\gen-answer.bat tests\31 tests\31.a "tests" ""
call scripts\gen-answer.bat tests\32 tests\32.a "tests" ""
call scripts\gen-answer.bat tests\33 tests\33.a "tests" ""
call scripts\gen-answer.bat tests\34 tests\34.a "tests" ""
call scripts\gen-answer.bat tests\35 tests\35.a "tests" ""
call scripts\gen-answer.bat tests\36 tests\36.a "tests" ""
call scripts\gen-answer.bat tests\37 tests\37.a "tests" ""
call scripts\gen-answer.bat tests\38 tests\38.a "tests" ""
call scripts\gen-answer.bat tests\39 tests\39.a "tests" ""
call scripts\gen-answer.bat tests\40 tests\40.a "tests" ""
call scripts\gen-answer.bat tests\41 tests\41.a "tests" ""
call scripts\gen-answer.bat tests\42 tests\42.a "tests" ""
call scripts\gen-answer.bat tests\43 tests\43.a "tests" ""
call scripts\gen-answer.bat tests\44 tests\44.a "tests" ""
call scripts\gen-answer.bat tests\45 tests\45.a "tests" ""
call scripts\gen-answer.bat tests\46 tests\46.a "tests" ""
call scripts\gen-answer.bat tests\47 tests\47.a "tests" ""
call scripts\gen-answer.bat tests\48 tests\48.a "tests" ""
call scripts\gen-answer.bat tests\49 tests\49.a "tests" ""
call scripts\gen-answer.bat tests\50 tests\50.a "tests" ""
call scripts\gen-answer.bat tests\51 tests\51.a "tests" ""
call scripts\gen-answer.bat tests\52 tests\52.a "tests" ""

