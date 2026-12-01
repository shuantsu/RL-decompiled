/* sub_1412f4600 @ 0x1412f4600
 * 687 bytes, 1 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412f4600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412f4600_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412f4600_1 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f4600_1) == 56, "");

struct s_1412f4600_0 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f4600_0) == 56, "");

struct s_1412f4600_2 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f4600_2) == 56, "");

struct s_1412f4600_3 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f4600_3) == 56, "");

// 0x1412f4600 sub_1412f4600 (687 bytes)
// likely: that there is no result (heuristic)
void sub_1412f4600(struct s_1412f4600_0 *a1, struct s_1412f4600_1 *a2, struct s_1412f4600_2 *a3, struct s_1412f4600_3 *a4, uint32_t a5)
{
    uint32_t v1;
    int64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41;

    v1 = a5;
    v2 = a2->f0x0_32 - (uint64_t)a3->f0x0_32;
    a1->f0x0_32 = v2;
    v3 = a2->f0x4_32 - (uint64_t)a3->f0x4_32 + (v2 >> 32);
    a1->f0x4_32 = v3;
    v4 = a2->f0x8_32 - (uint64_t)a3->f0x8_32 + (v3 >> 32);
    a1->f0x8_32 = v4;
    v5 = a2->f0xc_32 - (uint64_t)a3->f0xc_32 + (v4 >> 32);
    a1->f0xc_32 = v5;
    v6 = a2->f0x10_32 - (uint64_t)a3->f0x10_32 + (v5 >> 32);
    a1->f0x10_32 = v6;
    v7 = a2->f0x14_32 - (uint64_t)a3->f0x14_32 + (v6 >> 32);
    a1->f0x14_32 = v7;
    v8 = a2->f0x18_32 - (uint64_t)a3->f0x18_32 + (v7 >> 32);
    a1->f0x18_32 = v8;
    v9 = a2->f0x1c_32 - (uint64_t)a3->f0x1c_32 + (v8 >> 32);
    a1->f0x1c_32 = v9;
    v10 = a2->f0x20_32 - (uint64_t)a3->f0x20_32 + (v9 >> 32);
    a1->f0x20_32 = v10;
    v11 = a2->f0x24_32 - (uint64_t)a3->f0x24_32 + (v10 >> 32);
    a1->f0x24_32 = v11;
    v12 = a2->f0x28_32 - (uint64_t)a3->f0x28_32 + (v11 >> 32);
    a1->f0x28_32 = v12;
    v13 = a2->f0x2c_32 - (uint64_t)a3->f0x2c_32 + (v12 >> 32);
    a1->f0x2c_32 = v13;
    v14 = a2->f0x30_32 - (uint64_t)a3->f0x30_32 + (v13 >> 32);
    a1->f0x30_32 = v14;
    v15 = a2->f0x34_32 - (uint64_t)a3->f0x34_32 + (v14 >> 32);
    a1->f0x34_32 = v15;
    v16 = (uint32_t)(v15 >> 32) + v1;
    v17 = (v16 & a4->f0x0_32) + (uint32_t)v2;
    v18 = a1->f0x4_32;
    a1->f0x0_32 = v17;
    v19 = (a4->f0x4_32 & v16) + (v17 >> 32) + v18;
    v20 = a1->f0x8_32;
    a1->f0x4_32 = v19;
    v21 = (v19 >> 32) + (a4->f0x8_32 & v16) + v20;
    v22 = a1->f0xc_32;
    a1->f0x8_32 = v21;
    v23 = (v21 >> 32) + (a4->f0xc_32 & v16) + v22;
    v24 = a1->f0x10_32;
    a1->f0xc_32 = v23;
    v25 = (v23 >> 32) + (a4->f0x10_32 & v16) + v24;
    v26 = a1->f0x14_32;
    a1->f0x10_32 = v25;
    v27 = (v25 >> 32) + (a4->f0x14_32 & v16) + v26;
    v28 = a1->f0x18_32;
    a1->f0x14_32 = v27;
    v29 = (v27 >> 32) + (a4->f0x18_32 & v16) + v28;
    v30 = a1->f0x1c_32;
    a1->f0x18_32 = v29;
    v31 = (v29 >> 32) + (a4->f0x1c_32 & v16) + v30;
    v32 = a1->f0x20_32;
    a1->f0x1c_32 = v31;
    v33 = (v31 >> 32) + (a4->f0x20_32 & v16) + v32;
    v34 = a1->f0x24_32;
    a1->f0x20_32 = v33;
    v35 = (v33 >> 32) + (a4->f0x24_32 & v16) + v34;
    a1->f0x24_32 = v35;
    v36 = (v35 >> 32) + (a4->f0x28_32 & v16) + a1->f0x28_32;
    v37 = a1->f0x2c_32;
    a1->f0x28_32 = v36;
    v38 = (v36 >> 32) + (a4->f0x2c_32 & v16) + v37;
    v39 = a1->f0x30_32;
    a1->f0x2c_32 = v38;
    v40 = (v38 >> 32) + (a4->f0x30_32 & v16) + v39;
    v41 = a1->f0x34_32;
    a1->f0x30_32 = v40;
    a1->f0x34_32 = (a4->f0x34_32 & v16) + (v40 >> 32) + v41;
    return;
}
