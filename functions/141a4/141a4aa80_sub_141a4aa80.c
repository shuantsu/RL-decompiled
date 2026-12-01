/* sub_141a4aa80 @ 0x141a4aa80
 * 110 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4aab1 (indirect)
 * tail calls:
 *   sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a6198 g_1423a6198 read|write|arg 4
 *   0x1423a61a0 g_1423a61a0 read|write 8,16
 *   0x1423a61b0 g_1423a61b0 write 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141a4aa80()  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a4aa80 sub_141a4aa80 (110 bytes)
// likely: that there is no result (heuristic)
void sub_141a4aa80(void)
{
    uint32_t v1, v3;
    void *v2, *v4;

    v1 = *(uint32_u *)&g_1423a6198;
    if ((uint8_t)(v1 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v1 >> 9) & 1) == 0) {
        sub_141650390(&g_1423a6198); return;
    }
    v2 = *(ptr_u *)&g_1423a61a0;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v2) /* likely */;
    }
    *(uint32_u *)&g_1423a6198 = *(uint32_u *)&g_1423a6198 & 0xfffffde0;
    *(uint128_u *)&g_1423a61a0 = 0;
    *(uint64_u *)&g_1423a61b0 = 0;
    return;
}
