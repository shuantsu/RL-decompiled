/* sub_1412f6110 @ 0x1412f6110
 * 515 bytes, 1 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412f6110(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1412f6110_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6110_1) == 64, "");

struct s_1412f6110_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6110_0) == 64, "");

// 0x1412f6110 sub_1412f6110 (515 bytes)
// likely: that there is no result (heuristic)
void sub_1412f6110(struct s_1412f6110_0 *a1, struct s_1412f6110_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;
    uint32_t v4, v5, v8, v9;

    v1 = a3;
    v2 = a2->f0x0_32 * v1;
    v3 = a2->f0x20_32 * v1;
    v4 = (uint32_t)v2 & 0xfffffff;
    a1->f0x0_32 = v4;
    v5 = (uint32_t)v3 & 0xfffffff;
    a1->f0x20_32 = v5;
    v6 = a2->f0x4_32 * v1 + (v2 >> 28);
    v7 = a2->f0x24_32 * v1 + (v3 >> 28);
    v8 = (uint32_t)v6 & 0xfffffff;
    a1->f0x4_32 = v8;
    v9 = (uint32_t)v7 & 0xfffffff;
    a1->f0x24_32 = v9;
    v10 = a2->f0x8_32 * v1 + (v6 >> 28);
    v11 = a2->f0x28_32 * v1 + (v7 >> 28);
    a1->f0x8_32 = (uint32_t)v10 & 0xfffffff;
    a1->f0x28_32 = (uint32_t)v11 & 0xfffffff;
    v12 = a2->f0xc_32 * v1 + (v10 >> 28);
    v13 = a2->f0x2c_32 * v1 + (v11 >> 28);
    a1->f0xc_32 = (uint32_t)v12 & 0xfffffff;
    a1->f0x2c_32 = (uint32_t)v13 & 0xfffffff;
    v14 = a2->f0x10_32 * v1 + (v12 >> 28);
    v15 = a2->f0x30_32;
    a1->f0x10_32 = (uint32_t)v14 & 0xfffffff;
    v16 = v15 * v1 + (v13 >> 28);
    a1->f0x30_32 = (uint32_t)v16 & 0xfffffff;
    v17 = a2->f0x14_32 * v1 + (v14 >> 28);
    v18 = a2->f0x34_32 * v1 + (v16 >> 28);
    a1->f0x14_32 = (uint32_t)v17 & 0xfffffff;
    a1->f0x34_32 = (uint32_t)v18 & 0xfffffff;
    v19 = a2->f0x18_32 * v1 + (v17 >> 28);
    v20 = a2->f0x38_32;
    a1->f0x18_32 = (uint32_t)v19 & 0xfffffff;
    v21 = v20 * v1 + (v18 >> 28);
    a1->f0x38_32 = (uint32_t)v21 & 0xfffffff;
    v22 = a2->f0x1c_32 * v1 + (v19 >> 28);
    v23 = a2->f0x3c_32;
    a1->f0x1c_32 = (uint32_t)v22 & 0xfffffff;
    v24 = v23 * v1 + (v21 >> 28);
    v25 = v24 >> 28;
    a1->f0x3c_32 = (uint32_t)v24 & 0xfffffff;
    v26 = (v22 >> 28) + (v5 + v25);
    a1->f0x20_32 = (uint32_t)v26 & 0xfffffff;
    v27 = v25 + v4;
    a1->f0x24_32 = (uint32_t)(v26 >> 28) + v9;
    a1->f0x0_32 = (uint32_t)v27 & 0xfffffff;
    a1->f0x4_32 = (uint32_t)(v27 >> 28) + v8;
    return;
}
