/* sub_140742de0 @ 0x140742de0
 * 2010 bytes, 1 blocks, 449 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140742de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140742de0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[2];
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[2];
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[2];
    uint16_t f0x26_16;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[2];
    uint16_t f0x2e_16;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[2];
    uint16_t f0x36_16;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[2];
    uint16_t f0x3e_16;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[2];
    uint16_t f0x46_16;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[2];
    uint16_t f0x4e_16;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint8_t _pad_0x54[2];
    uint16_t f0x56_16;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[2];
    uint16_t f0x5e_16;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint8_t _pad_0x64[2];
    uint16_t f0x66_16;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[2];
    uint16_t f0x6e_16;
    uint16_t f0x70_16;
    uint16_t f0x72_16;
    uint8_t _pad_0x74[2];
    uint16_t f0x76_16;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[2];
    uint16_t f0x7e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140742de0_2) == 128, "");

struct s_140742de0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140742de0_1) == 64, "");

struct s_140742de0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140742de0_0) == 64, "");

struct s_140742de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[14];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[14];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[14];
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[14];
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[14];
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140742de0_32) == 122, "");

struct s_140742de0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[16];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140742de0_33) == 28, "");

// 0x140742de0 sub_140742de0 (2010 bytes)
// likely: that there is no result (heuristic)
void sub_140742de0(struct s_140742de0_0 *a1, struct s_140742de0_1 *a2, struct s_140742de0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54;
    struct s_140742de0_32 *v40;
    struct s_140742de0_33 *v50;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_2 = a3;
    v1 = (int16_t)a3->f0x10_16;
    v2 = (int16_t)a3->f0x20_16;
    v3 = (int16_t)a3->f0x30_16;
    v4 = (int16_t)a3->f0x40_16;
    v5 = (int16_t)a3->f0x50_16;
    v6 = (int16_t)a3->f0x1e_16;
    v7 = (int16_t)a3->f0x60_16;
    v8 = (int16_t)a3->f0x70_16;
    v9 = (int16_t)a3->f0x32_16;
    v10 = (int16_t)a3->f0x36_16;
    v11 = (int16_t)a3->f0x3a_16;
    v12 = (int16_t)a3->f0xe_16;
    v13 = (int16_t)a3->f0x3e_16;
    v14 = (int16_t)a3->f0x52_16;
    v15 = (int16_t)a3->f0x56_16;
    v16 = (int16_t)a3->f0xa_16;
    v17 = (int16_t)a3->f0x5a_16;
    v18 = (int16_t)a3->f0x5e_16;
    v19 = (int16_t)a3->f0x2_16;
    v20 = (int16_t)a3->f0x6_16;
    v21 = (int32_t)(v6 * 284 + 512 + ((int32_t)(int16_t)a3->f0x16_16 * 810 + (int32_t)(int16_t)a3->f0x12_16 * 426 - (int32_t)(int16_t)a3->f0x1a_16 * 360)) >> 10;
    v22 = (int16_t)a3->f0x2e_16;
    v23 = (int16_t)a3->f0x2a_16;
    v24 = (int16_t)a3->f0x22_16;
    v25 = (int16_t)a3->f0x26_16;
    v26 = (int32_t)(v13 * 284 + 512 + (v10 * 810 + v9 * 426 - v11 * 360)) >> 10;
    v27 = (int16_t)a3->f0x4e_16;
    v28 = (int16_t)a3->f0x4a_16;
    v29 = (int16_t)a3->f0x42_16;
    v30 = (int16_t)a3->f0x46_16;
    v31 = (int32_t)(v18 * 284 + 512 + (v15 * 810 + v14 * 426 - v17 * 360)) >> 10;
    v32 = (int16_t)a3->f0x6e_16;
    v33 = (int16_t)a3->f0x6a_16;
    v34 = (int16_t)a3->f0x62_16;
    v35 = (int16_t)a3->f0x66_16;
    v36 = (int16_t)a3->f0x7e_16;
    v37 = (int16_t)a3->f0x7a_16;
    v38 = (int16_t)a3->f0x72_16;
    v39 = (int16_t)a3->f0x76_16;
    v40 = *(ptr_u *)shadow_2;
    v41 = (int32_t)(v36 * 284 + 512 + (v39 * 810 + v38 * 426 - v37 * 360)) >> 10;
    v42 = (int16_t)v40->f0x8_16;
    v43 = (int16_t)v40->f0x18_16;
    v44 = (int16_t)v40->f0x28_16;
    v45 = (int16_t)v40->f0x38_16;
    v46 = (int16_t)v40->f0x48_16;
    v47 = (int16_t)v40->f0x58_16;
    v48 = (int16_t)v40->f0x68_16;
    v49 = (int16_t)v40->f0x78_16;
    v50 = *(ptr_u *)shadow_2;
    v51 = (int32_t)((int32_t)(int16_t)v50->f0x12_16 * 23 + 512 + (v6 * 887 + (int32_t)(int16_t)v50->f0x1a_16 * 502 - (int32_t)(int16_t)v50->f0x16_16 * 99)) >> 10;
    v52 = (int32_t)(v9 * 23 + 512 + (v13 * 887 + v11 * 502 - v10 * 99)) >> 10;
    *(uint32_u *)shadow_2 = (int32_t)(v14 * 23 + 512 + (v18 * 887 + v17 * 502 - v15 * 99)) >> 10;
    a1->f0x0_32 = (int16_t)v50->f0x0_16;
    v53 = (int32_t)(v38 * 23 + 512 + (v36 * 887 + v37 * 502 - v39 * 99)) >> 10;
    a1->f0x4_32 = (int32_t)(v3 * 810 + v8 * 284 - v5 * 360 + (v1 * 426 + 512)) >> 10;
    a1->f0x8_32 = v4;
    a1->f0xc_32 = (int32_t)(v8 * 887 + v5 * 502 - v3 * 99 + (v1 * 23 + 512)) >> 10;
    a1->f0x10_32 = (int32_t)(v20 * 810 + v19 * 426 - v16 * 360 + (v12 * 284 + 512)) >> 10;
    a1->f0x14_32 = (int32_t)(v26 * 810 - v31 * 360 + v21 * 426 + (v41 * 284 + 512)) >> 10;
    a1->f0x18_32 = (int32_t)(v30 * 810 + v29 * 426 - v28 * 360 + (v27 * 284 + 512)) >> 10;
    a1->f0x1c_32 = (int32_t)(v31 * 502 - v26 * 99 + v21 * 23 + (v41 * 887 + 512)) >> 10;
    a1->f0x20_32 = v42;
    a1->f0x24_32 = (int32_t)(v45 * 810 + v49 * 284 - v47 * 360 + (v43 * 426 + 512)) >> 10;
    a1->f0x28_32 = v46;
    v54 = *(uint32_u *)shadow_2;
    a1->f0x2c_32 = (int32_t)(v49 * 887 + v47 * 502 - v45 * 99 + (v43 * 23 + 512)) >> 10;
    a1->f0x30_32 = (int32_t)(v12 * 887 + v16 * 502 - v20 * 99 + (v19 * 23 + 512)) >> 10;
    a1->f0x34_32 = (int32_t)(v53 * 284 - v54 * 360 + v52 * 810 + (v51 * 426 + 512)) >> 10;
    a1->f0x38_32 = (int32_t)(v27 * 887 + v28 * 502 - v30 * 99 + (v29 * 23 + 512)) >> 10;
    a1->f0x3c_32 = (int32_t)(v53 * 887 + v54 * 502 - v52 * 99 + (v51 * 23 + 512)) >> 10;
    a2->f0x0_32 = (int32_t)(v1 * 928 - v8 * 184 + v5 * 218 - v3 * 325 + 512) >> 10;
    a2->f0x4_32 = v2;
    a2->f0x8_32 = (int32_t)(v5 * 787 - v8 * 383 + v3 * 526 - v1 * 75 + 512) >> 10;
    a2->f0xc_32 = v7;
    a2->f0x10_32 = (int32_t)(v31 * 218 - v26 * 325 + v21 * 928 - v41 * 184 + 512) >> 10;
    a2->f0x14_32 = (int32_t)(v25 * 810 + v24 * 426 - v23 * 360 + (v22 * 284 + 512)) >> 10;
    a2->f0x18_32 = (int32_t)(v26 * 526 - v21 * 75 - v41 * 383 + (v31 * 787 + 512)) >> 10;
    a2->f0x1c_32 = (int32_t)(v35 * 810 + v34 * 426 - v33 * 360 + (v32 * 284 + 512)) >> 10;
    a2->f0x20_32 = (int32_t)(v43 * 928 - v49 * 184 + v47 * 218 - v45 * 325 + 512) >> 10;
    a2->f0x24_32 = v44;
    a2->f0x28_32 = (int32_t)(v47 * 787 - v49 * 383 + v45 * 526 - v43 * 75 + 512) >> 10;
    a2->f0x2c_32 = v48;
    a2->f0x30_32 = (int32_t)(v54 * 218 - v53 * 184 - v52 * 325 + (v51 * 928 + 512)) >> 10;
    a2->f0x34_32 = (int32_t)(v22 * 887 + v23 * 502 - v25 * 99 + (v24 * 23 + 512)) >> 10;
    a2->f0x38_32 = (int32_t)(v54 * 787 - v53 * 383 + v52 * 526 - v51 * 75 + 512) >> 10;
    a2->f0x3c_32 = (int32_t)(v32 * 887 + v33 * 502 - v35 * 99 + (v34 * 23 + 512)) >> 10;
    return;
}
