/* sub_140745780 @ 0x140745780
 * 2137 bytes, 1 blocks, 466 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140745780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140745780_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint16_t f0x4c_16;
    uint16_t f0x4e_16;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
    uint16_t f0x54_16;
    uint16_t f0x56_16;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint16_t f0x5c_16;
    uint16_t f0x5e_16;
    uint8_t _pad_0x60[2];
    uint16_t f0x62_16;
    uint16_t f0x64_16;
    uint16_t f0x66_16;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint16_t f0x6c_16;
    uint16_t f0x6e_16;
    uint8_t _pad_0x70[2];
    uint16_t f0x72_16;
    uint16_t f0x74_16;
    uint16_t f0x76_16;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
    uint16_t f0x7c_16;
    uint16_t f0x7e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745780_2) == 128, "");

struct s_140745780_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140745780_1) == 64, "");

struct s_140745780_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140745780_0) == 64, "");

// 0x140745780 sub_140745780 (2137 bytes)
// likely: that there is no result (heuristic)
void sub_140745780(struct s_140745780_0 *a1, struct s_140745780_1 *a2, struct s_140745780_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;

    v1 = (int16_t)a3->f0x1a_16;
    v2 = (int16_t)a3->f0x16_16;
    v3 = (int16_t)a3->f0x36_16;
    v4 = (int16_t)a3->f0x32_16;
    v5 = (int16_t)a3->f0x3a_16;
    v6 = (int16_t)a3->f0x3e_16;
    v7 = (int16_t)a3->f0x56_16;
    v8 = (int16_t)a3->f0x52_16;
    v9 = (int16_t)a3->f0x5a_16;
    v10 = (int16_t)a3->f0x5e_16;
    v11 = (int16_t)a3->f0x7e_16;
    v12 = (int16_t)a3->f0x2e_16;
    v13 = (int16_t)a3->f0x2a_16;
    v14 = (int16_t)a3->f0x26_16;
    v15 = (int16_t)a3->f0x22_16;
    v16 = (int32_t)((int32_t)(int16_t)a3->f0x12_16 * 928 - v2 * 325 + v1 * 218 - (int32_t)(int16_t)a3->f0x1e_16 * 184 + 512) >> 10;
    v17 = (int16_t)a3->f0x76_16;
    v18 = (int16_t)a3->f0x4e_16;
    v19 = (int16_t)a3->f0x4a_16;
    v20 = (int16_t)a3->f0x46_16;
    v21 = (int16_t)a3->f0x42_16;
    v22 = (int32_t)(v4 * 928 - v3 * 325 + v5 * 218 - v6 * 184 + 512) >> 10;
    v23 = (int16_t)a3->f0x6e_16;
    v24 = (int16_t)a3->f0x6a_16;
    v25 = (int16_t)a3->f0x66_16;
    v26 = (int16_t)a3->f0x62_16;
    v27 = (int32_t)(v8 * 928 - v7 * 325 + v9 * 218 - v10 * 184 + 512) >> 10;
    v28 = (int16_t)a3->f0x7a_16;
    v29 = (int16_t)a3->f0x72_16;
    v30 = (int32_t)(v29 * 928 - v17 * 325 + v28 * 218 - v11 * 184 + 512) >> 10;
    v31 = (int16_t)a3->f0x4_16;
    v32 = (int16_t)a3->f0x14_16;
    v33 = (int16_t)a3->f0x24_16;
    v34 = (int16_t)a3->f0x34_16;
    v35 = (int16_t)a3->f0x44_16;
    v36 = (int16_t)a3->f0x54_16;
    v37 = (int16_t)a3->f0x64_16;
    v38 = (int16_t)a3->f0x74_16;
    v39 = (int16_t)a3->f0x2_16;
    v40 = (int16_t)a3->f0xe_16;
    v41 = (int16_t)a3->f0x6_16;
    v42 = (int16_t)a3->f0xa_16;
    v43 = (int32_t)(v1 * 787 + v2 * 526 - (int32_t)(int16_t)a3->f0x12_16 * 75 - (int32_t)(int16_t)a3->f0x1e_16 * 383 + 512) >> 10;
    v44 = (int16_t)a3->f0x3c_16;
    v45 = (int32_t)(v5 * 787 + v3 * 526 - v4 * 75 - v6 * 383 + 512) >> 10;
    v46 = (int16_t)a3->f0xc_16;
    v47 = (int32_t)(v9 * 787 + v7 * 526 - v8 * 75 - v10 * 383 + 512) >> 10;
    v48 = (int16_t)a3->f0x1c_16;
    v49 = (int16_t)a3->f0x2c_16;
    v50 = (int32_t)(v28 * 787 + v17 * 526 - v29 * 75 - v11 * 383 + 512) >> 10;
    v51 = (int16_t)a3->f0x5c_16;
    v52 = (int16_t)a3->f0x4c_16;
    v53 = (int16_t)a3->f0x6c_16;
    v54 = (int16_t)a3->f0x7c_16;
    a1->f0x0_32 = (int32_t)(v39 * 928 + v42 * 218 - v41 * 325 - v40 * 184 + 512) >> 10;
    a1->f0x4_32 = (int32_t)(v16 * 426 + v30 * 284 - v27 * 360 + (v22 * 810 + 512)) >> 10;
    a1->f0x8_32 = (int32_t)(v21 * 928 - v20 * 325 + v19 * 218 - v18 * 184 + 512) >> 10;
    a1->f0xc_32 = (int32_t)(v16 * 23 + v30 * 887 + v27 * 502 - v22 * 99 + 512) >> 10;
    a1->f0x10_32 = v31;
    a1->f0x14_32 = (int32_t)(v34 * 810 + v38 * 284 - v36 * 360 + (v32 * 426 + 512)) >> 10;
    a1->f0x18_32 = v35;
    a1->f0x1c_32 = (int32_t)(v38 * 887 + v36 * 502 - v34 * 99 + (v32 * 23 + 512)) >> 10;
    a1->f0x20_32 = (int32_t)(v42 * 787 + v41 * 526 - v40 * 383 - v39 * 75 + 512) >> 10;
    a1->f0x24_32 = (int32_t)(v50 * 284 - v47 * 360 + v45 * 810 + (v43 * 426 + 512)) >> 10;
    a1->f0x28_32 = (int32_t)(v19 * 787 + v20 * 526 - v21 * 75 - v18 * 383 + 512) >> 10;
    a1->f0x2c_32 = (int32_t)(v50 * 887 + v47 * 502 - v45 * 99 + (v43 * 23 + 512)) >> 10;
    a1->f0x30_32 = v46;
    a1->f0x34_32 = (int32_t)(v44 * 810 + v54 * 284 - v51 * 360 + (v48 * 426 + 512)) >> 10;
    a1->f0x38_32 = v52;
    a1->f0x3c_32 = (int32_t)(v54 * 887 + v51 * 502 - v44 * 99 + (v48 * 23 + 512)) >> 10;
    a2->f0x0_32 = (int32_t)(v27 * 218 - v30 * 184 - v22 * 325 + (v16 * 928 + 512)) >> 10;
    a2->f0x4_32 = (int32_t)(v15 * 928 - v14 * 325 + v13 * 218 - v12 * 184 + 512) >> 10;
    a2->f0x8_32 = (int32_t)(v30 * 0xfffffe81 - v16 * 75 + v27 * 787 + (v22 * 526 + 512)) >> 10;
    a2->f0xc_32 = (int32_t)(v26 * 928 - v25 * 325 + v24 * 218 - v23 * 184 + 512) >> 10;
    a2->f0x10_32 = (int32_t)(v32 * 928 - v38 * 184 + v36 * 218 - v34 * 325 + 512) >> 10;
    a2->f0x14_32 = v33;
    a2->f0x18_32 = (int32_t)(v36 * 787 - v38 * 383 + v34 * 526 - v32 * 75 + 512) >> 10;
    a2->f0x1c_32 = v37;
    a2->f0x20_32 = (int32_t)(v47 * 218 - v50 * 184 - v45 * 325 + (v43 * 928 + 512)) >> 10;
    a2->f0x24_32 = (int32_t)(v13 * 787 + v14 * 526 - v15 * 75 - v12 * 383 + 512) >> 10;
    a2->f0x28_32 = (int32_t)(v47 * 787 - v50 * 383 + v45 * 526 - v43 * 75 + 512) >> 10;
    a2->f0x2c_32 = (int32_t)(v24 * 787 + v25 * 526 - v26 * 75 - v23 * 383 + 512) >> 10;
    a2->f0x30_32 = (int32_t)(v48 * 928 - v54 * 184 + v51 * 218 - v44 * 325 + 512) >> 10;
    a2->f0x34_32 = v49;
    a2->f0x38_32 = (int32_t)(v51 * 787 - v54 * 383 + v44 * 526 - v48 * 75 + 512) >> 10;
    a2->f0x3c_32 = v53;
    return;
}
