/* sub_1417aa7c0 @ 0x1417aa7c0
 * 507 bytes, 11 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417aa8d1 sub_1417aa1b0
 *   0x1417aa8de sub_1417aa270
 *   0x1417aa988 sub_1417aa570
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417aa7c0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417aa570_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1417aa7c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa7c0_2) == 12, "");

struct s_1417aa1b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417aa570_0; /* likely: accessed elsewhere (types.h) */

// 0x1417aa7c0 sub_1417aa7c0 (507 bytes)
// likely: the result (heuristic)
float sub_1417aa7c0(struct s_1417aa570_0 *a1, float a2, struct s_1417aa7c0_2 *a3, struct s_1417aa1b0_1 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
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

    if (a3->f0x0_32 == 0) {
        v1 = 1.0f;
    } else {
        v1 = a3->f0x0_f32;
    }
    if (a3->f0x4_32 != 0) {
        v1 = v1 * a3->f0x4_f32;
    }
    if (a3->f0x8_32 != 0) {
        v1 = v1 * a3->f0x8_f32;
    }
    v2 = a3->f0x8_f32;
    v3 = a3->f0x0_f32;
    v4 = v1 * 8.0f;
    local_70 = 0;
    v5 = a3->f0x4_f32;
    v6 = v2 * v2;
    local_74 = 0;
    v7 = v5 * v5;
    v8 = v4 * 0.33333334f;
    v9 = v3 * v3;
    local_68 = as_u32(v4);
    v10 = (v6 + v7) * v8;
    local_94 = 0;
    v11 = (v7 + v9) * v8;
    v12 = (v6 + v9) * v8;
    local_98 = as_u32(v10);
    local_78 = as_u32(v11);
    local_90 = 0;
    local_8c = 0;
    local_88 = as_u32(v12);
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    if (a4 == NULL) {
        v13 = 0.0f;
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0.0f;
        v17 = 0.0f;
        v18 = 0.0f;
    } else {
        sub_1417aa1b0(&local_98, a4);
        sub_1417aa270(&local_98, (void *)a4 + 36);
        v10 = as_f32(local_98);
        v13 = as_f32(local_94);
        v14 = as_f32(local_90);
        v15 = as_f32(local_8c);
        v12 = as_f32(local_88);
        v16 = as_f32(local_84);
        v17 = as_f32(local_80);
        v18 = as_f32(local_7c);
        v11 = as_f32(local_78);
        v4 = as_f32(local_68);
    }
    if (f32_lessgreater(a2, 1.0f)) {
        local_98 = as_u32(v10 * a2);
        local_94 = as_u32(v13 * a2);
        local_90 = as_u32(v14 * a2);
        local_8c = as_u32(v15 * a2);
        local_88 = as_u32(v12 * a2);
        local_84 = as_u32(v16 * a2);
        local_80 = as_u32(v17 * a2);
        local_7c = as_u32(v18 * a2);
        local_78 = as_u32(v11 * a2);
        local_68 = as_u32(v4 * a2);
    }
    return as_f32((uint32_t)sub_1417aa570(a1, &local_98));
}
