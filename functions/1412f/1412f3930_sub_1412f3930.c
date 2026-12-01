/* sub_1412f3930 @ 0x1412f3930
 * 887 bytes, 1 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412f3930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f3930_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1412f3930_1) == 56, "");

struct s_1412f3930_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1412f3930_0) == 56, "");

struct s_1412f3930_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1412f3930_2) == 56, "");

// 0x1412f3930 sub_1412f3930 (887 bytes)
// likely: that there is no result (heuristic)
void sub_1412f3930(struct s_1412f3930_0 *a1, struct s_1412f3930_1 *a2, struct s_1412f3930_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v21, v24, v25,
        v27, v30, v32, v34, v36, v38, v40, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    int64_t v17, v18, v20, v22, v23, v26, v28, v29, v31, v33, v35, v37, v39, v41;
    uint32_t v42;

    v1 = a2->f0x0_32 + (uint64_t)a3->f0x0_32;
    a1->f0x0_32 = v1;
    v2 = a2->f0x4_32 + (uint64_t)a3->f0x4_32 + (v1 >> 32);
    a1->f0x4_32 = v2;
    v3 = a2->f0x8_32 + (uint64_t)a3->f0x8_32 + (v2 >> 32);
    a1->f0x8_32 = v3;
    v4 = a2->f0xc_32 + (uint64_t)a3->f0xc_32 + (v3 >> 32);
    a1->f0xc_32 = v4;
    v5 = a2->f0x10_32 + (uint64_t)a3->f0x10_32 + (v4 >> 32);
    a1->f0x10_32 = v5;
    v6 = a2->f0x14_32 + (uint64_t)a3->f0x14_32 + (v5 >> 32);
    a1->f0x14_32 = v6;
    v7 = a2->f0x18_32 + (uint64_t)a3->f0x18_32 + (v6 >> 32);
    a1->f0x18_32 = v7;
    v8 = a2->f0x1c_32 + (uint64_t)a3->f0x1c_32 + (v7 >> 32);
    a1->f0x1c_32 = v8;
    v9 = a2->f0x20_32 + (uint64_t)a3->f0x20_32 + (v8 >> 32);
    a1->f0x20_32 = v9;
    v10 = a2->f0x24_32 + (uint64_t)a3->f0x24_32 + (v9 >> 32);
    a1->f0x24_32 = v10;
    v11 = a2->f0x28_32 + (uint64_t)a3->f0x28_32 + (v10 >> 32);
    a1->f0x28_32 = v11;
    v12 = a2->f0x2c_32 + (uint64_t)a3->f0x2c_32 + (v11 >> 32);
    a1->f0x2c_32 = v12;
    v13 = a2->f0x30_32 + (uint64_t)a3->f0x30_32 + (v12 >> 32);
    a1->f0x30_32 = v13;
    v14 = a2->f0x34_32 + (uint64_t)a3->f0x34_32 + (v13 >> 32);
    a1->f0x34_32 = v14;
    v15 = (uint64_t)a1->f0x4_32 + 0xffffffffdc873d6e;
    v16 = (uint64_t)a1->f0xc_32 + 0xffffffffde933d8e;
    v17 = (uint64_t)(uint32_t)v1 + 0xffffffff54a7bb0d;
    a1->f0x0_32 = v17;
    v18 = v15 + (v17 >> 32);
    v19 = a1->f0x8_32;
    a1->f0x4_32 = v18;
    v20 = (v18 >> 32) + -2378534741 + v19;
    v21 = a1->f0x10_32;
    a1->f0x8_32 = v20;
    v22 = v16 + (v20 >> 32);
    a1->f0xc_32 = v22;
    v23 = (v22 >> 32) + -2933274256 + v21;
    v24 = (uint64_t)a1->f0x18_32 + 0xffffffff8335dc17;
    v25 = a1->f0x14_32;
    a1->f0x10_32 = v23;
    v26 = (v23 >> 32) + -3293502281 + v25;
    v27 = a1->f0x1c_32;
    a1->f0x14_32 = v26;
    v28 = v24 + (v26 >> 32);
    a1->f0x18_32 = v28;
    v29 = (v28 >> 32) + -4294967295 + v27;
    v30 = a1->f0x20_32;
    a1->f0x1c_32 = v29;
    v31 = (v29 >> 32) + -4294967295 + v30;
    v32 = a1->f0x24_32;
    a1->f0x20_32 = v31;
    v33 = (v31 >> 32) + -4294967295 + v32;
    v34 = a1->f0x28_32;
    a1->f0x24_32 = v33;
    v35 = (v33 >> 32) + -4294967295 + v34;
    v36 = a1->f0x2c_32;
    a1->f0x28_32 = v35;
    v37 = (v35 >> 32) + -4294967295 + v36;
    v38 = a1->f0x30_32;
    a1->f0x2c_32 = v37;
    v39 = (v37 >> 32) + -4294967295 + v38;
    v40 = a1->f0x34_32;
    a1->f0x30_32 = v39;
    v41 = v40 + 0xffffffffc0000001 + (v39 >> 32);
    a1->f0x34_32 = v41;
    v42 = (v41 >> 32) + (v14 >> 32);
    v43 = a1->f0x4_32;
    v44 = a1->f0x0_32 + ((uint64_t)v42 & 0xab5844f3);
    a1->f0x0_32 = v44;
    v45 = (v42 & 0x2378c292) + (v44 >> 32) + v43;
    v46 = a1->f0x8_32;
    a1->f0x4_32 = v45;
    v47 = ((uint64_t)v42 & 0x8dc58f55) + (v45 >> 32) + v46;
    v48 = a1->f0xc_32;
    a1->f0x8_32 = v47;
    v49 = (v42 & 0x216cc272) + (v47 >> 32) + v48;
    v50 = a1->f0x10_32;
    a1->f0xc_32 = v49;
    v51 = ((uint64_t)v42 & 0xaed63690) + (v49 >> 32) + v50;
    a1->f0x10_32 = v51;
    v52 = (v51 >> 32) + ((uint64_t)v42 & 0xc44edb49) + a1->f0x14_32;
    v53 = a1->f0x18_32;
    a1->f0x14_32 = v52;
    v54 = a1->f0x1c_32;
    v55 = (v42 & 0x7cca23e9) + (v52 >> 32) + v53;
    a1->f0x18_32 = v55;
    v56 = (v55 >> 32) + v42 + v54;
    v57 = a1->f0x20_32;
    a1->f0x1c_32 = v56;
    v58 = (v56 >> 32) + v42 + v57;
    v59 = a1->f0x24_32;
    a1->f0x20_32 = v58;
    v60 = a1->f0x28_32;
    v61 = v59 + (v42 + (v58 >> 32));
    a1->f0x24_32 = v61;
    v62 = a1->f0x2c_32;
    v63 = v60 + (v42 + (v61 >> 32));
    a1->f0x28_32 = v63;
    v64 = a1->f0x30_32;
    v65 = v62 + (v42 + (v63 >> 32));
    a1->f0x2c_32 = v65;
    v66 = v64 + (v42 + (v65 >> 32));
    v67 = a1->f0x34_32;
    a1->f0x30_32 = v66;
    a1->f0x34_32 = (v42 & 0x3fffffff) + (v66 >> 32) + v67;
    return;
}
