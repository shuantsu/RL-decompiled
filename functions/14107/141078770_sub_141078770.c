/* sub_141078770 @ 0x141078770
 * 527 bytes, 13 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141078770(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141078770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141078770_0) == 20, "");

struct s_141078770_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* struct s_141078770_32 * */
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
_Static_assert(sizeof(struct s_141078770_3) == 52, "");

struct s_141078770_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141078770_1) == 20, "");

struct s_141078770_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141078770_32) == 4, "");

// 0x141078770 sub_141078770 (527 bytes)
// likely: the result (heuristic)
int32_t sub_141078770(struct s_141078770_0 *a1, struct s_141078770_1 *a2, uint32_t a3, struct s_141078770_3 *a4)
{
    uint32_t v1, v2, v3, v4, v8, v16, v18, v19;
    uint64_t v5, v9, v10;
    void *v6, *v7, *v13, *v17;
    uint128_t v11, v12, v14, v15;

    v1 = a1->f0x12_16;
    v2 = a4->f0x2c_32;
    v3 = a3 - v2;
    v4 = v3 < v1 ? v3 : v1;
    v5 = a1->f0x0_64 + ((uint64_t)(a4->f0x28_32 << 1) << 1);
    v6 = (void *)(a2->f0x0_64 + ((uint64_t)v2 << 2));
    v7 = (void *)(v5 + ((int64_t)(int32_t)(((uint64_t)v4 << 1) - 2) << 1));
    *(uint16_u *)a4->f0x20_64 = *(uint16_u *)v7;
    *(uint16_u *)(a4->f0x20_64 + 2) = *(uint16_u *)(v7 + 2);
    v8 = v4 & 0xfffffff0;
    v9 = v5 + ((uint64_t)(v4 >> 4 << 5) << 1);
    v10 = a2->f0x10_16;
    while (v5 < v9) {
        v11 = *(uint128_u *)v5;
        v12 = *(uint128_u *)(v5 + 16);
        *(uint128_u *)v6 = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shl32x4(v11, 16), 16)), u128(0x3800000038000000, 0x3800000038000000));
        v13 = v6 + (v10 << 2);
        *(uint128_u *)v13 = v_fmul32x4(v_sitof32x4(v_ashr32x4(v11, 16)), u128(0x3800000038000000, 0x3800000038000000));
        *(uint128_u *)(v6 + 16) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shl32x4(v12, 16), 16)), u128(0x3800000038000000, 0x3800000038000000));
        v14 = *(uint128_u *)(v5 + 32);
        *(uint128_u *)(v13 + 16) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v12, 16)), u128(0x3800000038000000, 0x3800000038000000));
        *(uint128_u *)(v6 + 32) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shl32x4(v14, 16), 16)), u128(0x3800000038000000, 0x3800000038000000));
        v15 = *(uint128_u *)(v5 + 48);
        v5 = v5 + 64;
        *(uint128_u *)(v13 + 32) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v14, 16)), u128(0x3800000038000000, 0x3800000038000000));
        *(uint128_u *)(v6 + 48) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shl32x4(v15, 16), 16)), u128(0x3800000038000000, 0x3800000038000000));
        *(uint128_u *)(v13 + 48) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v15, 16)), u128(0x3800000038000000, 0x3800000038000000));
        v6 = v6 + 64;
    }
    if (v4 != v8) {
        v16 = v4 - v8;
        do {
            v17 = v6 + 4;
            v18 = *(int16_u *)(v5 + 2);
            *(float_u *)v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v5)) * 3.0517578e-5f;
            *(float_u *)(v17 + (v10 << 2) - 4) = as_f32((uint32_t)v_sitof32x4((uint128_t)v18)) * 3.0517578e-5f;
            v5 = v5 + 4;
            v6 = v17;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v4;
    a2->f0x12_16 = (uint16_t)v4 + a4->f0x2c_16;
    a4->f0x30_32 = 0x10000;
    if (v4 != v1) {
        a4->f0x28_32 = a4->f0x28_32 + v4;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v4 != v3) {
        a4->f0x2c_32 = a4->f0x2c_32 + v4;
        v19 = 43;
    } else {
        v19 = 45;
    }
    return v19;
}
