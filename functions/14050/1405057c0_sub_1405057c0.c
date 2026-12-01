/* sub_1405057c0 @ 0x1405057c0
 * 185 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140505809 sub_140505450
 *   0x14050581d sub_140324820
 *   0x140505833 sub_140324820
 *   0x140505849 sub_140324820
 *   0x14050585f sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1405057c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140505450_0; /* likely: accessed elsewhere (types.h) */

// 0x1405057c0 sub_1405057c0 (185 bytes)
// likely: the result (heuristic)
int32_t sub_1405057c0(struct s_140505450_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_58 = *(uint128_u *)((void *)a1 + 152);
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    v1 = sub_140505450(a1, &local_58, a2, a3);
    local_10 = 0;
    v2 = local_18;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_18 = 0;
    }
    local_20 = 0;
    v3 = local_28;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_28 = 0;
    }
    local_30 = 0;
    v4 = local_38;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_38 = 0;
    }
    local_40 = 0;
    v5 = local_48;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return v1;
}
