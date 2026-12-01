/* sub_1407417b0 @ 0x1407417b0
 * 1099 bytes, 1 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1407417b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407417b0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407417b0_1) == 64, "");

struct s_1407417b0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407417b0_0) == 64, "");

struct s_1407417b0_2 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407417b0_2) == 76, "");

// 0x1407417b0 sub_1407417b0 (1099 bytes)
// likely: that there is no result (heuristic)
void sub_1407417b0(struct s_1407417b0_0 *a1, struct s_1407417b0_1 *a2, struct s_1407417b0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;

    v1 = (int16_t)a3->f0x12_16;
    v2 = (int16_t)a3->f0x1a_16;
    v3 = (int16_t)a3->f0x10_16;
    v4 = (int16_t)a3->f0x30_16;
    v5 = (int16_t)a3->f0x36_16;
    v6 = (int16_t)a3->f0x16_16;
    v7 = (int16_t)a3->f0x32_16;
    v8 = (int16_t)a3->f0x40_16;
    v9 = (int16_t)a3->f0x4a_16;
    v10 = (int16_t)a3->f0x42_16;
    v11 = (int16_t)a3->f0x46_16;
    v12 = (int16_t)a3->f0x8_16;
    v13 = (int16_t)a3->f0x48_16;
    v14 = (int16_t)a3->f0x20_16;
    v15 = (int16_t)a3->f0xa_16;
    v16 = (int16_t)a3->f0x2_16;
    v17 = (int16_t)a3->f0x6_16;
    v18 = (int16_t)a3->f0x2a_16;
    v19 = (int16_t)a3->f0x22_16;
    v20 = (int16_t)a3->f0x26_16;
    v21 = (int16_t)a3->f0x3a_16;
    v22 = (int32_t)(v6 * 810 + v1 * 426 - v2 * 360 + 512) >> 10;
    v23 = (int16_t)a3->f0x18_16;
    v24 = (int16_t)a3->f0x28_16;
    v25 = (int32_t)(v5 * 810 + v7 * 426 - v21 * 360 + 512) >> 10;
    v26 = (int16_t)a3->f0x38_16;
    v27 = (int32_t)(v1 * 23 + 512 + (v2 * 502 - v6 * 99)) >> 10;
    v28 = (int32_t)(v7 * 23 + 512 + (v21 * 502 - v5 * 99)) >> 10;
    a1->f0x0_32 = (int16_t)a3->f0x0_16;
    a1->f0x4_32 = (int32_t)(v3 * 426 + (v4 * 810 + 512)) >> 10;
    a1->f0x8_32 = v8;
    a1->f0xc_32 = (int32_t)(v3 * 23 - v4 * 99 + 512) >> 10;
    a1->f0x10_32 = (int32_t)(v17 * 810 + v16 * 426 - v15 * 360 + 512) >> 10;
    a1->f0x14_32 = (int32_t)(v22 * 426 + 512 + v25 * 810) >> 10;
    a1->f0x18_32 = (int32_t)(v11 * 810 + v10 * 426 - v9 * 360 + 512) >> 10;
    a1->f0x1c_32 = (int32_t)(v22 * 23 - v25 * 99 + 512) >> 10;
    a1->f0x20_32 = v12;
    a1->f0x24_32 = (int32_t)(v23 * 426 + 512 + v26 * 810) >> 10;
    a1->f0x28_32 = v13;
    a1->f0x2c_32 = (int32_t)(v23 * 23 - v26 * 99 + 512) >> 10;
    a1->f0x30_32 = (int32_t)(v15 * 502 - v17 * 99 + (v16 * 23 + 512)) >> 10;
    a1->f0x34_32 = (int32_t)(v27 * 426 + (v28 * 810 + 512)) >> 10;
    a1->f0x38_32 = (int32_t)(v9 * 502 - v11 * 99 + (v10 * 23 + 512)) >> 10;
    a1->f0x3c_32 = (int32_t)(v27 * 23 - v28 * 99 + 512) >> 10;
    a2->f0x0_32 = (int32_t)(v3 * 928 - v4 * 325 + 512) >> 10;
    a2->f0x4_32 = v14;
    a2->f0x8_32 = (int32_t)(v4 * 526 - v3 * 75 + 512) >> 10;
    a2->f0xc_32 = 0;
    a2->f0x10_32 = (int32_t)(v22 * 928 - v25 * 325 + 512) >> 10;
    a2->f0x14_32 = (int32_t)(v20 * 810 + v19 * 426 - v18 * 360 + 512) >> 10;
    a2->f0x18_32 = (int32_t)(v25 * 526 - v22 * 75 + 512) >> 10;
    a2->f0x1c_32 = 0;
    a2->f0x20_32 = (int32_t)(v23 * 928 - v26 * 325 + 512) >> 10;
    a2->f0x24_32 = v24;
    a2->f0x28_32 = (int32_t)(v26 * 526 - v23 * 75 + 512) >> 10;
    a2->f0x2c_32 = 0;
    a2->f0x30_32 = (int32_t)(v27 * 928 - v28 * 325 + 512) >> 10;
    a2->f0x34_32 = (int32_t)(v18 * 502 - v20 * 99 + (v19 * 23 + 512)) >> 10;
    a2->f0x38_32 = (int32_t)(v28 * 526 - v27 * 75 + 512) >> 10;
    a2->f0x3c_32 = 0;
    return;
}
