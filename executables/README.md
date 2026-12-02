# Reference program for ex5

Run it to see the expected behaviour: `./ex5 <company_name> <token_budget>`

| Folder | System |
|---|---|
| `macos` | macOS, Apple silicon |
| `macos-intel` | macOS, Intel |
| `windows` | Windows 64-bit (`ex5.exe`) |
| `linux` | Linux x86-64, statically linked (Linux 3.2 or newer) |

On Linux, run `chmod +x linux/ex5` if necessary, then `./linux/ex5 <company_name> <token_budget>`.

Built from `../solution/ex5_solution.c` with:

```sh
x86_64-linux-gnu-gcc -std=c99 -Wall -Wextra -Werror -O2 -static ../solution/ex5_solution.c -o linux/ex5
```
