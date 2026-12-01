/* sub_140419be0 @ 0x140419be0
 * 122 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be8f0
 * calls:
 *   0x140419c3e atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f3600 g_1424f3600 write|addr 8
 *   0x1424f3608 g_1424f3608 write 8
 *   0x1424f3620 g_1424f3620 write 8
 *   0x1424f3628 g_1424f3628 write 8
 *   0x1424f3630 g_1424f3630 write 8
 *   0x1424f3640 g_1424f3640 write 8
 *   0x1424f3648 g_1424f3648 write 4
 *   0x1424f3650 g_1424f3650 read|write 4
 * interface:
 *   signature: i64@rax sub_140419be0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140419be0 sub_140419be0 (122 bytes)
// likely: the result (heuristic)
uint64_t sub_140419be0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f3650;
    if (((uint8_t)v1 & 1) != 0) {
        return (uint64_t)&g_1424f3600;
    }
    *(uint32_u *)&g_1424f3650 = v1 | 1;
    *(uint64_u *)&g_1424f3600 = 0;
    *(uint64_u *)&g_1424f3608 = 0;
    *(uint64_u *)&g_1424f3620 = 0;
    *(uint64_u *)&g_1424f3628 = 0;
    *(uint64_u *)&g_1424f3630 = 0;
    *(uint64_u *)&g_1424f3640 = 0;
    *(uint32_u *)&g_1424f3648 = 0;
    atexit(sub_141a03c00);
    return (uint64_t)&g_1424f3600;
}
