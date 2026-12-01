/* sub_140744ab0 @ 0x140744ab0
 * 1505 bytes, 1 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140744ab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140744ab0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[6];
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[6];
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[6];
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[6];
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[6];
    uint16_t f0x52_16;
    uint16_t f0x54_16;
    uint16_t f0x56_16;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[6];
    uint16_t f0x62_16;
    uint16_t f0x64_16;
    uint16_t f0x66_16;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140744ab0_2) == 108, "");

struct s_140744ab0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140744ab0_1) == 64, "");

struct s_140744ab0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140744ab0_0) == 64, "");

struct s_140744ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[14];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[14];
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[14];
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[14];
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[14];
    uint16_t f0x5c_16;
    uint8_t _pad_0x5e[14];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140744ab0_32) == 110, "");

// 0x140744ab0 sub_140744ab0 (1505 bytes)
// likely: that there is no result (heuristic)
void sub_140744ab0(struct s_140744ab0_0 *a1, struct s_140744ab0_1 *a2, struct s_140744ab0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40,
        v41, v42;
    struct s_140744ab0_32 *v34;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_2 = a3;
    v1 = (int16_t)a3->f0x16_16;
    v2 = (int16_t)a3->f0x12_16;
    v3 = (int16_t)a3->f0x1a_16;
    v4 = (int16_t)a3->f0x36_16;
    v5 = (int16_t)a3->f0x32_16;
    v6 = (int16_t)a3->f0x3a_16;
    v7 = (int16_t)a3->f0x5a_16;
    v8 = (int16_t)a3->f0x4_16;
    v9 = (int16_t)a3->f0x44_16;
    v10 = (int16_t)a3->f0x6_16;
    v11 = (int16_t)a3->f0x52_16;
    v12 = (int32_t)(v3 * 218 + 512 + (v2 * 928 - v1 * 325)) >> 10;
    v13 = (int16_t)a3->f0x2a_16;
    v14 = (int16_t)a3->f0x26_16;
    v15 = (int16_t)a3->f0x22_16;
    v16 = (int32_t)(v6 * 218 + 512 + (v5 * 928 - v4 * 325)) >> 10;
    v17 = (int16_t)a3->f0x4a_16;
    v18 = (int16_t)a3->f0x46_16;
    v19 = (int16_t)a3->f0x42_16;
    v20 = (int16_t)a3->f0x56_16;
    v21 = (int16_t)a3->f0x34_16;
    v22 = (int32_t)(v7 * 218 + 512 + (v11 * 928 - v20 * 325)) >> 10;
    v23 = (int16_t)a3->f0x6a_16;
    v24 = (int16_t)a3->f0x66_16;
    v25 = (int16_t)a3->f0x62_16;
    v26 = (int16_t)a3->f0x14_16;
    v27 = (int16_t)a3->f0x24_16;
    v28 = (int16_t)a3->f0x54_16;
    v29 = (int16_t)a3->f0x64_16;
    v30 = (int16_t)a3->f0x2_16;
    v31 = (int16_t)a3->f0xa_16;
    v32 = (int32_t)(v3 * 787 + v1 * 526 - v2 * 75 + 512) >> 10;
    v33 = (int32_t)(v6 * 787 + v4 * 526 - v5 * 75 + 512) >> 10;
    v34 = *(ptr_u *)shadow_2;
    v35 = (int32_t)(v7 * 787 + v20 * 526 - v11 * 75 + 512) >> 10;
    v36 = (int16_t)v34->f0x1c_16;
    v37 = (int16_t)v34->f0xc_16;
    v38 = (int16_t)v34->f0x2c_16;
    v39 = (int16_t)v34->f0x4c_16;
    *(uint32_u *)shadow_2 = (int16_t)v34->f0x3c_16;
    v40 = (int16_t)v34->f0x5c_16;
    v41 = (int16_t)v34->f0x6c_16;
    a1->f0x0_32 = (int32_t)(v30 * 928 + v31 * 218 - v10 * 325 + 512) >> 10;
    a1->f0x4_32 = (int32_t)(v16 * 810 - v22 * 360 + (v12 * 426 + 512)) >> 10;
    a1->f0x8_32 = (int32_t)(v19 * 928 - v18 * 325 + (v17 * 218 + 512)) >> 10;
    a1->f0xc_32 = (int32_t)(v22 * 502 - v16 * 99 + (v12 * 23 + 512)) >> 10;
    a1->f0x10_32 = v8;
    a1->f0x14_32 = (int32_t)(v21 * 810 - v28 * 360 + (v26 * 426 + 512)) >> 10;
    a1->f0x18_32 = v9;
    a1->f0x1c_32 = (int32_t)(v28 * 502 - v21 * 99 + (v26 * 23 + 512)) >> 10;
    a1->f0x20_32 = (int32_t)(v31 * 787 + v10 * 526 - v30 * 75 + 512) >> 10;
    a1->f0x24_32 = (int32_t)(v33 * 810 - v35 * 360 + (v32 * 426 + 512)) >> 10;
    v42 = *(uint32_u *)shadow_2;
    a1->f0x28_32 = (int32_t)(v17 * 787 + v18 * 526 - v19 * 75 + 512) >> 10;
    a1->f0x2c_32 = (int32_t)(v35 * 502 - v33 * 99 + (v32 * 23 + 512)) >> 10;
    a1->f0x30_32 = v37;
    a1->f0x34_32 = (int32_t)(v42 * 810 - v40 * 360 + (v36 * 426 + 512)) >> 10;
    a1->f0x38_32 = v39;
    a1->f0x3c_32 = (int32_t)(v40 * 502 - v42 * 99 + (v36 * 23 + 512)) >> 10;
    a2->f0x0_32 = (int32_t)(v22 * 218 + v12 * 928 - v16 * 325 + 512) >> 10;
    a2->f0x4_32 = (int32_t)(v15 * 928 - v14 * 325 + (v13 * 218 + 512)) >> 10;
    a2->f0x8_32 = (int32_t)(v22 * 787 + v16 * 526 - v12 * 75 + 512) >> 10;
    a2->f0xc_32 = (int32_t)(v25 * 928 - v24 * 325 + (v23 * 218 + 512)) >> 10;
    a2->f0x10_32 = (int32_t)(v26 * 928 + v28 * 218 - v21 * 325 + 512) >> 10;
    a2->f0x14_32 = v27;
    a2->f0x18_32 = (int32_t)(v28 * 787 + v21 * 526 - v26 * 75 + 512) >> 10;
    a2->f0x1c_32 = v29;
    a2->f0x20_32 = (int32_t)(v35 * 218 + v32 * 928 - v33 * 325 + 512) >> 10;
    a2->f0x24_32 = (int32_t)(v13 * 787 + v14 * 526 - v15 * 75 + 512) >> 10;
    a2->f0x28_32 = (int32_t)(v35 * 787 + v33 * 526 - v32 * 75 + 512) >> 10;
    a2->f0x2c_32 = (int32_t)(v23 * 787 + v24 * 526 - v25 * 75 + 512) >> 10;
    a2->f0x30_32 = (int32_t)(v36 * 928 + v40 * 218 - v42 * 325 + 512) >> 10;
    a2->f0x34_32 = v38;
    a2->f0x38_32 = (int32_t)(v40 * 787 + v42 * 526 - v36 * 75 + 512) >> 10;
    a2->f0x3c_32 = v41;
    return;
}
