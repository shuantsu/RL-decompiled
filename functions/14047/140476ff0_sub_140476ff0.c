/* sub_140476ff0 @ 0x140476ff0
 * 77 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047702c atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ba00e0 g_141ba00e0 stored
 *   0x1424f4728 g_1424f4728 write|addr 8
 *   0x1424f4730 g_1424f4730 write 8
 *   0x1424f4738 g_1424f4738 write 8
 *   0x1424f4a78 g_1424f4a78 read|write 4
 * interface:
 *   signature: i64@rax sub_140476ff0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140476ff0 sub_140476ff0 (77 bytes)
// likely: the result (heuristic)
uint64_t sub_140476ff0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f4a78;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f4a78 = v1 | 1;
        *(ptr_u *)&g_1424f4728 = (void *)&g_141ba00e0;
        *(uint64_u *)&g_1424f4730 = 0;
        *(uint64_u *)&g_1424f4738 = 0;
        atexit(sub_141a05830);
    }
    return (uint64_t)&g_1424f4728;
}
