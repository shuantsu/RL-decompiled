/* sub_1412f5950 @ 0x1412f5950
 * 943 bytes, 1 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f5966 __chkstk
 *   0x1412f5971 sub_1412b3e30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412f5950(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1412f5950_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1412f5950_0) == 64, "");

// 0x1412f5950 sub_1412f5950 (943 bytes)
// likely: that there is no result (heuristic)
void sub_1412f5950(struct s_1412f5950_0 *a1)
{
    int64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v14, v15, v18, v20;
    uint64_t v10, v22, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint32_t v13, v16, v17, v19, v21, v23, v26;
    uint8_t local_50[8];

    __chkstk();
    sub_1412b3e30(a1);
    v1 = (uint64_t)a1->f0x0_32 + 0xfffffffff0000001;
    v2 = (uint64_t)a1->f0x4_32 + 0xfffffffff0000001 + (v1 >> 28);
    v3 = (uint64_t)a1->f0x8_32 + 0xfffffffff0000001 + (v2 >> 28);
    v4 = (uint64_t)a1->f0xc_32 + 0xfffffffff0000001 + (v3 >> 28);
    v5 = (uint64_t)a1->f0x10_32 + 0xfffffffff0000001 + (v4 >> 28);
    v6 = (uint64_t)a1->f0x14_32 + 0xfffffffff0000001 + (v5 >> 28);
    v7 = (uint64_t)a1->f0x18_32 + 0xfffffffff0000001 + (v6 >> 28);
    v8 = (uint64_t)a1->f0x1c_32 + 0xfffffffff0000001 + (v7 >> 28);
    v9 = (uint64_t)a1->f0x20_32 + 0xfffffffff0000002 + (v8 >> 28);
    v10 = (uint64_t)a1->f0x24_32 + 0xfffffffff0000001;
    *(uint32_u *)local_50 = v9;
    v11 = v10 + (v9 >> 28);
    v12 = (uint64_t)a1->f0x28_32 + 0xfffffffff0000001 + (v11 >> 28);
    v13 = (uint32_t)v12 & 0xfffffff;
    v14 = (uint64_t)a1->f0x2c_32 + 0xfffffffff0000001 + (v12 >> 28);
    a1->f0x28_32 = v13;
    v15 = (uint64_t)a1->f0x30_32 + 0xfffffffff0000001 + (v14 >> 28);
    v16 = (uint32_t)v14 & 0xfffffff;
    v17 = (uint32_t)v15 & 0xfffffff;
    v18 = (uint64_t)a1->f0x34_32 + 0xfffffffff0000001 + (v15 >> 28);
    a1->f0x30_32 = v17;
    a1->f0x2c_32 = v16;
    v19 = (uint32_t)v18 & 0xfffffff;
    a1->f0x34_32 = v19;
    v20 = (uint64_t)a1->f0x38_32 + 0xfffffffff0000001 + (v18 >> 28);
    v21 = (uint32_t)v20 & 0xfffffff;
    a1->f0x38_32 = v21;
    v22 = (v20 >> 28) + ((uint64_t)a1->f0x3c_32 + 0xfffffffff0000001);
    v23 = (uint32_t)v22 & 0xfffffff;
    a1->f0x3c_32 = v23;
    v24 = (uint32_t)(v22 >> 28) & 0xfffffff;
    v25 = v24 + ((uint32_t)v1 & 0xfffffff);
    v26 = *(uint64_u *)local_50;
    a1->f0x0_32 = (uint32_t)v25 & 0xfffffff;
    v27 = (v25 >> 28) + (v24 + ((uint32_t)v2 & 0xfffffff));
    a1->f0x4_32 = (uint32_t)v27 & 0xfffffff;
    v28 = (v27 >> 28) + (v24 + ((uint32_t)v3 & 0xfffffff));
    a1->f0x8_32 = (uint32_t)v28 & 0xfffffff;
    v29 = (v28 >> 28) + (v24 + ((uint32_t)v4 & 0xfffffff));
    a1->f0xc_32 = (uint32_t)v29 & 0xfffffff;
    v30 = (v29 >> 28) + (v24 + ((uint32_t)v5 & 0xfffffff));
    a1->f0x10_32 = (uint32_t)v30 & 0xfffffff;
    v31 = (v30 >> 28) + (v24 + ((uint32_t)v6 & 0xfffffff));
    a1->f0x14_32 = (uint32_t)v31 & 0xfffffff;
    v32 = (v31 >> 28) + (v24 + ((uint32_t)v7 & 0xfffffff));
    a1->f0x18_32 = (uint32_t)v32 & 0xfffffff;
    v33 = (v32 >> 28) + (v24 + ((uint32_t)v8 & 0xfffffff));
    a1->f0x1c_32 = (uint32_t)v33 & 0xfffffff;
    v34 = (v26 & 0xfffffff) + (uint64_t)((uint32_t)(v22 >> 28) & 0xffffffe) + (v33 >> 28);
    a1->f0x20_32 = (uint32_t)v34 & 0xfffffff;
    v35 = (v34 >> 28) + (v24 + ((uint32_t)v11 & 0xfffffff));
    a1->f0x24_32 = (uint32_t)v35 & 0xfffffff;
    v36 = v13 + (v24 + (v35 >> 28));
    a1->f0x28_32 = (uint32_t)v36 & 0xfffffff;
    v37 = v16 + (v24 + (v36 >> 28));
    a1->f0x2c_32 = (uint32_t)v37 & 0xfffffff;
    v38 = v17 + (v24 + (v37 >> 28));
    a1->f0x30_32 = (uint32_t)v38 & 0xfffffff;
    v39 = v19 + (v24 + (v38 >> 28));
    a1->f0x34_32 = (uint32_t)v39 & 0xfffffff;
    v40 = v21 + (v24 + (v39 >> 28));
    a1->f0x38_32 = (uint32_t)v40 & 0xfffffff;
    a1->f0x3c_32 = (uint32_t)(v23 + (v24 + (v40 >> 28))) & 0xfffffff;
    return;
}
