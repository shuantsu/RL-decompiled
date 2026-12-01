/* sub_140f758c0 @ 0x140f758c0
 * 1874 bytes, 1 blocks, 370 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f75fca __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140f758c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0b740_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f758c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[4];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[4];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f758c0_0) == 268, "");

struct class_141a60ec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140f758c0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f758c0_3) == 60, "");

// 0x140f758c0 sub_140f758c0 (1874 bytes)
// likely: the result (heuristic)
struct class_141a60ec0 *sub_140f758c0(struct s_140f758c0_0 *a1, struct class_141a60ec0 *a2, uint64_t a3, struct s_140f758c0_3 *a4)
{
    uint128_t v1, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    a2->vt = (void *)a1->f0x0_64;
    v1 = *(uint128_u *)((void *)a1 + 16);
    *(uint32_u *)&local_f8[12] = 0;
    *(uint128_u *)((void *)a2 + 16) = v1;
    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)((void *)a1 + 32);
    *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)((void *)a1 + 48);
    *(uint128_u *)((void *)a2 + 64) = *(uint128_u *)((void *)a1 + 64);
    *(uint128_u *)((void *)a2 + 80) = *(uint128_u *)((void *)a1 + 80);
    *(uint128_u *)((void *)a2 + 96) = *(uint128_u *)((void *)a1 + 96);
    *(uint128_u *)((void *)a2 + 112) = *(uint128_u *)((void *)a1 + 112);
    *(uint128_u *)((void *)a2 + 128) = *(uint128_u *)((void *)a1 + 128);
    a2->f0x8_64 = a3;
    v2 = a4->f0x34_f32;
    v3 = a4->f0x30_f32;
    v4 = a4->f0x38_f32;
    v5 = a1->f0x94_f32;
    v6 = a1->f0x90_f32;
    v7 = a1->f0x98_f32;
    v8 = a1->f0xa0_f32;
    v9 = a4->f0x14_f32;
    v10 = a4->f0x24_f32;
    v11 = a4->f0x18_f32;
    v12 = a4->f0x28_f32;
    v13 = v3 * v6 + v2 * v5 + v4 * v7 + a1->f0xc0_f32;
    v14 = a4->f0x10_f32;
    v15 = a4->f0x8_f32;
    v16 = a4->f0x0_f32;
    v17 = v3 * a1->f0xb0_f32 + v2 * a1->f0xb4_f32 + v4 * a1->f0xb8_f32 + a1->f0xc8_f32;
    v18 = v3 * v8 + v2 * a1->f0xa4_f32 + v4 * a1->f0xa8_f32 + a1->f0xc4_f32;
    v19 = a4->f0x4_f32;
    v20 = a4->f0x20_f32;
    *(uint32_u *)&local_e8[12] = 0;
    *(uint32_u *)&local_d8[12] = 0;
    v21 = a1->f0xa4_f32;
    *(uint32_u *)&local_c8[12] = 0;
    v22 = a1->f0xa8_f32;
    v23 = a1->f0xb8_f32;
    v24 = a1->f0xb0_f32;
    v25 = a1->f0xb4_f32;
    v26 = insert128(*(uint128_u *)local_d8, as_u32(v16 * v8 + v14 * v21 + v20 * v22), 0, 32);
    v27 = insert128(v_shuffle32x4(v26, v26, 1, 0, 6, 7), as_u32(v19 * v8 + v9 * v21 + v10 * v22), 0, 32);
    v28 = insert128(*(uint128_u *)local_e8, as_u32(v16 * v6 + v14 * v5 + v20 * v7), 0, 32);
    v29 = insert128(v_shuffle32x4(v28, v28, 1, 0, 6, 7), as_u32(v19 * v6 + v9 * v5 + v10 * v7), 0, 32);
    v30 = insert128(v_shuffle32x4(v29, v29, 2, 1, 4, 7), as_u32(v15 * v6 + v11 * v5 + v12 * v7), 0, 32);
    v31 = insert128(v_shuffle32x4(v27, v27, 2, 1, 4, 7), as_u32(v15 * v8 + v11 * v21 + v12 * a1->f0xa8_f32), 0, 32);
    v32 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    *(uint128_u *)local_e8 = v32;
    *(uint128_u *)((void *)a2 + 144) = v32;
    v33 = insert128(*(uint128_u *)local_c8, as_u32(v16 * v24 + v14 * v25 + v20 * v23), 0, 32);
    v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v35 = insert128(v_shuffle32x4(v33, v33, 1, 0, 6, 7), as_u32(v19 * v24 + v9 * v25 + v10 * v23), 0, 32);
    *(uint128_u *)local_d8 = v34;
    *(uint128_u *)((void *)a2 + 160) = v34;
    v36 = *(uint128_u *)local_f8;
    v37 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), as_u32(v15 * v24 + v11 * v25 + v12 * v23), 0, 32);
    v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    *(uint128_u *)((void *)a2 + 176) = v38;
    *(uint128_u *)local_c8 = v38;
    v39 = insert128(v36, as_u32(v13), 0, 32);
    v40 = insert128(v_shuffle32x4(v39, v39, 1, 0, 6, 7), as_u32(v18), 0, 32);
    v41 = insert128(v_shuffle32x4(v40, v40, 2, 1, 4, 7), as_u32(v17), 0, 32);
    v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    *(uint128_u *)((void *)a2 + 192) = v42;
    v43 = a4->f0x34_f32;
    v44 = a4->f0x30_f32;
    v45 = a4->f0x38_f32;
    v46 = a1->f0xd4_f32;
    v47 = a1->f0xd0_f32;
    v48 = a1->f0xd8_f32;
    v49 = a4->f0x4_f32;
    v50 = a1->f0xe0_f32;
    v51 = a4->f0x24_f32;
    v52 = a4->f0x18_f32;
    v53 = a4->f0x28_f32;
    *(uint128_u *)local_f8 = v42;
    *(uint32_u *)&local_f8[12] = 0;
    v54 = v44 * v47 + v43 * v46 + v45 * v48 + a1->f0x100_f32;
    v55 = a4->f0x0_f32;
    v56 = a4->f0x8_f32;
    v57 = a4->f0x10_f32;
    v58 = v44 * a1->f0xf0_f32 + v43 * a1->f0xf4_f32 + v45 * a1->f0xf8_f32 + a1->f0x108_f32;
    v59 = v44 * v50 + v43 * a1->f0xe4_f32 + v45 * a1->f0xe8_f32 + a1->f0x104_f32;
    v60 = a4->f0x14_f32;
    v61 = a4->f0x20_f32;
    *(uint32_u *)&local_e8[12] = 0;
    *(uint32_u *)&local_d8[12] = 0;
    v62 = a1->f0xe8_f32;
    *(uint32_u *)&local_c8[12] = 0;
    v63 = a1->f0xe4_f32;
    v64 = a1->f0xf0_f32;
    v65 = a1->f0xf4_f32;
    v66 = a1->f0xf8_f32;
    v67 = insert128(*(uint128_u *)local_d8, as_u32(v55 * v50 + v57 * v63 + v61 * v62), 0, 32);
    v68 = insert128(v_shuffle32x4(v67, v67, 1, 0, 6, 7), as_u32(v49 * v50 + v60 * v63 + v51 * v62), 0, 32);
    v69 = insert128(v_shuffle32x4(v68, v68, 2, 1, 4, 7), as_u32(v56 * v50 + v52 * v63 + v53 * a1->f0xe8_f32), 0, 32);
    v70 = insert128(*(uint128_u *)local_e8, as_u32(v55 * v47 + v57 * v46 + v61 * v48), 0, 32);
    v71 = insert128(v_shuffle32x4(v70, v70, 1, 0, 6, 7), as_u32(v49 * v47 + v60 * v46 + v51 * v48), 0, 32);
    v72 = insert128(v_shuffle32x4(v71, v71, 2, 1, 4, 7), as_u32(v56 * v47 + v52 * v46 + v53 * v48), 0, 32);
    *(uint128_u *)((void *)a2 + 208) = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v73 = insert128(*(uint128_u *)local_c8, as_u32(v55 * v64 + v57 * v65 + v61 * v66), 0, 32);
    v74 = insert128(v_shuffle32x4(v73, v73, 1, 0, 6, 7), as_u32(v49 * v64 + v60 * v65 + v51 * v66), 0, 32);
    v75 = insert128(v_shuffle32x4(v74, v74, 2, 1, 4, 7), as_u32(v56 * v64 + v52 * v65 + v53 * v66), 0, 32);
    *(uint128_u *)((void *)a2 + 240) = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
    *(uint128_u *)((void *)a2 + 224) = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v76 = insert128(*(uint128_u *)local_f8, as_u32(v54), 0, 32);
    v77 = insert128(v_shuffle32x4(v76, v76, 1, 0, 6, 7), as_u32(v59), 0, 32);
    v78 = insert128(v_shuffle32x4(v77, v77, 2, 1, 4, 7), as_u32(v58), 0, 32);
    *(uint128_u *)((void *)a2 + 256) = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
    return a2;
}
