/* sub_1417ab2f0 @ 0x1417ab2f0
 * 494 bytes, 11 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ab3f4 sub_1417aa1b0
 *   0x1417ab401 sub_1417aa270
 *   0x1417ab4ab sub_1417aa570
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417ab2f0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417aa570_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1417aa570_0; /* likely: accessed elsewhere (types.h) */

struct s_1417aa1b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1417ab2f0 sub_1417ab2f0 (494 bytes)
// likely: the result (heuristic)
float sub_1417ab2f0(struct s_1417aa570_0 *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6)
{
    float v1, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v2;
    struct s_1417aa1b0_1 *v5;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;

    v1 = as_f32(a5);
    local_a8 = as_u32(a3);
    v2 = local_a8;
    local_a0 = as_u32(v1);
    local_a4 = as_u32(a4);
    if (v2 == 0) {
        v3 = 1.0f;
    } else {
        v3 = a3;
    }
    if (local_a4 != 0) {
        v3 = v3 * a4;
    }
    if (local_a0 != 0) {
        v3 = v3 * v1;
    }
    v4 = v3 * 4.1887903f;
    v5 = (struct s_1417aa1b0_1 *)a6;
    local_70 = 0;
    local_74 = 0;
    v6 = v4 * 0.4f;
    local_68 = as_u32(v4);
    v7 = a4 * v1 * v6;
    v8 = a3 * v1 * v6;
    v9 = a3 * a4 * v6;
    local_98 = as_u32(v7);
    local_88 = as_u32(v8);
    local_78 = as_u32(v9);
    local_94 = 0;
    local_90 = 0;
    local_8c = 0;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    if (v5 == NULL) {
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = 0.0f;
        v13 = 0.0f;
        v14 = 0.0f;
        v15 = 0.0f;
    } else {
        sub_1417aa1b0(&local_98, v5);
        sub_1417aa270(&local_98, (void *)v5 + 36);
        v7 = as_f32(local_98);
        v10 = as_f32(local_94);
        v11 = as_f32(local_90);
        v12 = as_f32(local_8c);
        v8 = as_f32(local_88);
        v13 = as_f32(local_84);
        v14 = as_f32(local_80);
        v15 = as_f32(local_7c);
        v9 = as_f32(local_78);
        v4 = as_f32(local_68);
    }
    if (f32_lessgreater(a2, 1.0f)) {
        local_98 = as_u32(v7 * a2);
        local_94 = as_u32(v10 * a2);
        local_90 = as_u32(v11 * a2);
        local_8c = as_u32(v12 * a2);
        local_88 = as_u32(v8 * a2);
        local_84 = as_u32(v13 * a2);
        local_80 = as_u32(v14 * a2);
        local_7c = as_u32(v15 * a2);
        local_78 = as_u32(v9 * a2);
        local_68 = as_u32(v4 * a2);
    }
    return as_f32((uint32_t)sub_1417aa570(a1, &local_98));
}
