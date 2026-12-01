/* sub_1412aaa20 @ 0x1412aaa20
 * 2407 bytes, 1 blocks, 541 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412aaa36 __chkstk
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412aaa20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412aa4d0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1412aaa20_0 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412aaa20_0) == 40, "");

struct s_1412aaa20_1 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412aaa20_1) == 40, "");

struct s_1412aaa20_2 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412aaa20_2) == 40, "");

// 0x1412aaa20 sub_1412aaa20 (2407 bytes)
// likely: that there is no result (heuristic)
void sub_1412aaa20(struct s_1412aaa20_0 *a1, struct s_1412aaa20_1 *a2, struct s_1412aaa20_2 *a3)
{
    int32_t v1, v2, v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v19, v23, v33;
    uint64_t v9, v10, v11, v18, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35,
        v38, v39, v42, v44, v46, v48, v49, v51, v52, v54, v56, v57;
    int64_t v36, v37, v40, v41, v43, v45, v47, v50, v53, v55;
    uint8_t local_100[8];
    uint8_t local_f0[8];

    __chkstk();
    v1 = a2->f0x0_32;
    v2 = a3->f0x14_32;
    v3 = a3->f0x1c_32;
    v4 = a2->f0x14_32;
    v5 = a2->f0x1c_32;
    v6 = a3->f0x20_32;
    v7 = a3->f0x10_32;
    v8 = a3->f0x18_32;
    v9 = (int32_t)a2->f0x18_32;
    v10 = (int32_t)a2->f0x20_32;
    v11 = (int32_t)a3->f0x0_32;
    v12 = a2->f0x4_32;
    v13 = a2->f0x8_32;
    v14 = a2->f0xc_32;
    v15 = a2->f0x10_32;
    v16 = a2->f0x24_32;
    *(uint32_u *)local_f0 = a3->f0x4_32;
    *(uint32_u *)local_100 = a3->f0x8_32;
    v17 = a3->f0xc_32;
    v18 = v16 << 1;
    v19 = a3->f0x24_32;
    v20 = (int32_t)(a2->f0x4_32 << 1);
    v21 = (int32_t)(a3->f0x24_32 * 19);
    v22 = v14 << 1;
    v23 = *(uint32_u *)local_100;
    v24 = v3 * 19;
    v25 = v4 << 1;
    v26 = v5 << 1;
    v27 = v2 * 19;
    v28 = (int32_t)(a3->f0x20_32 * 19);
    v29 = v8 * 19;
    v30 = v7 * 19;
    v31 = v23 * 19;
    v32 = v17 * 19;
    *(uint64_u *)local_100 = v10;
    v33 = *(uint32_u *)local_f0;
    *(uint64_u *)local_f0 = v33;
    v34 = v33 * 19 * v18 + v1 * v11 + v13 * v28 + v15 * v29 + v9 * v30 + *(uint64_u *)local_100 * v31 + v32 * v26 + v27 * v25 + v24 * v22 + v21 * v20;
    v35 = v7 * (int64_t)v1 + v23 * (int64_t)v13 + v11 * v15 + v28 * v9 + v29 * *(uint64_u *)local_100 + v33 * v22 + v17 * v20 + v26 * v24 + v25 * v21 + v27 * v18;
    v36 = v34 + 0x2000000;
    v37 = v35 + 0x2000000;
    v38 = v12 * v11 + v14 * v28 + v4 * v29 + *(uint64_u *)local_f0 * v1 + v5 * v30 + v16 * v31 + *(uint64_u *)local_100 * v32 + v9 * v27 + v15 * v24 + v13 * v21 + (v36 >> 26);
    v39 = v12 * (int64_t)v7 + v14 * (int64_t)v23 + v2 * (int64_t)v1 + v4 * v11 + v5 * v28 + v16 * v29 + v17 * (int64_t)v13 + *(uint64_u *)local_f0 * v15 + *(uint64_u *)local_100 * v24 + v9 * v21 + (v37 >> 26);
    v40 = v39 + 0x1000000;
    v41 = v38 + 0x1000000;
    v42 = v23 * (int64_t)v1 + v11 * v13 + v28 * v15 + v29 * v9 + v30 * *(uint64_u *)local_100 + *(uint64_u *)local_f0 * v20 + v26 * v27 + v25 * v24 + v32 * v18 + v22 * v21 + (v41 >> 25);
    v43 = v42 + 0x2000000;
    v44 = v8 * (int64_t)v1 + v7 * (int64_t)v13 + v2 * v20 + v23 * (int64_t)v15 + v11 * v9 + v28 * *(uint64_u *)local_100 + *(uint64_u *)local_f0 * v25 + v17 * v22 + v26 * v21 + v24 * v18 + (v40 >> 25);
    v45 = v44 + 0x2000000;
    v46 = v12 * (int64_t)v23 + v14 * v11 + v4 * v28 + v5 * v29 + v17 * (int64_t)v1 + v16 * v30 + *(uint64_u *)local_f0 * v13 + *(uint64_u *)local_100 * v27 + v9 * v24 + v15 * v21 + (v43 >> 26);
    v47 = v46 + 0x1000000;
    v48 = v3 * (int64_t)v1 + v14 * (int64_t)v7 + v4 * (int64_t)v23 + v2 * (int64_t)v13 + v5 * v11 + v16 * v28 + v17 * (int64_t)v15 + *(uint64_u *)local_f0 * v9 + *(uint64_u *)local_100 * v21 + v8 * (int64_t)v12 + (v45 >> 26);
    v49 = v35 + ((v47 >> 25) - ((uint64_t)v37 & 0xfffffffffc000000));
    v50 = v48 + 0x1000000;
    v51 = v49 + 0x2000000;
    v52 = v8 * (int64_t)v13 + v3 * v20 + v2 * v22 + v7 * (int64_t)v15 + v23 * v9 + *(uint64_u *)local_f0 * v26 + v11 * *(uint64_u *)local_100 + v17 * v25 + v21 * v18 + v6 * (int64_t)v1 + (v50 >> 25);
    v53 = v52 + 0x2000000;
    v54 = v19 * (int64_t)v1 + v3 * (int64_t)v13 + v4 * (int64_t)v7 + v5 * (int64_t)v23 + v2 * (int64_t)v15 + v16 * v11 + v17 * v9 + *(uint64_u *)local_f0 * *(uint64_u *)local_100 + v6 * (int64_t)v12 + v8 * (int64_t)v14 + (v53 >> 26);
    v55 = v54 + 0x1000000;
    v56 = v34 + ((v55 >> 25) * 19 - ((uint64_t)v36 & 0xfffffffffc000000));
    v57 = v56 + 0x2000000;
    a1->f0x0_32 = (uint32_t)v56 - ((uint32_t)v57 & 0xfc000000);
    a1->f0x8_32 = (uint32_t)v42 - ((uint32_t)v43 & 0xfc000000);
    a1->f0x4_32 = (uint32_t)(v57 >> 26) - ((uint32_t)v41 & 0xfe000000) + (uint32_t)v38;
    a1->f0xc_32 = (uint32_t)v46 - ((uint32_t)v47 & 0xfe000000);
    a1->f0x10_32 = (uint32_t)v49 - ((uint32_t)v51 & 0xfc000000);
    a1->f0x14_32 = (uint32_t)(v51 >> 26) - ((uint32_t)v40 & 0xfe000000) + (uint32_t)v39;
    a1->f0x18_32 = (uint32_t)v44 - ((uint32_t)v45 & 0xfc000000);
    a1->f0x24_32 = (uint32_t)v54 - ((uint32_t)v55 & 0xfe000000);
    a1->f0x1c_32 = (uint32_t)v48 - ((uint32_t)v50 & 0xfe000000);
    a1->f0x20_32 = (uint32_t)v52 - ((uint32_t)v53 & 0xfc000000);
    return;
}
