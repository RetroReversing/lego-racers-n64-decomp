# Formats and assets

What the game file holds besides code.

## Recognised formats

Assets whose format was recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by |
| --- | --- | --- | --- | --- | --- | --- |
| libmus sample | audio | 924 | 5,719,887 bytes | tentative | `0x00165FB8` | 0 |
| Archive geometry | 3d model | 829 | 3,317,454 bytes | validated | `0x002B6BE2` | 0 |
| Archive packed bitmap | image | 1,553 | 2,584,052 bytes | validated | `0x00274566` | 0 |
| Text candidates | strings | 378 | 2,038,441 bytes | tentative | `0x00000020` | 135: `func_8004656C`, `func_800465C8`, `func_800D43CC_code_800D4070`, `func_800F66A0_code_800D4070`, `func_800FA6A0_code_800D4070`, … |
| libmus song | music sequence | 81 | 335,734 bytes | validated | `0x0024F9D8` | 0 |
| libmus sample bank | audio | 70 | 195,668 bytes | validated | `0x0015E180` | 0 |
| Archive TGA image | image | 13 | 53,820 bytes | validated | `0x0040AFA2` | 0 |
| RGBA8888 · runtime texture | image | 1 | 4,096 bytes | validated | `0x004B4656` | 0 |

## What the file is made of

Every byte of the game file by what it holds, unknown parts included.

| Contents | Regions | Size | Used by |
| --- | --- | --- | --- |
| audio | 994 | 5,034,261 bytes | 0 |
| unknown | 1,297 | 4,427,180 bytes | 22: `func_80012750`, `func_80041A10`, `func_800449A0`, `func_800460F0`, `func_80047E78`, … |
| image | 1,567 | 2,058,693 bytes | 0 |
| strings | 378 | 2,038,441 bytes | 135: `func_8004656C`, `func_800465C8`, `func_800D43CC_code_800D4070`, `func_800F66A0_code_800D4070`, `func_800FA6A0_code_800D4070`, … |
| 3d model | 829 | 1,986,712 bytes | 0 |
| code | 5,657 | 919,392 bytes | 3,292: `.L8001DAEC`, `func_80001C68`, `func_80001CC8`, `func_80001EC4`, `func_800020B4`, … |
| music sequence | 81 | 290,775 bytes | 0 |
| data | 229 | 13,968 bytes | 104: `.L8001DAEC`, `func_80001D58`, `func_8000317C`, `func_80003C98`, `func_80003D64`, … |
| repeated bytes | 1,765 | 7,794 bytes | 1: `func_800F1AB4_code_800CF400_857C0` |
