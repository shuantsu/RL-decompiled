/* sub_1404faa30 @ 0x1404faa30
 * 282 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404faa65 sub_1403e2db0
 *   0x1404faacf sub_1404fa880
 *   0x1404faae3 sub_140324820
 *   0x1404faaf9 sub_140324820
 *   0x1404fab0f sub_140324820
 *   0x1404fab25 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3ec8 g_1422c3ec8 read 4
 * interface:
 *   signature: i32@rax sub_1404faa30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fa880_0; /* likely: accessed elsewhere (types.h) */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404faa30 sub_1404faa30 (282 bytes)
// likely: the result (heuristic)
int32_t sub_1404faa30(struct s_1404fa880_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_78[16];
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    if (a4 != 0) {
        *(uint128_u *)((void *)a1 + 152) = *(uint128_u *)sub_1403e2db0(local_78);
    }
    if (a3 != 2) {
        v1 = a3;
    } else {
        v1 = *(uint32_u *)&g_1422c3ec8 == 0;
    }
    local_68 = *(uint128_u *)((void *)a1 + 152);
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    v2 = sub_1404fa880(a1, &local_68, a2, v1, a4, 0) /* likely */;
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
        local_48 = 0;
    }
    local_50 = 0;
    v6 = local_58;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return v2;
}
