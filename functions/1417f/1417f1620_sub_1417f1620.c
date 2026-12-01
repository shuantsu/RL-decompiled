/* sub_1417f1620 @ 0x1417f1620
 * 857 bytes, 8 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417f1620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417f1620_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417f1620_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1620_1) == 12, "");

struct s_1417f1620_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1620_0) == 12, "");

struct s_1417f1620_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1620_2) == 12, "");

struct s_1417f1620_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1620_3) == 12, "");

struct s_1417f1620_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1620_32) == 36, "");

// 0x1417f1620 sub_1417f1620 (857 bytes)
// likely: the result (heuristic)
__regs_t sub_1417f1620(struct s_1417f1620_0 *a1, struct s_1417f1620_1 *a2, struct s_1417f1620_2 *a3, struct s_1417f1620_3 *a4, uint64_t a5)
{
    struct s_1417f1620_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint128_t v23;
    uint64_t v39;

    v1 = (struct s_1417f1620_32 *)a5;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = a1->f0x4_f32;
    v6 = v1->f0x0_f32;
    v7 = v1->f0x4_f32;
    v8 = v1->f0x10_f32;
    v9 = v1->f0x1c_f32;
    v10 = a1->f0x0_f32;
    v11 = a1->f0x8_f32;
    v12 = v1->f0x18_f32;
    v13 = (v4 - v11) * 0.5f;
    v14 = (v2 - v10) * 0.5f;
    v15 = (v11 + v4) * 0.5f - a3->f0x8_f32;
    v16 = (v10 + v2) * 0.5f - a3->f0x0_f32;
    v17 = (v3 - v5) * 0.5f;
    v18 = v1->f0xc_f32;
    v19 = (v5 + v3) * 0.5f - a3->f0x4_f32;
    v20 = as_f32(as_u32(v18 * v17 + v6 * v14 + v12 * v13) & 0x7fffffff);
    *(float_u *)&a5 = v20;
    v21 = a4->f0x0_f32;
    v22 = v21 + v20;
    if (as_f32(as_u32(v18 * v19 + v6 * v16 + v12 * v15) & 0x7fffffff) > v22) {
        v23 = (uint128_t)as_u32(v22);
        return __regs(/*rax*/ ((uint64_t)v1 & 0xffffffffffffff00) | 0, /*xmm0*/ v23);
    }
    v24 = a4->f0x4_f32;
    v25 = as_f32(as_u32(v8 * v17 + v7 * v14 + v9 * v13) & 0x7fffffff);
    v26 = v24 + v25;
    if (as_f32(as_u32(v8 * v19 + v7 * v16 + v9 * v15) & 0x7fffffff) > v26) {
        v23 = (uint128_t)as_u32(v26);
        return __regs(/*rax*/ ((uint64_t)v1 & 0xffffffffffffff00) | 0, /*xmm0*/ v23);
    }
    v27 = v1->f0x20_f32;
    v28 = v1->f0x14_f32;
    v29 = v1->f0x8_f32;
    v30 = a4->f0x8_f32;
    v31 = as_f32(as_u32(v28 * v17 + v29 * v14 + v27 * v13) & 0x7fffffff);
    v32 = v30 + v31;
    if (as_f32(as_u32(v28 * v19 + v29 * v16 + v27 * v15) & 0x7fffffff) > v32) {
        v23 = (uint128_t)as_u32(v32);
    } else {
        v33 = v15 * v17 - v19 * v13;
        v34 = v16 * v13 - v15 * v14;
        v35 = v19 * v14 - v16 * v17;
        v36 = v24 * v31;
        if (as_f32(as_u32(v34 * v1->f0xc_f32 + v33 * v1->f0x0_f32 + v35 * v1->f0x18_f32) & 0x7fffffff) > v30 * v25 + v36) {
            v23 = (uint128_t)as_u32(v36);
        } else {
            v37 = v21 * v31;
            v38 = as_f32((uint32_t)a5);
            if (!(as_f32(as_u32(v34 * v1->f0x10_f32 + v33 * v1->f0x4_f32 + v35 * v1->f0x1c_f32) & 0x7fffffff) > v30 * v38 + v37)) {
                v39 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)!(as_f32(as_u32(v34 * v1->f0x14_f32 + v33 * v1->f0x8_f32 + v35 * v1->f0x20_f32) & 0x7fffffff) > v24 * v38 + v21 * v25);
                return __regs(/*rax*/ v39, /*xmm0*/ (uint128_t)as_u32(v37));
            }
            v23 = (uint128_t)as_u32(v37);
        }
    }
    return __regs(/*rax*/ ((uint64_t)v1 & 0xffffffffffffff00) | 0, /*xmm0*/ v23);
}
