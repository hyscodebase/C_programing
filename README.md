# C 프로그래밍 실습

변수와 입출력부터 연결 리스트와 스택까지 주제별로 C 예제를 모았습니다. [첫 번째 프로그램](01_basics/hello_world/hello.c)을 실행한 뒤 아래 표에서 공부할 주제를 고르세요.

## 첫 예제 실행

GCC 또는 Clang이 설치된 macOS와 Linux 환경에서 저장소 최상위 폴더로 이동한 뒤 실행합니다. Clang을 사용한다면 `gcc`를 `clang`으로 바꾸세요.

```bash
gcc -Wall -Wextra -std=c17 01_basics/hello_world/hello.c -o hello
./hello
```

터미널에 `Hello, World!`가 출력됩니다. 다른 예제는 명령의 소스 경로와 출력 파일 이름을 바꿔 한 번에 하나씩 컴파일합니다.

## 학습 순서

| 폴더 | 주제 | 예제 코드 |
| --- | --- | --- |
| [01_basics](01_basics/) | 변수, 자료형, 연산자와 입출력 | [data_types.c](01_basics/data_types/data_types.c) · [hello.c](01_basics/hello_world/hello.c) · [input_output.c](01_basics/input_output/input_output.c) · [operators.c](01_basics/operators/operators.c) · [variables.c](01_basics/variables/variables.c) |
| [02_control_flow](02_control_flow/) | 조건문과 반복문 | [break_continue.c](02_control_flow/break_continue/break_continue.c) · [if_else.c](02_control_flow/if_else/if_else.c) · [loops.c](02_control_flow/loops/loops.c) · [switch_ex.c](02_control_flow/switch/switch_ex.c) |
| [03_functions](03_functions/) | 함수 정의와 재귀 | [functions.c](03_functions/basic_functions/functions.c) · [recursion.c](03_functions/recursion/recursion.c) |
| [04_arrays](04_arrays/) | 1차원·2차원 배열과 정렬 | [array_1d.c](04_arrays/1d_array/array_1d.c) · [array_2d.c](04_arrays/2d_array/array_2d.c) · [sorting.c](04_arrays/array_sorting/sorting.c) |
| [05_strings](05_strings/) | 문자열 기초 | [string_basics.c](05_strings/string_basics/string_basics.c) |
| [06_pointers](06_pointers/) | 포인터 기초 | [pointer_basics.c](06_pointers/pointer_basics/pointer_basics.c) |
| [07_structs](07_structs/) | 구조체 기초 | [struct_basics.c](07_structs/struct_basics/struct_basics.c) |
| [08_memory](08_memory/) | 동적 메모리 할당과 해제 | [dynamic_alloc.c](08_memory/dynamic_alloc/dynamic_alloc.c) |
| [09_file_io](09_file_io/) | 파일 입출력 | [file_io.c](09_file_io/file_read/file_io.c) |
| [10_advanced](10_advanced/) | 연결 리스트와 스택 | [linked_list.c](10_advanced/linked_list/linked_list.c) · [stack.c](10_advanced/stack/stack.c) |

## 연습 문제

- **기초** · [짝수와 홀수](exercises/easy/ex1_even_odd.c), [합계](exercises/easy/ex2_sum.c)
- **중급** · [소수 판별](exercises/medium/ex_prime.c), [역순 처리](exercises/medium/ex_reverse.c)
- **심화** · [성적 관리](exercises/hard/ex_grade_manager.c)
