/* sub_14029e910 @ 0x14029e910
 * 1548 bytes, 1 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029eed4 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: void sub_14029e910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14029e910_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14029e910_3) == 60, "");

struct s_14029e910_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14029e910_1) == 60, "");

struct s_14029e910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029e910_32) == 136, "");

// 0x14029e910 sub_14029e910 (1548 bytes)
// likely: that there is no result (heuristic)
void sub_14029e910(uint64_t a1, struct s_14029e910_1 *a2, uint64_t a3, struct s_14029e910_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    struct s_14029e910_32 *v2;
    void *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = a7;
    v2 = (struct s_14029e910_32 *)a6;
    v3 = (void *)a5;
    *(uint32_u *)&local_e8[12] = 0;
    *(uint32_u *)&local_d8[12] = 0;
    *(uint128_u *)(v3 + 32) = 0;
    *(uint32_u *)v3 = 0;
    *(uint128_u *)(v3 + 16) = 0;
    v2->f0x0_64 = a1;
    v4 = a4->f0x10_f32;
    v5 = a4->f0x0_f32;
    v6 = a2->f0x0_f32;
    v7 = a4->f0x20_f32;
    v8 = a4->f0x24_f32;
    v9 = a2->f0x10_f32;
    v10 = a2->f0x20_f32;
    v11 = a2->f0x8_f32;
    v12 = a4->f0x4_f32;
    v13 = a4->f0x18_f32;
    v14 = a2->f0x4_f32;
    v15 = a2->f0x14_f32;
    v16 = a2->f0x24_f32;
    v17 = a4->f0x14_f32;
    v2->f0x8_64 = a3;
    v18 = v4 * a2->f0x18_f32 + v5 * v11 + v7 * a2->f0x28_f32;
    v19 = v17 * a2->f0x18_f32 + v12 * a2->f0x8_f32 + v8 * a2->f0x28_f32;
    v20 = a4->f0x8_f32;
    v21 = a4->f0x28_f32;
    *(uint32_u *)&local_c8[12] = 0;
    v22 = v13 * a2->f0x18_f32 + v20 * v11 + v21 * a2->f0x28_f32;
    v23 = insert128(*(uint128_u *)local_e8, as_u32(v5 * v6 + v4 * v9 + v7 * v10), 0, 32);
    v24 = insert128(v_shuffle32x4(v23, v23, 1, 0, 6, 7), as_u32(v5 * v14 + v4 * v15 + v7 * v16), 0, 32);
    v25 = insert128(v_shuffle32x4(v24, v24, 2, 1, 4, 7), as_u32(v18), 0, 32);
    v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v27 = insert128(*(uint128_u *)local_d8, as_u32(v12 * v6 + v17 * v9 + v8 * v10), 0, 32);
    *(uint128_u *)((void *)v2 + 16) = v26;
    *(uint128_u *)local_e8 = v26;
    v28 = insert128(v_shuffle32x4(v27, v27, 1, 0, 6, 7), as_u32(v12 * v14 + v17 * v15 + v8 * v16), 0, 32);
    v29 = insert128(v_shuffle32x4(v28, v28, 2, 1, 4, 7), as_u32(v19), 0, 32);
    v30 = insert128(*(uint128_u *)local_c8, as_u32(v20 * v6 + v13 * v9 + v21 * v10), 0, 32);
    v31 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    *(uint128_u *)((void *)v2 + 32) = v31;
    v32 = insert128(v_shuffle32x4(v30, v30, 1, 0, 6, 7), as_u32(v20 * v14 + v13 * v15 + v21 * v16), 0, 32);
    *(uint128_u *)local_d8 = v31;
    v33 = insert128(v_shuffle32x4(v32, v32, 2, 1, 4, 7), as_u32(v22), 0, 32);
    v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    *(uint128_u *)((void *)v2 + 48) = v34;
    v35 = a4->f0x34_f32 - a2->f0x34_f32;
    v36 = a4->f0x30_f32 - a2->f0x30_f32;
    v37 = a4->f0x38_f32 - a2->f0x38_f32;
    v38 = a2->f0x10_f32;
    v39 = a2->f0x0_f32;
    v40 = a2->f0x20_f32;
    v41 = a2->f0x14_f32;
    v42 = a2->f0x4_f32;
    v43 = a2->f0x24_f32;
    *(uint128_u *)local_c8 = v34;
    v44 = v35 * a2->f0x18_f32 + v36 * a2->f0x8_f32 + v37 * a2->f0x28_f32;
    v45 = a4->f0x0_f32;
    v46 = a4->f0x10_f32;
    v47 = a4->f0x4_f32;
    v48 = a4->f0x20_f32;
    v49 = a4->f0x14_f32;
    v50 = a4->f0x24_f32;
    v51 = a4->f0x18_f32;
    *(uint32_u *)&local_f8[12] = 0;
    *(uint32_u *)&local_e8[12] = 0;
    *(uint32_u *)&local_d8[12] = 0;
    v52 = a4->f0x8_f32;
    v53 = a2->f0x8_f32;
    v54 = v51 * v38 + a4->f0x8_f32 * v39 + a4->f0x28_f32 * v40;
    v55 = a4->f0x28_f32;
    v56 = a2->f0x18_f32;
    v57 = a2->f0x28_f32;
    v58 = *(uint128_u *)local_d8;
    *(uint32_u *)&local_c8[12] = 0;
    v59 = insert128(v58, as_u32(v46 * v41 + v45 * v42 + v48 * v43), 0, 32);
    v60 = insert128(v_shuffle32x4(v59, v59, 1, 0, 6, 7), as_u32(v49 * v41 + v47 * v42 + v50 * v43), 0, 32);
    v61 = insert128(*(uint128_u *)local_e8, as_u32(v46 * v38 + v45 * v39 + v48 * v40), 0, 32);
    v62 = insert128(v_shuffle32x4(v60, v60, 2, 1, 4, 7), as_u32(v51 * v41 + v52 * v42 + v55 * v43), 0, 32);
    v63 = insert128(v_shuffle32x4(v61, v61, 1, 0, 6, 7), as_u32(v49 * v38 + v47 * v39 + v50 * v40), 0, 32);
    v64 = insert128(v_shuffle32x4(v63, v63, 2, 1, 4, 7), as_u32(v54), 0, 32);
    *(uint128_u *)((void *)v2 + 64) = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v65 = *(uint128_u *)local_c8;
    *(uint128_u *)((void *)v2 + 80) = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    v66 = *(uint128_u *)local_f8;
    v67 = insert128(v65, as_u32(v46 * v56 + v45 * v53 + v48 * v57), 0, 32);
    v68 = insert128(v_shuffle32x4(v67, v67, 1, 0, 6, 7), as_u32(v49 * v56 + v47 * v53 + v50 * v57), 0, 32);
    v69 = insert128(v_shuffle32x4(v68, v68, 2, 1, 4, 7), as_u32(v51 * v56 + v52 * v53 + v55 * v57), 0, 32);
    *(uint128_u *)((void *)v2 + 96) = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v70 = insert128(v66, as_u32(v35 * v38 + v36 * v39 + v37 * v40), 0, 32);
    v71 = insert128(v_shuffle32x4(v70, v70, 1, 0, 6, 7), as_u32(v35 * v41 + v36 * v42 + v37 * v43), 0, 32);
    v72 = insert128(v_shuffle32x4(v71, v71, 2, 1, 4, 7), as_u32(v44), 0, 32);
    *(uint128_u *)((void *)v2 + 112) = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v2->f0x80_64 = v1 == 0 ? (uint64_t)sub_140291440 : (uint64_t)sub_1402912d0;
    return;
}
