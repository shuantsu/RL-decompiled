/* sub_140742160 @ 0x140742160
 * 1484 bytes, 1 blocks, 342 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140742160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140742160_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140742160_1) == 64, "");

struct s_140742160_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140742160_0) == 64, "");

struct s_140742160_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[2];
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[2];
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[4];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[2];
    uint16_t f0x46_16;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint8_t _pad_0x54[2];
    uint16_t f0x56_16;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[4];
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint8_t _pad_0x64[2];
    uint16_t f0x66_16;
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140742160_2) == 108, "");

// 0x140742160 sub_140742160 (1484 bytes)
// likely: that there is no result (heuristic)
void sub_140742160(struct s_140742160_0 *a1, struct s_140742160_1 *a2, struct s_140742160_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40;

    v1 = (int16_t)a3->f0x10_16;
    v2 = (int16_t)a3->f0x30_16;
    v3 = (int16_t)a3->f0x12_16;
    v4 = (int16_t)a3->f0x16_16;
    v5 = (int16_t)a3->f0x1a_16;
    v6 = (int16_t)a3->f0x32_16;
    v7 = (int16_t)a3->f0x36_16;
    v8 = (int16_t)a3->f0x3a_16;
    v9 = (int16_t)a3->f0x52_16;
    v10 = (int16_t)a3->f0x56_16;
    v11 = (int16_t)a3->f0x40_16;
    v12 = (int16_t)a3->f0x8_16;
    v13 = (int16_t)a3->f0x48_16;
    v14 = (int16_t)a3->f0x20_16;
    v15 = (int16_t)a3->f0x50_16;
    v16 = (int16_t)a3->f0x60_16;
    v17 = (int16_t)a3->f0xa_16;
    v18 = (int16_t)a3->f0x2_16;
    v19 = (int16_t)a3->f0x6_16;
    v20 = (int16_t)a3->f0x2a_16;
    v21 = (int16_t)a3->f0x22_16;
    v22 = (int16_t)a3->f0x26_16;
    v23 = (int32_t)(v4 * 810 + v3 * 426 - v5 * 360 + 512) >> 10;
    v24 = (int16_t)a3->f0x4a_16;
    v25 = (int16_t)a3->f0x42_16;
    v26 = (int16_t)a3->f0x46_16;
    v27 = (int16_t)a3->f0x5a_16;
    v28 = (int32_t)(v7 * 810 + v6 * 426 - v8 * 360 + 512) >> 10;
    v29 = (int16_t)a3->f0x6a_16;
    v30 = (int16_t)a3->f0x62_16;
    v31 = (int16_t)a3->f0x66_16;
    v32 = (int16_t)a3->f0x18_16;
    v33 = (int16_t)a3->f0x28_16;
    v34 = (int16_t)a3->f0x38_16;
    v35 = (int16_t)a3->f0x58_16;
    v36 = (int16_t)a3->f0x68_16;
    v37 = (int32_t)(v10 * 810 + v9 * 426 - v27 * 360 + 512) >> 10;
    v38 = (int32_t)(v3 * 23 + 512 + (v5 * 502 - v4 * 99)) >> 10;
    v39 = (int32_t)(v6 * 23 + 512 + (v8 * 502 - v7 * 99)) >> 10;
    v40 = (int32_t)(v9 * 23 + 512 + (v27 * 502 - v10 * 99)) >> 10;
    a1->f0x0_32 = (int16_t)a3->f0x0_16;
    a1->f0x4_32 = (int32_t)(v2 * 810 - v15 * 360 + (v1 * 426 + 512)) >> 10;
    a1->f0x8_32 = v11;
    a1->f0xc_32 = (int32_t)(v15 * 502 - v2 * 99 + (v1 * 23 + 512)) >> 10;
    a1->f0x10_32 = (int32_t)(v19 * 810 + v18 * 426 - v17 * 360 + 512) >> 10;
    a1->f0x14_32 = (int32_t)(v28 * 810 - v37 * 360 + (v23 * 426 + 512)) >> 10;
    a1->f0x18_32 = (int32_t)(v26 * 810 + v25 * 426 - v24 * 360 + 512) >> 10;
    a1->f0x1c_32 = (int32_t)(v37 * 502 - v28 * 99 + (v23 * 23 + 512)) >> 10;
    a1->f0x20_32 = v12;
    a1->f0x24_32 = (int32_t)(v34 * 810 - v35 * 360 + (v32 * 426 + 512)) >> 10;
    a1->f0x28_32 = v13;
    a1->f0x2c_32 = (int32_t)(v35 * 502 - v34 * 99 + (v32 * 23 + 512)) >> 10;
    a1->f0x30_32 = (int32_t)(v17 * 502 - v19 * 99 + (v18 * 23 + 512)) >> 10;
    a1->f0x34_32 = (int32_t)(v39 * 810 - v40 * 360 + (v38 * 426 + 512)) >> 10;
    a1->f0x38_32 = (int32_t)(v24 * 502 - v26 * 99 + (v25 * 23 + 512)) >> 10;
    a1->f0x3c_32 = (int32_t)(v40 * 502 - v39 * 99 + (v38 * 23 + 512)) >> 10;
    a2->f0x0_32 = (int32_t)(v1 * 928 + v15 * 218 - v2 * 325 + 512) >> 10;
    a2->f0x4_32 = v14;
    a2->f0x8_32 = (int32_t)(v15 * 787 + v2 * 526 - v1 * 75 + 512) >> 10;
    a2->f0xc_32 = v16;
    a2->f0x10_32 = (int32_t)(v37 * 218 + v23 * 928 - v28 * 325 + 512) >> 10;
    a2->f0x14_32 = (int32_t)(v22 * 810 + v21 * 426 - v20 * 360 + 512) >> 10;
    a2->f0x18_32 = (int32_t)(v37 * 787 + v28 * 526 - v23 * 75 + 512) >> 10;
    a2->f0x1c_32 = (int32_t)(v31 * 810 + v30 * 426 - v29 * 360 + 512) >> 10;
    a2->f0x20_32 = (int32_t)(v32 * 928 + v35 * 218 - v34 * 325 + 512) >> 10;
    a2->f0x24_32 = v33;
    a2->f0x28_32 = (int32_t)(v35 * 787 + v34 * 526 - v32 * 75 + 512) >> 10;
    a2->f0x2c_32 = v36;
    a2->f0x30_32 = (int32_t)(v40 * 218 + v38 * 928 - v39 * 325 + 512) >> 10;
    a2->f0x34_32 = (int32_t)(v20 * 502 - v22 * 99 + (v21 * 23 + 512)) >> 10;
    a2->f0x38_32 = (int32_t)(v40 * 787 + v39 * 526 - v38 * 75 + 512) >> 10;
    a2->f0x3c_32 = (int32_t)(v29 * 502 - v31 * 99 + (v30 * 23 + 512)) >> 10;
    return;
}
