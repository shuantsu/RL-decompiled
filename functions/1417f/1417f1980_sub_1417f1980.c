/* sub_1417f1980 @ 0x1417f1980
 * 785 bytes, 17 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417f1980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417f1980_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417f1980_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417f1980_3) == 36, "");

struct s_1417f1980_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1980_0) == 24, "");

struct s_1417f1980_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1980_1) == 12, "");

struct s_1417f1980_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1980_2) == 12, "");

// 0x1417f1980 sub_1417f1980 (785 bytes)
// likely: the result (heuristic)
int8_t sub_1417f1980(struct s_1417f1980_0 *a1, struct s_1417f1980_1 *a2, struct s_1417f1980_2 *a3, struct s_1417f1980_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint8_t v28;

    v1 = a4->f0x0_f32;
    v2 = a4->f0xc_f32;
    v3 = a4->f0x4_f32;
    v4 = a4->f0x10_f32;
    v5 = a4->f0x1c_f32;
    v6 = a4->f0x18_f32;
    v7 = v2 * a1->f0x10_f32 + v1 * a1->f0xc_f32 + v6 * a1->f0x14_f32;
    v8 = a1->f0x4_f32 - a2->f0x4_f32;
    v9 = a1->f0x0_f32 - a2->f0x0_f32;
    v10 = a1->f0x8_f32 - a2->f0x8_f32;
    v11 = a3->f0x0_f32;
    v12 = v2 * v8 + v1 * v9 + v6 * v10;
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v12) & 0x7fffffff)) > v11) || !(v12 * v7 >= 0.0f)) {
        v13 = a3->f0x4_f32;
        v14 = v4 * a1->f0x10_f32 + v3 * a1->f0xc_f32 + v5 * a1->f0x14_f32;
        v15 = v4 * v8 + v3 * v9 + v5 * v10;
        if (!(as_f32((uint32_t)((uint128_t)as_u32(v15) & 0x7fffffff)) > v13) || !(v15 * v14 >= 0.0f)) {
            v16 = a3->f0x8_f32;
            v17 = a4->f0x14_f32 * a1->f0x10_f32 + a4->f0x8_f32 * a1->f0xc_f32 + a4->f0x20_f32 * a1->f0x14_f32;
            v18 = a4->f0x14_f32 * v8 + a4->f0x8_f32 * v9 + a4->f0x20_f32 * v10;
            if (!(as_f32((uint32_t)((uint128_t)as_u32(v18) & 0x7fffffff)) > v16) || !(v18 * v17 >= 0.0f)) {
                v19 = a1->f0x10_f32;
                v20 = a1->f0x14_f32;
                v21 = a1->f0xc_f32;
                v22 = v19 * v10 - v20 * v8;
                v23 = v20 * v9 - v21 * v10;
                v24 = v21 * v8 - v19 * v9;
                v25 = as_f32(as_u32(v14) & 0x7fffffff);
                v26 = as_f32(as_u32(v17) & 0x7fffffff);
                if (!(as_f32(as_u32(v23 * a4->f0xc_f32 + v22 * a4->f0x0_f32 + v24 * a4->f0x18_f32) & 0x7fffffff) > v13 * v26 + v16 * v25)) {
                    v27 = as_f32(as_u32(v7) & 0x7fffffff);
                    if (!(as_f32(as_u32(v23 * a4->f0x10_f32 + v22 * a4->f0x4_f32 + v24 * a4->f0x1c_f32) & 0x7fffffff) > v11 * v26 + v16 * v27)) {
                        return !(as_f32(as_u32(v23 * a4->f0x14_f32 + v22 * a4->f0x8_f32 + v24 * a4->f0x20_f32) & 0x7fffffff) > v13 * v27 + v11 * v25);
                    }
                }
            }
            return 0;
        }
        v28 = 0;
    } else {
        v28 = 0;
    }
    return v28;
}
