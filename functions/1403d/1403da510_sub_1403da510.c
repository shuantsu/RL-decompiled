/* sub_1403da510 @ 0x1403da510
 * 245 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403da536 GetConsoleWindow (import)
 *   0x1403da544 GetWindowRect (import)
 *   0x1403da553 GetConsoleScreenBufferInfo (import)
 *   0x1403da580 sub_1402f6670
 *   0x1403da5a5 sub_1402f6670
 *   0x1403da5c9 sub_1402f6670
 *   0x1403da5ed sub_1402f6670
 *   0x1403da5fa __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b76070 u"ConsoleWidth"
 *   0x141b76090 u"DebugWindows"
 *   0x141b760b0 u"ConsoleHeight"
 *   0x141b760d0 u"DebugWindows"
 *   0x141b760f0 u"ConsoleX"
 *   0x141b76108 u"DebugWindows"
 *   0x141b76128 u"ConsoleY"
 *   0x141b76140 u"DebugWindows"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423bc700 g_1423bc700 stored
 * interface:
 *   signature: i64@rax sub_1403da510(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403da510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403da510_0) == 32, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1403da510 sub_1403da510 (245 bytes)
// likely: the result (heuristic)
uint64_t sub_1403da510(struct s_1403da510_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_68[48];
    uint32_t local_38;
    uint32_t local_34;
    uint16_t local_28;
    uint16_t local_26;

    if (*(uint64_u *)&g_1423b0d78 == 0) {
        v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_68;
    } else {
        v2 = GetConsoleWindow() /* likely */;
        GetWindowRect(v2, &local_38) /* likely */;
        GetConsoleScreenBufferInfo(a1->f0x18_64, &local_28) /* likely */;
        sub_1402f6670(*(uint64_u *)&g_1423b0d78, u"DebugWindows", u"ConsoleWidth", (uint32_t)(int16_t)local_28, &g_1423bc700) /* likely */;
        sub_1402f6670(*(uint64_u *)&g_1423b0d78, u"DebugWindows", u"ConsoleHeight", (uint32_t)(int16_t)local_26, &g_1423bc700) /* likely */;
        sub_1402f6670(*(uint64_u *)&g_1423b0d78, u"DebugWindows", u"ConsoleX", local_38, &g_1423bc700) /* likely */;
        v1 = sub_1402f6670(*(uint64_u *)&g_1423b0d78, u"DebugWindows", u"ConsoleY", local_34, &g_1423bc700) /* likely */;
    }
    return v1;
}
