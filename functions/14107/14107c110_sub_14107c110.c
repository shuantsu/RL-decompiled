/* sub_14107c110 @ 0x14107c110
 * 654 bytes, 16 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x141f20aa0 g_141f20aa0 read 32
 *   0x141f20b00 g_141f20b00 read 32
 * interface:
 *   signature: i32@rax sub_14107c110(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107c110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c110_0) == 20, "");

struct s_14107c110_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* struct s_14107c110_32 * */
            uint32_t f0x28_32;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c110_3) == 52, "");

struct s_14107c110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c110_1) == 20, "");

struct s_14107c110_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c110_32) == 4, "");

// 0x14107c110 sub_14107c110 (654 bytes)
// likely: the result (heuristic)
int32_t sub_14107c110(struct s_14107c110_0 *a1, struct s_14107c110_1 *a2, uint32_t a3, struct s_14107c110_3 *a4)
{
    uint32_t v1, v2, v4, v6, v10, v11, v13, v20, v22, v25;
    v256_t v3, v5, v15, v16, v18, v19, v21;
    uint64_t v7, v12, v14;
    void *v8, *v9, *v17, *v23;
    int32_t v24;

    v1 = a1->f0x12_16;
    v2 = a4->f0x2c_32;
    v3 = *(v256_t *)&g_141f20b00;
    v4 = a3 - v2;
    v5 = *(v256_t *)&g_141f20aa0;
    v6 = v4 < v1 ? v4 : v1;
    v7 = a1->f0x0_64 + ((uint64_t)(a4->f0x28_32 << 1) << 1);
    v8 = (void *)(a2->f0x0_64 + ((uint64_t)v2 << 2));
    v9 = (void *)(v7 + ((int64_t)(int32_t)(((uint64_t)v6 << 1) - 2) << 1));
    *(uint16_u *)a4->f0x20_64 = *(uint16_u *)v9;
    *(uint16_u *)(a4->f0x20_64 + 2) = *(uint16_u *)(v9 + 2);
    v10 = v6 - (v6 & 0xffffffe0);
    v11 = v10 & 7;
    v12 = v7 + ((uint64_t)(v6 >> 5 << 6) << 1);
    v13 = v10 >> 3;
    v14 = a2->f0x10_16;
    while (v7 < v12) {
        v15 = *(v256_t *)v7;
        *(v256_t *)v8 = v_fmul32x8(v_sitof32x8(v_ashr32x8(concat256_128(pshufb(extract128_256(v15, 128), extract128_256(v5, 128)), pshufb(trunc128_256(v15), trunc128_256(v5))), 16)), v3);
        v16 = *(v256_t *)(v7 + 32);
        v17 = v8 + (v14 << 2);
        *(v256_t *)v17 = v_fmul32x8(v_sitof32x8(v_ashr32x8(v15, 16)), v3);
        *(v256_t *)(v8 + 32) = v_fmul32x8(v_sitof32x8(v_ashr32x8(concat256_128(pshufb(extract128_256(v16, 128), extract128_256(v5, 128)), pshufb(trunc128_256(v16), trunc128_256(v5))), 16)), v3);
        v18 = *(v256_t *)(v7 + 64);
        *(v256_t *)(v17 + 32) = v_fmul32x8(v_sitof32x8(v_ashr32x8(v16, 16)), v3);
        *(v256_t *)(v8 + 64) = v_fmul32x8(v_sitof32x8(v_ashr32x8(concat256_128(pshufb(extract128_256(v18, 128), extract128_256(v5, 128)), pshufb(trunc128_256(v18), trunc128_256(v5))), 16)), v3);
        v19 = *(v256_t *)(v7 + 96);
        *(v256_t *)(v17 + 64) = v_fmul32x8(v_sitof32x8(v_ashr32x8(v18, 16)), v3);
        *(v256_t *)(v8 + 96) = v_fmul32x8(v_sitof32x8(v_ashr32x8(concat256_128(pshufb(extract128_256(v19, 128), extract128_256(v5, 128)), pshufb(trunc128_256(v19), trunc128_256(v5))), 16)), v3);
        *(v256_t *)(v17 + 96) = v_fmul32x8(v_sitof32x8(v_ashr32x8(v19, 16)), v3);
        v8 = v8 + 128;
        v7 = v7 + 128;
    }
    v20 = v13;
    while (v20 != 0) {
        v21 = *(v256_t *)v7;
        *(v256_t *)v8 = v_fmul32x8(v_sitof32x8(v_ashr32x8(concat256_128(pshufb(extract128_256(v21, 128), extract128_256(v5, 128)), pshufb(trunc128_256(v21), trunc128_256(v5))), 16)), v3);
        *(v256_t *)(v8 + (v14 << 2)) = v_fmul32x8(v_sitof32x8(v_ashr32x8(v21, 16)), v3);
        v8 = v8 + 32;
        v7 = v7 + 32;
        v20 = v20 - 1;
    }
    v22 = v11;
    while (v22 != 0) {
        v23 = v8 + 4;
        v24 = *(int16_u *)(v7 + 2);
        *(float_u *)v8 = (float)(int32_t)*(int16_u *)v7 * 3.0517578e-5f;
        *(float_u *)(v23 + (v14 << 2) - 4) = (float)v24 * 3.0517578e-5f;
        v7 = v7 + 4;
        v8 = v23;
        v22 = v22 - 1;
    }
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v6;
    a2->f0x12_16 = (uint16_t)v6 + a4->f0x2c_16;
    a4->f0x30_32 = 0x10000;
    if (v6 != v1) {
        a4->f0x28_32 = a4->f0x28_32 + v6;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v6 != v4) {
        a4->f0x2c_32 = a4->f0x2c_32 + v6;
        v25 = 43;
    } else {
        v25 = 45;
    }
    return v25;
}
