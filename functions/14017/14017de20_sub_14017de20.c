/* sub_14017de20 @ 0x14017de20
 * 129 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b7330
 * calls:
 *   0x14017de4b memcpy (import)
 *   0x14017de60 sub_1402f5de0
 *   0x14017de77 memcpy (import)
 *   0x14017de84 atexit
 *   0x14017de94 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x141b4ed30 g_141b4ed30 arg
 *   0x1422b1960 g_1422b1960 read|arg 8
 * interface:
 *   signature: void sub_14017de20()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14017de20 sub_14017de20 (129 bytes)
// likely: that there is no result (heuristic)
void sub_14017de20(void)
{
    uint8_t local_768[1872];

    memcpy(local_768, &g_141b4ed30, 1872) /* likely */;
    sub_1402f5de0(&g_1422b1960, 468, 0);
    memcpy(*(uint64_u *)&g_1422b1960, local_768, 1872) /* likely */;
    atexit(sub_141a02770);
    return;
}
