/* sub_1418cd330 @ 0x1418cd330
 * 510 bytes, 1 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cd371 (indirect)
 *   0x1418cd3d3 sub_14176caa0
 *   0x1418cd4b7 sub_1418d1cb0
 *   0x1418cd4cb sub_1418d1cb0
 *   0x1418cd4df sub_1418d1cb0
 *   0x1418cd4f3 sub_1418d1cb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418cd330(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d1cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418cd330 sub_1418cd330 (510 bytes)
// likely: the result (heuristic)
int8_t sub_1418cd330(uint64_t a1, void *a2, struct s_1418d1cb0_0 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    VCALL(a2, 53)(a2, &local_88) /* likely */;
    v1 = as_f32(local_7c);
    v2 = v1 * as_f32(local_88 ^ 0x80000000);
    v3 = v1 * as_f32(local_84 ^ 0x80000000);
    v4 = as_f32(local_80 ^ 0x80000000) * v1;
    local_b8 = as_u32(v2);
    local_b4 = as_u32(v3);
    local_b0 = as_u32(v4);
    sub_14176caa0(&local_88, &local_d8, &local_c8);
    v5 = as_f32(local_d8) * 1000.0f;
    v6 = as_f32(local_d4) * 1000.0f;
    v7 = as_f32(local_d0) * 1000.0f;
    v8 = as_f32(local_c8) * 1000.0f;
    v9 = as_f32(local_c4) * 1000.0f;
    v10 = as_f32(local_c0) * 1000.0f;
    local_98 = as_u32(v2 - v5);
    local_94 = as_u32(v3 - v6);
    local_d8 = as_u32(v5 + v2);
    local_90 = as_u32(v4 - v7);
    local_d4 = as_u32(v6 + v3);
    local_d0 = as_u32(v7 + v4);
    local_a8 = as_u32(v2 - v8);
    local_c8 = as_u32(v8 + v2);
    local_a4 = as_u32(v3 - v9);
    local_a0 = as_u32(v4 - v10);
    local_c4 = as_u32(v9 + v3);
    local_c0 = as_u32(v10 + v4);
    sub_1418d1cb0(a3, &local_b8, &local_d8, &local_c8);
    sub_1418d1cb0(a3, &local_b8, &local_a8, &local_d8);
    sub_1418d1cb0(a3, &local_b8, &local_98, &local_a8);
    sub_1418d1cb0(a3, &local_b8, &local_c8, &local_98);
    return 1;
}
