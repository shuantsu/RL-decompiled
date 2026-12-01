/* sub_140a212a0 @ 0x140a212a0
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7520, unwind sub_1419d7540, unwind sub_1419d7550
 * calls:
 *   0x140a212e9 sub_140550340
 *   0x140a212f6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d24288 g_141d24288 stored
 *   0x142501618 g_142501618 write|arg 8
 *   0x142501628 g_142501628 write 16
 *   0x142501638 g_142501638 read|write 1,4
 *   0x142501640 g_142501640 read|write 8
 *   0x142501648 g_142501648 read|write 4
 * interface:
 *   signature: i64@rax sub_140a212a0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a212a0 sub_140a212a0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140a212a0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142501648;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142501648 = v1 | 1;
        *(uint128_u *)&g_142501628 = 0;
        *(uint32_u *)&g_142501638 = *(uint32_u *)&g_142501638 & 0xfffffffe;
        *(ptr_u *)&g_142501618 = (void *)&g_141d24288;
        *(uint64_u *)&g_142501640 = 0;
        sub_140550340(&g_142501618);
        atexit(sub_141a1b520);
    }
    if ((*(uint8_t *)&g_142501638 & 1) != 0) {
        return *(uint64_u *)&g_142501640;
    }
    for (;;) {
    }
}
