/* sub_140822110 @ 0x140822110
 * 64 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140822145 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422dc128 g_1422dc128 read|write 4
 *   0x1424fbbd8 g_1424fbbd8 read 8
 * interface:
 *   signature: void sub_140822110(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140822110 sub_140822110 (64 bytes)
// likely: that there is no result (heuristic)
void sub_140822110(void *a1)
{
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1422dc128 != 0) {
        shadow_1 = (uint64_t)a1;
        *(uint32_u *)&g_1422dc128 = 0;
        VCALL(a1, 69)(a1, *(uint64_u *)&g_1424fbbd8, a1 + 520, &shadow_1, 0) /* likely */;
    }
    return;
}
