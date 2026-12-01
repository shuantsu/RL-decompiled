/* sub_1400f1ff0 @ 0x1400f1ff0
 * 58 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400f2018 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f1ff0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400f1ff0 sub_1400f1ff0 (58 bytes)
// likely: that there is no result (heuristic)
void sub_1400f1ff0(uint64_t a1, void *a2, void *a3)
{
    while (a3 != a2) {
        VCALL(a2, 0)(a2, 0) /* likely */;
        a2 = a2 + 112;
    }
    return;
}
