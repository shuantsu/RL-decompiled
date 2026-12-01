/* sub_140f751c0 @ 0x140f751c0
 * 1790 bytes, 1 blocks, 368 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f75876 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140f751c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0b740_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct class_141a60ec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140f751c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[4];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f751c0_0) == 140, "");

struct s_140f751c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f751c0_3) == 60, "");

// 0x140f751c0 sub_140f751c0 (1790 bytes)
// likely: the result (heuristic)
struct class_141a60ec0 *sub_140f751c0(struct s_140f751c0_0 *a1, struct class_141a60ec0 *a2, uint64_t a3, struct s_140f751c0_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    uint128_t v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    a2->vt = (void *)a3;
    v1 = a1->f0x14_f32;
    v2 = a1->f0x18_f32;
    v3 = a4->f0x34_f32;
    v4 = a4->f0x30_f32;
    v5 = a1->f0x10_f32;
    v6 = a4->f0x38_f32;
    v7 = a1->f0x20_f32;
    v8 = a4->f0x4_f32;
    v9 = a4->f0x24_f32;
    v10 = a4->f0x8_f32;
    v11 = a4->f0x28_f32;
    *(uint32_u *)&local_f8[12] = 0;
    *(uint32_u *)&local_e8[12] = 0;
    v12 = v4 * v5 + v3 * v1 + v6 * v2 + a1->f0x40_f32;
    v13 = a4->f0x10_f32;
    v14 = a4->f0x18_f32;
    v15 = a4->f0x0_f32;
    v16 = v4 * a1->f0x30_f32 + v3 * a1->f0x34_f32 + v6 * a1->f0x38_f32 + a1->f0x48_f32;
    v17 = v4 * v7 + v3 * a1->f0x24_f32 + v6 * a1->f0x28_f32 + a1->f0x44_f32;
    v18 = a4->f0x14_f32;
    v19 = a4->f0x20_f32;
    v20 = a1->f0x24_f32;
    v21 = v15 * v7 + v13 * v20 + v19 * a1->f0x28_f32;
    *(uint32_u *)&local_d8[12] = 0;
    v22 = v9 * a1->f0x28_f32;
    *(uint32_u *)&local_c8[12] = 0;
    v23 = a1->f0x38_f32;
    v24 = a1->f0x34_f32;
    v25 = a1->f0x30_f32;
    v26 = insert128(*(uint128_u *)local_d8, as_u32(v21), 0, 32);
    v27 = insert128(v_shuffle32x4(v26, v26, 1, 0, 6, 7), as_u32(v8 * v7 + v18 * v20 + v22), 0, 32);
    v28 = insert128(*(uint128_u *)local_e8, as_u32(v15 * v5 + v13 * v1 + v19 * v2), 0, 32);
    v29 = insert128(v_shuffle32x4(v28, v28, 1, 0, 6, 7), as_u32(v8 * v5 + v18 * v1 + v9 * v2), 0, 32);
    v30 = insert128(v_shuffle32x4(v27, v27, 2, 1, 4, 7), as_u32(v10 * v7 + v14 * v20 + v11 * a1->f0x28_f32), 0, 32);
    v31 = insert128(v_shuffle32x4(v29, v29, 2, 1, 4, 7), as_u32(v10 * v5 + v14 * v1 + v11 * v2), 0, 32);
    v32 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    *(uint128_u *)((void *)a2 + 16) = v33;
    *(uint128_u *)local_e8 = v33;
    v34 = *(uint128_u *)local_c8;
    *(uint128_u *)((void *)a2 + 32) = v32;
    v35 = insert128(v34, as_u32(v15 * v25 + v13 * v24 + v19 * v23), 0, 32);
    *(uint128_u *)local_d8 = v32;
    v36 = *(uint128_u *)local_f8;
    v37 = insert128(v_shuffle32x4(v35, v35, 1, 0, 6, 7), as_u32(v18 * v24 + v8 * v25 + v9 * v23), 0, 32);
    v38 = insert128(v_shuffle32x4(v37, v37, 2, 1, 4, 7), as_u32(v14 * v24 + v10 * v25 + v11 * v23), 0, 32);
    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    *(uint128_u *)((void *)a2 + 48) = v39;
    *(uint128_u *)local_c8 = v39;
    v40 = insert128(v36, as_u32(v12), 0, 32);
    v41 = insert128(v_shuffle32x4(v40, v40, 1, 0, 6, 7), as_u32(v17), 0, 32);
    v42 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), as_u32(v16), 0, 32);
    v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    *(uint128_u *)((void *)a2 + 64) = v43;
    v44 = a4->f0x34_f32;
    v45 = a1->f0x54_f32;
    *(uint128_u *)local_f8 = v43;
    v46 = a1->f0x50_f32;
    v47 = a1->f0x58_f32;
    v48 = a4->f0x30_f32;
    v49 = a4->f0x38_f32;
    v50 = a1->f0x60_f32;
    v51 = a4->f0x4_f32;
    v52 = a4->f0x24_f32;
    v53 = a4->f0x18_f32;
    v54 = a4->f0x28_f32;
    *(uint32_u *)&local_f8[12] = 0;
    *(uint32_u *)&local_e8[12] = 0;
    v55 = v48 * v46 + v44 * v45 + v49 * v47 + a1->f0x80_f32;
    v56 = a4->f0x0_f32;
    v57 = a4->f0x8_f32;
    v58 = a4->f0x10_f32;
    v59 = v48 * a1->f0x70_f32 + v44 * a1->f0x74_f32 + v49 * a1->f0x78_f32 + a1->f0x88_f32;
    v60 = v48 * v50 + v44 * a1->f0x64_f32 + v49 * a1->f0x68_f32 + a1->f0x84_f32;
    v61 = a4->f0x14_f32;
    v62 = a4->f0x20_f32;
    v63 = a1->f0x64_f32;
    v64 = v56 * v50 + v58 * v63 + v62 * a1->f0x68_f32;
    *(uint32_u *)&local_d8[12] = 0;
    v65 = v52 * a1->f0x68_f32;
    *(uint32_u *)&local_c8[12] = 0;
    v66 = a1->f0x70_f32;
    v67 = a1->f0x74_f32;
    v68 = a1->f0x78_f32;
    v69 = insert128(*(uint128_u *)local_d8, as_u32(v64), 0, 32);
    v70 = insert128(v_shuffle32x4(v69, v69, 1, 0, 6, 7), as_u32(v51 * v50 + v61 * v63 + v65), 0, 32);
    v71 = insert128(v_shuffle32x4(v70, v70, 2, 1, 4, 7), as_u32(v57 * v50 + v53 * v63 + v54 * a1->f0x68_f32), 0, 32);
    *(uint128_u *)((void *)a2 + 96) = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v72 = *(uint128_u *)local_f8;
    v73 = insert128(*(uint128_u *)local_e8, as_u32(v56 * v46 + v58 * v45 + v62 * v47), 0, 32);
    v74 = insert128(v_shuffle32x4(v73, v73, 1, 0, 6, 7), as_u32(v51 * v46 + v61 * v45 + v52 * v47), 0, 32);
    v75 = insert128(v_shuffle32x4(v74, v74, 2, 1, 4, 7), as_u32(v57 * v46 + v53 * v45 + v54 * v47), 0, 32);
    *(uint128_u *)((void *)a2 + 80) = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
    v76 = insert128(*(uint128_u *)local_c8, as_u32(v56 * v66 + v58 * v67 + v62 * v68), 0, 32);
    v77 = insert128(v_shuffle32x4(v76, v76, 1, 0, 6, 7), as_u32(v51 * v66 + v61 * v67 + v52 * v68), 0, 32);
    v78 = insert128(v_shuffle32x4(v77, v77, 2, 1, 4, 7), as_u32(v57 * v66 + v53 * v67 + v54 * v68), 0, 32);
    *(uint128_u *)((void *)a2 + 112) = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
    v79 = insert128(v72, as_u32(v55), 0, 32);
    v80 = insert128(v_shuffle32x4(v79, v79, 1, 0, 6, 7), as_u32(v60), 0, 32);
    v81 = insert128(v_shuffle32x4(v80, v80, 2, 1, 4, 7), as_u32(v59), 0, 32);
    *(uint128_u *)((void *)a2 + 128) = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
    a2->f0x8_64 = a1->f0x8_64;
    *(uint128_u *)((void *)a2 + 144) = *(uint128_u *)((void *)a1 + 144);
    *(uint128_u *)((void *)a2 + 160) = *(uint128_u *)((void *)a1 + 160);
    *(uint128_u *)((void *)a2 + 176) = *(uint128_u *)((void *)a1 + 176);
    *(uint128_u *)((void *)a2 + 192) = *(uint128_u *)((void *)a1 + 192);
    *(uint128_u *)((void *)a2 + 208) = *(uint128_u *)((void *)a1 + 208);
    *(uint128_u *)((void *)a2 + 224) = *(uint128_u *)((void *)a1 + 224);
    *(uint128_u *)((void *)a2 + 240) = *(uint128_u *)((void *)a1 + 240);
    *(uint128_u *)((void *)a2 + 256) = *(uint128_u *)((void *)a1 + 256);
    return a2;
}
