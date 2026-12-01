/* sub_1400a7eb0 @ 0x1400a7eb0
 * 119 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400a7ed0 sub_1400857c0
 *   0x1400a7f16 sub_1400a7f30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400a7eb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a7f30_0; /* likely: accessed elsewhere (types.h) */

// 0x1400a7eb0 sub_1400a7eb0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_1400a7eb0(struct s_1400a7f30_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    sub_1400857c0(&local_58, 0);
    local_58 = u128(0x141ffee60, 0x141ffef10);
    local_40 = a2;
    local_38 = a3;
    local_30 = 0;
    sub_1400a7f30(a1, &local_58, a3, a4);
    return;
}
