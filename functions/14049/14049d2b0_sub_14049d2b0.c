/* sub_14049d2b0 @ 0x14049d2b0
 * 101 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049d2c5 sub_1403378d0
 *   0x14049d309 sub_14049d320
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14049d2b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14049d320_0; /* likely: accessed elsewhere (types.h) */

// 0x14049d2b0 sub_14049d2b0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_14049d2b0(struct s_14049d320_0 *a1, struct s_1403378d0_0 *a2)
{
    uint64_t v1;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    if (a2 != NULL) {
        v1 = sub_1403378d0(a2, 0);
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = v1;
        local_20 = 0;
        local_18 = 0;
        local_30 = 0;
        local_28 = 0;
        local_10 = v1;
        sub_14049d320(a1, &local_30);
    }
    return;
}
