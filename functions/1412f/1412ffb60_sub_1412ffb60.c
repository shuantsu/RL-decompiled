/* sub_1412ffb60 @ 0x1412ffb60
 * 32 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ffb65 __chkstk
 *   0x1412ffb6d sub_14028edf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1412ffb60()  [parameters proven; result likely]
 *   summary: reads {r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ffb60 sub_1412ffb60 (32 bytes)
// likely: the result (heuristic)
int8_t sub_1412ffb60(void)
{
    bool v1;

    __chkstk();
    v1 = (uint32_t)sub_14028edf0() != 0;
    return v1;
}
