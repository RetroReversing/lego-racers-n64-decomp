# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| you set it aside as library code: agent proposal (manual-9412a00a62ec47c2), applied by manual-9412a00a62ec47c2: libultra exceptasm.s: __osExceptionPreamble (lui k0; addiu; jr k0; nop, 4 words copied to the vectors) followed by __osException, which saves the thread context through k0 and mfc0 Status/Cause/EPC at 0x8001D310-0x8001D89B. It sits directly before __osEnqueueAndYield/__osEnqueueThread/__osPopThread, already verified as the same SDK file. | 1: `func_8001D310` |
| you set it aside as library code: agent proposal (manual-9412a00a62ec47c2), applied by manual-9412a00a62ec47c2: libultra exceptasm.s: send_mesg (0x8001D89C, move s2,ra; indexes __osEventStateTab with t0 and puts the message in the queue) and handle_CpU, called only from __osException; the next routine at 0x8001D98C is the verified SDK __osEnqueueAndYield of the same file. | 1: `func_8001D89C` |
| you set it aside as library code: agent proposal (manual-9412a00a62ec47c2), applied by manual-9412a00a62ec47c2: libultra exceptasm.s: __osDispatchThread (0x8001DAEC pops __osRunQueue through __osPopThread, sets __osRunningThread, restores Status/FPU/registers and erets) with __osCleanupThread at its end; it follows the verified SDK routines __osEnqueueThread and __osPopThread of the same file. | 1: `.L8001DAEC` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x8001D310` | `func_8001D310` | 1,420 bytes | you set it aside as library code: agent proposal (manual-9412a00a62ec47c2), applied by manual-9412a00a62ec47c2: libultra exceptasm.s: __osExceptionPreamble (lui k0; addiu; jr k0; nop, 4 words copied to the vectors) followed by __osException, which saves the thread context through k0 and mfc0 Status/Cause/EPC at 0x8001D310-0x8001D89B. It sits directly before __osEnqueueAndYield/__osEnqueueThread/__osPopThread, already verified as the same SDK file. | Agents agreed |
| `0x8001D89C` | `func_8001D89C` | 240 bytes | you set it aside as library code: agent proposal (manual-9412a00a62ec47c2), applied by manual-9412a00a62ec47c2: libultra exceptasm.s: send_mesg (0x8001D89C, move s2,ra; indexes __osEventStateTab with t0 and puts the message in the queue) and handle_CpU, called only from __osException; the next routine at 0x8001D98C is the verified SDK __osEnqueueAndYield of the same file. | Agents agreed |
| `0x8001DAEC` | `.L8001DAEC` | 392 bytes | you set it aside as library code: agent proposal (manual-9412a00a62ec47c2), applied by manual-9412a00a62ec47c2: libultra exceptasm.s: __osDispatchThread (0x8001DAEC pops __osRunQueue through __osPopThread, sets __osRunningThread, restores Status/FPU/registers and erets) with __osCleanupThread at its end; it follows the verified SDK routines __osEnqueueThread and __osPopThread of the same file. | Agents agreed |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
