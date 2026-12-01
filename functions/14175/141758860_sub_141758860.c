/* sub_141758860 @ 0x141758860
 * 276 bytes, 1 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417588f4 sub_14175ff60
 *   0x14175890f sub_14175ff60
 *   0x14175892c sub_14175ff60
 *   0x14175893b sub_141757d10
 *   0x141758949 sub_141757d10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141758860(i64 a0@rcx, v128 a1@xmm1 (likely), v128 a2@xmm2 (likely), v128 a3@xmm3 (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141757d10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141757d10_0; /* likely: accessed elsewhere (types.h) */

struct s_141757d10_2; /* likely: accessed elsewhere (types.h) */

struct s_141757d10_1; /* likely: accessed elsewhere (types.h) */

// 0x141758860 sub_141758860 (276 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
struct s_141757d10_0 *sub_141758860(struct s_141757d10_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1, v2;
    struct s_141757d10_2 *v3;
    struct s_141757d10_2 *v4;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    local_70 = 0;
    local_98 = 0x3f80000000000000;
    v1 = local_70;
    local_88 = 0x3f800000;
    local_90 = v1;
    local_70 = 0;
    local_80 = local_70;
    local_60 = 0x3f800000;
    v2 = local_60;
    local_78 = 0;
    local_70 = v2;
    v3 = (struct s_141757d10_2 *)sub_14175ff60(local_68, &local_98, insert128(a4, as_u32(as_f32((uint32_t)a4) * 0.017453292f), 0, 32)) /* likely */;
    v4 = (struct s_141757d10_2 *)sub_14175ff60(local_58, &local_88, insert128(a3, as_u32(as_f32((uint32_t)a3) * 0.017453292f), 0, 32)) /* likely */;
    sub_141757d10(a1, sub_141757d10(local_38, sub_14175ff60(local_48, &local_78, insert128(a2, as_u32(as_f32((uint32_t)a2) * 0.017453292f), 0, 32)) /* likely */, v4), v3);
    return a1;
}
