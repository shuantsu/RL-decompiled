/* sub_140744120 @ 0x140744120
 * 1168 bytes, 1 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140744120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140744120_1 { /* likely: the fields this function accesses */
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
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140744120_1) == 64, "");

struct s_140744120_0 { /* likely: the fields this function accesses */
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
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140744120_0) == 64, "");

struct s_140744120_2 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140744120_2) == 92, "");

// 0x140744120 sub_140744120 (1168 bytes)
// likely: that there is no result (heuristic)
void sub_140744120(struct s_140744120_0 *a1, struct s_140744120_1 *a2, struct s_140744120_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = (int16_t)a3->f0x32_16;
    v2 = (int16_t)a3->f0x16_16;
    v3 = (int16_t)a3->f0x12_16;
    v4 = (int16_t)a3->f0x1a_16;
    v5 = (int16_t)a3->f0x36_16;
    v6 = (int16_t)a3->f0x3a_16;
    v7 = (int16_t)a3->f0x5a_16;
    v8 = (int16_t)a3->f0x4_16;
    v9 = (int16_t)a3->f0x44_16;
    v10 = (int16_t)a3->f0x6_16;
    v11 = (int16_t)a3->f0x52_16;
    v12 = (int32_t)(v4 * 218 + 512 + (v3 * 928 - v2 * 325)) >> 10;
    v13 = (int16_t)a3->f0x2a_16;
    v14 = (int16_t)a3->f0x26_16;
    v15 = (int16_t)a3->f0x22_16;
    v16 = (int32_t)(v6 * 218 + 512 + (v1 * 928 - v5 * 325)) >> 10;
    v17 = (int16_t)a3->f0x4a_16;
    v18 = (int16_t)a3->f0x46_16;
    v19 = (int16_t)a3->f0x42_16;
    v20 = (int16_t)a3->f0x56_16;
    v21 = (int16_t)a3->f0x34_16;
    v22 = (int32_t)(v7 * 218 + 512 + (v11 * 928 - v20 * 325)) >> 10;
    v23 = (int16_t)a3->f0x14_16;
    v24 = (int16_t)a3->f0x24_16;
    v25 = (int16_t)a3->f0x54_16;
    v26 = (int16_t)a3->f0x2_16;
    v27 = (int16_t)a3->f0xa_16;
    v28 = (int32_t)(v4 * 787 + v2 * 526 - v3 * 75 + 512) >> 10;
    v29 = (int32_t)(v6 * 787 + v5 * 526 - v1 * 75 + 512) >> 10;
    v30 = (int32_t)(v7 * 787 + v20 * 526 - v11 * 75 + 512) >> 10;
    a1->f0x0_32 = (int32_t)(v26 * 928 + v27 * 218 - v10 * 325 + 512) >> 10;
    a1->f0x4_32 = (int32_t)(v16 * 810 - v22 * 360 + (v12 * 426 + 512)) >> 10;
    a1->f0x8_32 = (int32_t)(v19 * 928 - v18 * 325 + (v17 * 218 + 512)) >> 10;
    a1->f0xc_32 = (int32_t)(v22 * 502 - v16 * 99 + (v12 * 23 + 512)) >> 10;
    a1->f0x10_32 = v8;
    a1->f0x14_32 = (int32_t)(v21 * 810 - v25 * 360 + (v23 * 426 + 512)) >> 10;
    a1->f0x18_32 = v9;
    a1->f0x1c_32 = (int32_t)(v25 * 502 - v21 * 99 + (v23 * 23 + 512)) >> 10;
    a1->f0x20_32 = (int32_t)(v27 * 787 + v10 * 526 - v26 * 75 + 512) >> 10;
    a1->f0x24_32 = (int32_t)(v29 * 810 - v30 * 360 + (v28 * 426 + 512)) >> 10;
    a1->f0x28_32 = (int32_t)(v17 * 787 + v18 * 526 - v19 * 75 + 512) >> 10;
    a1->f0x2c_32 = (int32_t)(v30 * 502 - v29 * 99 + (v28 * 23 + 512)) >> 10;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a2->f0x0_32 = (int32_t)(v22 * 218 - v16 * 325 + (v12 * 928 + 512)) >> 10;
    a2->f0x4_32 = (int32_t)(v15 * 928 - v14 * 325 + (v13 * 218 + 512)) >> 10;
    a2->f0x8_32 = (int32_t)(v22 * 787 + v16 * 526 - v12 * 75 + 512) >> 10;
    a2->f0xc_32 = 0;
    a2->f0x10_32 = (int32_t)(v23 * 928 + v25 * 218 - v21 * 325 + 512) >> 10;
    a2->f0x14_32 = v24;
    a2->f0x18_32 = (int32_t)(v25 * 787 + v21 * 526 - v23 * 75 + 512) >> 10;
    a2->f0x1c_32 = 0;
    a2->f0x20_32 = (int32_t)(v30 * 218 - v29 * 325 + (v28 * 928 + 512)) >> 10;
    a2->f0x24_32 = (int32_t)(v13 * 787 + v14 * 526 - v15 * 75 + 512) >> 10;
    a2->f0x28_32 = (int32_t)(v30 * 787 + v29 * 526 - v28 * 75 + 512) >> 10;
    a2->f0x2c_64 = 0;
    a2->f0x34_64 = 0;
    a2->f0x3c_32 = 0;
    return;
}
