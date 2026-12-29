# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | 5: `func_80014AE0`, `func_80014D50`, `func_80014EC0`, `floatToInt64`, `int64ToFloat` |
| uses ll/sc (load-linked, store-conditional): an atomic routine, written in assembly; C has no way to emit them | 2: `func_80002C9C`, `func_80002CBC` |
| reads or writes the floating-point control register (cfc1/ctc1 $31) in a few instructions: an accessor of the SDK's or the compiler's runtime (osGetFpcCsr, __osSetFpcCsr), written in assembly | 1: `setFpuControl` |
| writes s0 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_80002CF0` |
| you set it aside: agent proposal (manual-51bae2f81f9f465d), applied by manual-51bae2f81f9f465d: Hand-written (or hand-edited) assembly, the partner of func_80002CF0 (already filed as asm). (1) After every \`jal func_80002CF0\` (0x80002E9C, 0x80002EDC, 0x80002F24, 0x80002F64) the code reads \`lbu 0($t1)\` with $t1 never saved or set in this function since the call: the refill hands the new source pointer back in $t1 (func_80002CF0 ends \`addu $t1, $s1, $zero\`), which no C call can express (results come back in $v0). Around osInvalDCache/osPiStartDma the same $t1 and $t0 ARE saved (0x80/0x5C), so it is not a global register variable. (2) $s0 is saved/restored around only the func_80002CF0 calls (sw $s0,0x54 in the jal slot, lw after), matching that callee clobbering $s0-$s4 without saving them; no GCC caller-save spills a callee-saved register. (3) The prologue saves $s1-$s4, which the body never uses, and leaves the $fp slot at 0x48 empty (ra 0x4C, s7 0x44); KMC GCC 2.7.2, SN 2.7.2 builds 0001/0004/0006, SN 2.8.1 and GCC 2.8.1 all put an odd-count pad above $ra instead. Saved best 11042 after 68+ attempts under -O2 and -O1. Not libultra/SDK: it is the game's own LZ ring-buffer (0x1000) decoder streaming 4 KB chunks by PI DMA. Not ruled out: a GCC build with inline asm for the refill call (the judge refuses inline asm anyway). | 1: `func_80002DD8` |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 1: `func_8000E170` |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_8000E6E4` |
| Exact signature of the low-word-first 64-bit multiply assembly helper. | 1: `mul64_low_first` |
| reads t4 before setting it: compiled code gets its arguments in a0-a3 | 1: `gSfxVolumeParams` |
| reads v1 before setting it: compiled code gets its arguments in a0-a3 | 1: `func_800C4D68` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x80002C90` | `setFpuControl` | 12 bytes | reads or writes the floating-point control register (cfc1/ctc1 $31) in a few instructions: an accessor of the SDK's or the compiler's runtime (osGetFpcCsr, __osSetFpcCsr), written in assembly | Its instructions or the project's files |
| `0x80002C9C` | `func_80002C9C` | 32 bytes | uses ll/sc (load-linked, store-conditional): an atomic routine, written in assembly; C has no way to emit them | Its instructions or the project's files |
| `0x80002CBC` | `func_80002CBC` | 40 bytes | uses ll/sc (load-linked, store-conditional): an atomic routine, written in assembly; C has no way to emit them | Its instructions or the project's files |
| `0x80002CF0` | `func_80002CF0` | 232 bytes | writes s0 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x80002DD8` | `func_80002DD8` | 644 bytes | you set it aside: agent proposal (manual-51bae2f81f9f465d), applied by manual-51bae2f81f9f465d: Hand-written (or hand-edited) assembly, the partner of func_80002CF0 (already filed as asm). (1) After every \`jal func_80002CF0\` (0x80002E9C, 0x80002EDC, 0x80002F24, 0x80002F64) the code reads \`lbu 0($t1)\` with $t1 never saved or set in this function since the call: the refill hands the new source pointer back in $t1 (func_80002CF0 ends \`addu $t1, $s1, $zero\`), which no C call can express (results come back in $v0). Around osInvalDCache/osPiStartDma the same $t1 and $t0 ARE saved (0x80/0x5C), so it is not a global register variable. (2) $s0 is saved/restored around only the func_80002CF0 calls (sw $s0,0x54 in the jal slot, lw after), matching that callee clobbering $s0-$s4 without saving them; no GCC caller-save spills a callee-saved register. (3) The prologue saves $s1-$s4, which the body never uses, and leaves the $fp slot at 0x48 empty (ra 0x4C, s7 0x44); KMC GCC 2.7.2, SN 2.7.2 builds 0001/0004/0006, SN 2.8.1 and GCC 2.8.1 all put an odd-count pad above $ra instead. Saved best 11042 after 68+ attempts under -O2 and -O1. Not libultra/SDK: it is the game's own LZ ring-buffer (0x1000) decoder streaming 4 KB chunks by PI DMA. Not ruled out: a GCC build with inline asm for the refill call (the judge refuses inline asm anyway). | Agents agreed |
| `0x8000E170` | `func_8000E170` | 1,396 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8000E6E4` | `func_8000E6E4` | 240 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x80014AE0` | `func_80014AE0` | 112 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x80014B54` | `mul64_low_first` | 52 bytes | Exact signature of the low-word-first 64-bit multiply assembly helper. | Its instructions or the project's files |
| `0x80014D50` | `func_80014D50` | 356 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x80014EC0` | `func_80014EC0` | 96 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x80015140` | `floatToInt64` | 236 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x80015230` | `int64ToFloat` | 244 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x800AE3DC` | `gSfxVolumeParams` | 172 bytes | reads t4 before setting it: compiled code gets its arguments in a0-a3 | Its instructions or the project's files |
| `0x800C4D68` | `func_800C4D68` | 460 bytes | reads v1 before setting it: compiled code gets its arguments in a0-a3 | Its instructions or the project's files |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
