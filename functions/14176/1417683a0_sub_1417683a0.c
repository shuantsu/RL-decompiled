/* sub_1417683a0 @ 0x1417683a0
 * 356 bytes, 3 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417683a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417683a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417683a0_0) == 88, "");

struct s_1417683a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417683a0_2) == 12, "");

struct s_1417683a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417683a0_1) == 32, "");

// 0x1417683a0 sub_1417683a0 (356 bytes)
// likely: that there is no result (heuristic)
void sub_1417683a0(struct s_1417683a0_0 *a1, struct s_1417683a0_1 *a2, struct s_1417683a0_2 *a3)
{
    void *v1, *v4, *v6, *v8, *v10;
    uint32_t v2;
    uint64_t v3, v5, v12, v20, v21, v22;
    float v7, v9, v11, v13, v14, v15, v16, v17, v18, v19, v23;

    v1 = (void *)a1->f0x50_64;
    v2 = a1->f0x48_32;
    v3 = a3->f0x4_32 * v2 + (uint64_t)v1;
    v4 = (void *)(v3 + 8);
    v5 = v2 * a3->f0x0_32 + (uint64_t)v1;
    v6 = (void *)(v5 + 8);
    v7 = *(float_u *)v4 - *(float_u *)v6;
    v8 = (void *)(v3 + 4);
    v9 = *(float_u *)v3 - *(float_u *)v5;
    v10 = (void *)(v5 + 4);
    v11 = *(float_u *)v8 - *(float_u *)v10;
    v12 = a3->f0x8_32 * v2 + (uint64_t)v1;
    v13 = *(float_u *)v12 - *(float_u *)v3;
    v14 = *(float_u *)(v12 + 4) - *(float_u *)v8;
    v15 = *(float_u *)(v12 + 8) - *(float_u *)v4;
    v16 = v13 * v7 - v15 * v9;
    v17 = v15 * v11 - v14 * v7;
    v18 = v14 * v9 - v13 * v11;
    v19 = f32_sqrt(v16 * v16 + v17 * v17 + v18 * v18);
    if (!f32_lessgreater(v19, 0.0f)) {
        v20 = (uint64_t)as_u32(v17);
        v21 = (uint64_t)as_u32(v18);
        v22 = (uint64_t)as_u32(v16);
    } else {
        v23 = 1.0f / v19;
        v20 = (uint64_t)as_u32(v17 * v23);
        v21 = (uint64_t)as_u32(v18 * v23);
        v22 = (uint64_t)as_u32(v16 * v23);
    }
    a2->f0x18_f64 = (double)as_f32(as_u32(as_f32((uint32_t)v22) * *(float_u *)v10 + as_f32((uint32_t)v20) * *(float_u *)v5 + as_f32((uint32_t)v21) * *(float_u *)v6) ^ 0x80000000);
    a2->f0x0_64 = v_fconvert32to64x2(v20);
    a2->f0x10_64 = v_fconvert32to64x2(v21);
    a2->f0x8_64 = v_fconvert32to64x2(v22);
    return;
}
