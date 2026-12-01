/* sub_1417aad90 @ 0x1417aad90
 * 541 bytes, 12 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417aaebf sub_1417aa1b0
 *   0x1417aaecc sub_1417aa270
 *   0x1417aaf7e sub_1417aa570
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417aad90(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, xmm1, xmm3}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417aa570_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1417aa570_0; /* likely: accessed elsewhere (types.h) */

struct s_1417aa1b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1417aad90 sub_1417aad90 (541 bytes)
// likely: the result (heuristic)
float sub_1417aad90(struct s_1417aa570_0 *a1, float a2, uint32_t a3, float a4, uint32_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14;
    uint32_t v7;
    struct s_1417aa1b0_1 *v8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_78;

    v1 = as_f32(a5);
    local_80 = 0;
    local_84 = 0;
    v2 = a4 * 3.1415927f * a4 * (v1 + v1);
    local_78 = as_u32(v2);
    v3 = a4 * a4 * v2 * 0.5f;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_94 = 0;
    v4 = (a4 * 0.25f * a4 + v1 * 0.33333334f * v1) * v2;
    local_90 = 0;
    local_8c = 0;
    if (a3 == 0) {
        local_a8 = as_u32(v3);
        v5 = v4;
        local_98 = as_u32(v4);
        v6 = v3;
        v3 = v4;
        v4 = v5;
    } else {
        local_a8 = as_u32(v4);
        if (a3 != 1) {
            v6 = v4;
            local_98 = as_u32(v4);
            v7 = as_u32(v3);
            v3 = v4;
            v4 = as_f32(v7);
        } else {
            local_98 = as_u32(v3);
            v6 = v4;
        }
    }
    v8 = (struct s_1417aa1b0_1 *)a6;
    local_88 = as_u32(v4);
    if (v8 == NULL) {
        v9 = 0.0f;
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = 0.0f;
        v13 = 0.0f;
        v14 = 0.0f;
    } else {
        sub_1417aa1b0(&local_a8, v8);
        sub_1417aa270(&local_a8, (void *)v8 + 36);
        v6 = as_f32(local_a8);
        v9 = as_f32(local_a4);
        v10 = as_f32(local_a0);
        v11 = as_f32(local_9c);
        v3 = as_f32(local_98);
        v12 = as_f32(local_94);
        v13 = as_f32(local_90);
        v14 = as_f32(local_8c);
        v4 = as_f32(local_88);
        v2 = as_f32(local_78);
    }
    if (f32_lessgreater(a2, 1.0f)) {
        local_a8 = as_u32(v6 * a2);
        local_a4 = as_u32(v9 * a2);
        local_a0 = as_u32(v10 * a2);
        local_9c = as_u32(v11 * a2);
        local_98 = as_u32(v3 * a2);
        local_94 = as_u32(v12 * a2);
        local_90 = as_u32(v13 * a2);
        local_8c = as_u32(v14 * a2);
        local_88 = as_u32(v4 * a2);
        local_78 = as_u32(v2 * a2);
    }
    return as_f32((uint32_t)sub_1417aa570(a1, &local_a8));
}
