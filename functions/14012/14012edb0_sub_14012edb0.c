/* sub_14012edb0 @ 0x14012edb0
 * 85 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012edbc sub_1400d72b0
 *   0x14012edd8 sub_14012f540
 *   0x14012edf9 sub_14012f770
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14012edb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14012edb0 sub_14012edb0 (85 bytes)
// likely: that there is no result (heuristic)
void sub_14012edb0(void *a1, void *a2)
{
    uint32_t local_14;
    uint64_t local_10;

    sub_1400d72b0(a1 + 32, a2);
    local_10 = 0;
    sub_14012f540(a1 + 112, 1, &local_10);
    local_14 = 0;
    sub_14012f770(a1 + 152, 1, &local_14);
    return;
}
