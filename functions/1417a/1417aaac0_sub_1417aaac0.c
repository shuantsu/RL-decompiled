/* sub_1417aaac0 @ 0x1417aaac0
 * 431 bytes, 5 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417aab85 sub_1417aa1b0
 *   0x1417aab92 sub_1417aa270
 *   0x1417aac3c sub_1417aa570
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417aaac0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417aa570_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1417aa1b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417aa570_0; /* likely: accessed elsewhere (types.h) */

// 0x1417aaac0 sub_1417aaac0 (431 bytes)
// likely: the result (heuristic)
float sub_1417aaac0(struct s_1417aa570_0 *a1, float a2, float a3, struct s_1417aa1b0_1 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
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

    local_70 = 0;
    local_74 = 0;
    v1 = a3 * 4.1887903f * a3 * a3;
    local_68 = as_u32(v1);
    local_94 = 0;
    local_90 = 0;
    v2 = v1 * a3 * a3 * 0.4f;
    local_8c = 0;
    local_84 = 0;
    local_98 = as_u32(v2);
    local_88 = as_u32(v2);
    local_78 = as_u32(v2);
    local_80 = 0;
    local_7c = 0;
    if (a4 == NULL) {
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = v2;
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = 0.0f;
        v10 = v2;
    } else {
        sub_1417aa1b0(&local_98, a4);
        sub_1417aa270(&local_98, (void *)a4 + 36);
        v2 = as_f32(local_98);
        v3 = as_f32(local_94);
        v4 = as_f32(local_90);
        v5 = as_f32(local_8c);
        v6 = as_f32(local_88);
        v7 = as_f32(local_84);
        v8 = as_f32(local_80);
        v9 = as_f32(local_7c);
        v10 = as_f32(local_78);
        v1 = as_f32(local_68);
    }
    if (f32_lessgreater(a2, 1.0f)) {
        local_98 = as_u32(v2 * a2);
        local_94 = as_u32(v3 * a2);
        local_90 = as_u32(v4 * a2);
        local_8c = as_u32(v5 * a2);
        local_88 = as_u32(v6 * a2);
        local_84 = as_u32(v7 * a2);
        local_80 = as_u32(v8 * a2);
        local_7c = as_u32(v9 * a2);
        local_78 = as_u32(v10 * a2);
        local_68 = as_u32(v1 * a2);
    }
    return as_f32((uint32_t)sub_1417aa570(a1, &local_98));
}
