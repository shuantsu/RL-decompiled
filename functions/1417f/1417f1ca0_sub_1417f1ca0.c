/* sub_1417f1ca0 @ 0x1417f1ca0
 * 534 bytes, 14 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417f1ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417f1ca0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417f1ca0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1ca0_3) == 12, "");

struct s_1417f1ca0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1ca0_2) == 12, "");

struct s_1417f1ca0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1ca0_1) == 12, "");

struct s_1417f1ca0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1ca0_0) == 12, "");

// 0x1417f1ca0 sub_1417f1ca0 (534 bytes)
// likely: the result (heuristic)
__regs_t sub_1417f1ca0(struct s_1417f1ca0_0 *a1, struct s_1417f1ca0_1 *a2, struct s_1417f1ca0_2 *a3, struct s_1417f1ca0_3 *a4)
{
    uint64_t rax; // = rax at entry
    float v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22,
        v23, v24, v26, v27, v29, v30;
    uint128_t v7, v16, v25, v28;
    uint64_t v31;

    v1 = a4->f0x0_f32;
    v2 = a3->f0x0_f32;
    v3 = a2->f0x0_f32;
    v4 = a1->f0x0_f32;
    v5 = v3 - v4;
    v6 = v1 - v2;
    v7 = (uint128_t)as_u32(v5) & 0x7fffffff;
    v8 = v4 + v3 - (v2 + v1);
    v9 = as_f32((uint32_t)v7) + v6;
    if (!(as_f32(as_u32(v8) & 0x7fffffff) > v9)) {
        v10 = a4->f0x4_f32;
        v11 = a1->f0x4_f32;
        v12 = a3->f0x4_f32;
        v13 = a2->f0x4_f32;
        v14 = v13 - v11;
        v15 = v10 - v12;
        v16 = (uint128_t)as_u32(v14) & 0x7fffffff;
        v17 = as_f32((uint32_t)v16) + v15;
        v18 = v11 + v13 - (v12 + v10);
        if (!(as_f32(as_u32(v18) & 0x7fffffff) > v17)) {
            v19 = a4->f0x8_f32;
            v20 = a3->f0x8_f32;
            v21 = a2->f0x8_f32;
            v22 = a1->f0x8_f32;
            v23 = v21 - v22;
            v24 = v19 - v20;
            v25 = (uint128_t)as_u32(v23) & 0x7fffffff;
            v26 = as_f32((uint32_t)v25) + v24;
            v27 = v22 + v21 - (v20 + v19);
            if (as_f32(as_u32(v27) & 0x7fffffff) > v26) {
                v28 = insert128(v25, as_u32(v26), 0, 32);
            } else {
                v29 = as_f32((uint32_t)v25) * v15;
                if (as_f32(as_u32(v27 * v14 - v23 * v18) & 0x7fffffff) > as_f32((uint32_t)v16) * v24 + v29) {
                    v28 = insert128(v25, as_u32(v29), 0, 32);
                } else {
                    v30 = as_f32((uint32_t)v7) * v24 + as_f32((uint32_t)v25) * v6;
                    v28 = insert128(v7, as_u32(v30), 0, 32);
                    if (!(as_f32(as_u32(v23 * v8 - v27 * v5) & 0x7fffffff) > v30)) {
                        return __regs(/*rax*/ (rax & 0xffffffffffffff00) | (uint8_t)!(as_f32(as_u32(v18 * v5 - v14 * v8) & 0x7fffffff) > as_f32((uint32_t)v7) * v15 + as_f32((uint32_t)v16) * v6), /*xmm0*/ v28);
                    }
                }
            }
            return __regs(/*rax*/ (rax & 0xffffffffffffff00) | 0, /*xmm0*/ v28);
        }
        v31 = (rax & 0xffffffffffffff00) | 0;
        v28 = insert128(v16, as_u32(v17), 0, 32);
    } else {
        v31 = (rax & 0xffffffffffffff00) | 0;
        v28 = insert128(v7, as_u32(v9), 0, 32);
    }
    return __regs(/*rax*/ v31, /*xmm0*/ v28);
}
