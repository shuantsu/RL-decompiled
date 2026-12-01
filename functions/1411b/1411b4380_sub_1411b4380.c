/* sub_1411b4380 @ 0x1411b4380
 * 39 bytes, 4 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b4385 __chkstk
 * tail calls:
 *   sub_1411d2ed0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411b4380(i32 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411b4380 sub_1411b4380 (39 bytes)
// likely: the result (heuristic)
int32_t sub_1411b4380(uint32_t a1)
{
    __chkstk();
    if (a1 == 109 || a1 == 116) {
        return a1;
    }
    return sub_1411d2ed0(a1);
}
