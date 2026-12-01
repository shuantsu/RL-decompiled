/* sub_14193c330 @ 0x14193c330
 * 801 bytes, 10 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_14193c330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190e470_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14193c330_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c330_3) == 12, "");

struct s_14193c330_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c330_1) == 12, "");

struct s_14193c330_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c330_2) == 12, "");

struct s_14193c330_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c330_0) == 24, "");

struct s_14193c330_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c330_32) == 12, "");

// 0x14193c330 sub_14193c330 (801 bytes)
// likely: the result (heuristic)
__regs_t sub_14193c330(struct s_14193c330_0 *a1, struct s_14193c330_1 *a2, struct s_14193c330_2 *a3, struct s_14193c330_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14193c330_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint64_t v9, v33;
    uint128_t v14;

    v1 = (struct s_14193c330_32 *)a5;
    v2 = a4->f0x8_f32 - a2->f0x8_f32;
    v3 = a3->f0x8_f32 - a2->f0x8_f32;
    v4 = a4->f0x0_f32 - a2->f0x0_f32;
    v5 = a3->f0x4_f32 - a2->f0x4_f32;
    v6 = a3->f0x0_f32 - a2->f0x0_f32;
    v7 = a4->f0x4_f32 - a2->f0x4_f32;
    v8 = v4 * v3 - v2 * v6;
    v9 = a6;
    v10 = v2 * v5 - v7 * v3;
    v11 = v7 * v6 - v4 * v5;
    v12 = v10 * a1->f0xc_f32;
    v13 = v8 * a1->f0x10_f32 + v12 + v11 * a1->f0x14_f32;
    *(float_u *)v9 = v13;
    if (!f32_lessgreater(v13, 0.0f)) {
        v14 = (uint128_t)as_u32(v12);
        return __regs(/*rax*/ (v9 & 0xffffffffffffff00) | 0, /*xmm0*/ v14);
    }
    v15 = (a2->f0x8_f32 - a1->f0x8_f32) * v11;
    v16 = ((a2->f0x4_f32 - a1->f0x4_f32) * v8 + (a2->f0x0_f32 - a1->f0x0_f32) * v10 + v15) / v13;
    *(float_u *)v9 = v16;
    if (!(v16 >= 0.0f)) {
        v14 = (uint128_t)as_u32(v15);
        return __regs(/*rax*/ (v9 & 0xffffffffffffff00) | 0, /*xmm0*/ v14);
    }
    v17 = v16 * a1->f0xc_f32 + a1->f0x0_f32;
    v18 = v16 * a1->f0x14_f32 + a1->f0x8_f32;
    v19 = v16 * a1->f0x10_f32 + a1->f0x4_f32;
    v1->f0x0_f32 = v17;
    v1->f0x8_f32 = v18;
    v1->f0x4_f32 = v19;
    v20 = a3->f0x8_f32 - v18;
    v21 = a2->f0x4_f32 - v19;
    v22 = a2->f0x8_f32 - v18;
    v23 = a2->f0x0_f32 - v17;
    v24 = a4->f0x0_f32 - v17;
    v25 = a4->f0x4_f32;
    v26 = a4->f0x8_f32 - v18;
    *(float_u *)&a6 = v20;
    v27 = v25 - v19;
    v28 = a3->f0x0_f32 - v17;
    v29 = a3->f0x4_f32 - v19;
    v30 = v28 * v21;
    if (!((v28 * v22 - as_f32((uint32_t)a6) * v23) * v8 + (v20 * v21 - v29 * v22) * v10 + (v29 * v23 - v30) * v11 >= 0.0f)) {
        v14 = (uint128_t)as_u32(v30);
    } else {
        v31 = v24 * v29;
        if ((v24 * as_f32((uint32_t)a6) - v26 * v28) * v8 + (v26 * v29 - v27 * as_f32((uint32_t)a6)) * v10 + (v27 * v28 - v31) * v11 >= 0.0f) {
            v32 = v24 * v22;
            v33 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((v26 * v23 - v32) * v8 + (v27 * v22 - v26 * v21) * v10 + (v24 * v21 - v27 * v23) * v11 >= 0.0f);
            return __regs(/*rax*/ v33, /*xmm0*/ (uint128_t)as_u32(v32));
        }
        v14 = (uint128_t)as_u32(v31);
    }
    return __regs(/*rax*/ ((uint64_t)v1 & 0xffffffffffffff00) | 0, /*xmm0*/ v14);
}
