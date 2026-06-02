rem   *** validation ***
call scripts\run-validator-tests.bat
call scripts\run-checker-tests.bat

rem    *** tests ***
md tests
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=30 -max_q=30" "tests\03" 3
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=60 -max_q=60" "tests\04" 4
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=70 -max_q=70" "tests\05" 5
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=90 -max_q=90" "tests\06" 6
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=random -min_n=100 -max_n=100 -min_n=100 -max_q=100" "tests\07" 7
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=big_palindrome -min_n=100 -max_n=100 -min_n=100 -max_q=100" "tests\08" 8
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=simple_str -min_n=40000 -max_n=50000 -min_q=40000 -max_q=50000" "tests\09" 9
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=simple_str -min_n=60000 -max_n=70000 -min_q=60000 -max_q=70000" "tests\10" 10
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=simple_str -min_n=80000 -max_n=85000 -min_q=80000 -max_q=85000" "tests\11" 11
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=simple_str -min_n=90000 -max_n=100000 -min_q=90000 -max_q=100000" "tests\12" 12
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=simple_str -min_n=100000 -max_n=100000 -min_n=100000 -max_q=100000" "tests\13" 13
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=1500 -max_q=1500" "tests\14" 14
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=3000 -max_q=3000" "tests\15" 15
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=4000 -max_q=4000" "tests\16" 16
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=5000 -max_q=5000" "tests\17" 17
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=random -min_n=5000 -max_n=5000 -min_n=5000 -max_q=5000" "tests\18" 18
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=big_palindrome -min_n=5000 -max_n=5000 -min_n=5000 -max_q=5000" "tests\19" 19
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=60000 -max_q=60000 -upds=1" "tests\20" 20
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=70000 -max_q=70000 -upds=1" "tests\21" 21
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=80000 -max_q=80000 -upds=1" "tests\22" 22
call scripts\gen-input-via-stdout.bat "files\gen.exe -min_n=89000 -max_n=90000 -min_q=89000 -max_q=90000 -upds=1" "tests\23" 23
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=random -min_n=100000 -max_n=100000 -min_n=100000 -max_q=100000 -upds=1" "tests\24" 24
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=big_palindrome -min_n=100000 -max_n=100000 -min_n=100000 -max_q=100000 -upds=1" "tests\25" 25
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=30000 -max_q=30000" "tests\26" 26
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=50000 -max_q=50000" "tests\27" 27
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=70000 -max_q=70000" "tests\28" 28
call scripts\gen-input-via-stdout.bat "files\gen.exe -max_n=80000 -max_q=80000" "tests\29" 29
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=random -min_n=80000 -max_n=80000 -min_n=80000 -max_q=80000" "tests\30" 30
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=big_palindrome -min_n=80000 -max_n=80000 -min_n=80000 -max_q=80000" "tests\31" 31
call scripts\gen-input-via-stdout.bat "files\gen.exe -min_n=140000 -max_n=150000 -min_q=140000 -max_q=150000" "tests\32" 32
call scripts\gen-input-via-stdout.bat "files\gen.exe -min_n=160000 -max_n=170000 -min_q=160000 -max_q=170000" "tests\33" 33
call scripts\gen-input-via-stdout.bat "files\gen.exe -min_n=170000 -max_n=180000 -min_q=170000 -max_q=180000" "tests\34" 34
call scripts\gen-input-via-stdout.bat "files\gen.exe -min_n=190000 -max_n=200000 -min_q=190000 -max_q=200000" "tests\35" 35
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=random -min_n=200000 -max_n=200000 -min_n=200000 -max_q=200000" "tests\36" 36
call scripts\gen-input-via-stdout.bat "files\gen.exe -mode=big_palindrome -min_n=200000 -max_n=200000 -min_n=200000 -max_q=200000" "tests\37" 37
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

