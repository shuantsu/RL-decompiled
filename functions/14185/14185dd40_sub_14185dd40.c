/* sub_14185dd40 @ 0x14185dd40
 * 294 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185dd61 sub_14185a780
 *   0x14185de45 sub_14176ab90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14185dd40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176ab90_1; /* likely: accessed elsewhere (types.h) */

struct s_14185a780_0; /* likely: accessed elsewhere (types.h) */

// 0x14185dd40 sub_14185dd40 (294 bytes)
// likely: the result (heuristic)
uint64_t sub_14185dd40(struct s_14185a780_0 *a1, struct s_14176ab90_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint128_t local_60;
    uint128_t local_50;
    uint32_t local_40;

    sub_14185a780(a1, &local_98);
    v1 = as_f32(local_84);
    v2 = as_f32(local_88);
    v3 = as_f32(local_8c);
    v4 = v1 - as_f32(local_90);
    v5 = v2 - as_f32(local_94);
    v6 = as_f32(local_98) + v3;
    v7 = v3 - as_f32(local_98);
    v8 = (v2 + as_f32(local_94)) * 0.5f;
    local_70 = as_u32((v1 + as_f32(local_90)) * 0.5f);
    local_74 = as_u32(v8);
    local_60 = 0x3f800000;
    local_50 = 0x3f800000;
    local_40 = 0x3f800000;
    local_78 = as_u32(v6 * 0.5f);
    local_6c = as_u32(v7 * 0.5f);
    local_68 = as_u32(v5 * 0.5f);
    local_64 = as_u32(v4 * 0.5f);
    sub_14176ab90((void *)a2 + 12, a2, (void *)a2 + 24, &local_6c, &local_78, &local_60, 1, /*out rax*/ &v9);
    return v9;
}
