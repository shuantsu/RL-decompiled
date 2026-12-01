/* sub_1410785f0 @ 0x1410785f0
 * 384 bytes, 12 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410785f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410785f0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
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
_Static_assert(sizeof(struct s_1410785f0_3) == 52, "");

struct s_1410785f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410785f0_0) == 20, "");

struct s_1410785f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410785f0_1) == 20, "");

// 0x1410785f0 sub_1410785f0 (384 bytes)
// likely: the result (heuristic)
int32_t sub_1410785f0(struct s_1410785f0_0 *a1, struct s_1410785f0_1 *a2, uint32_t a3, struct s_1410785f0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v7, v13, v15;
    uint64_t v5, v8;
    void *v6, *v14;
    uint128_t v9, v10, v11, v12;

    v1 = a4->f0x2c_32;
    v2 = a1->f0x12_16;
    v3 = a3 - v1;
    v4 = v3 < v2 ? v3 : v2;
    v5 = a1->f0x0_64 + ((uint64_t)a4->f0x28_32 << 1);
    v6 = (void *)(a2->f0x0_64 + ((uint64_t)v1 << 2));
    v7 = v4 & 0xfffffff0;
    v8 = v5 + ((uint64_t)v7 << 1);
    while (v5 < v8) {
        v9 = *(uint128_u *)v5;
        v10 = *(uint128_u *)(v5 + 16);
        v5 = v5 + 32;
        v11 = v_slt16x8(v9, 0);
        v12 = v_slt16x8(v10, 0);
        *(uint128_u *)v6 = v_fmul32x4(v_sitof32x4(v_shuffle16x8(v9, v11, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x3800000038000000, 0x3800000038000000));
        *(uint128_u *)(v6 + 16) = v_fmul32x4(v_sitof32x4(v_shuffle16x8(v9, v11, 4, 12, 5, 13, 6, 14, 7, 15)), u128(0x3800000038000000, 0x3800000038000000));
        *(uint128_u *)(v6 + 32) = v_fmul32x4(v_sitof32x4(v_shuffle16x8(v10, v12, 0, 8, 1, 9, 2, 10, 3, 11)), u128(0x3800000038000000, 0x3800000038000000));
        *(uint128_u *)(v6 + 48) = v_fmul32x4(v_sitof32x4(v_shuffle16x8(v10, v12, 4, 12, 5, 13, 6, 14, 7, 15)), u128(0x3800000038000000, 0x3800000038000000));
        v6 = v6 + 64;
    }
    if (v4 != v7) {
        v13 = v4 - v7;
        for (;;) {
            v14 = (void *)(v5 + 2);
            *(float_u *)v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v5)) * 3.0517578e-5f;
            if (v13 != 1) {
                v5 = (uint64_t)v14;
                v6 = v6 + 4;
                v13 = v13 - 1;
            } else {
                v5 = (uint64_t)v14;
                break;
            }
        }
    }
    *(uint16_u *)a4->f0x20_64 = *(uint16_u *)(v5 - 2);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v4;
    a2->f0x12_16 = (uint16_t)v4 + a4->f0x2c_16;
    a4->f0x30_32 = 0x10000;
    if (v4 != v2) {
        a4->f0x28_32 = a4->f0x28_32 + v4;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v4 != v3) {
        a4->f0x2c_32 = a4->f0x2c_32 + v4;
        v15 = 43;
    } else {
        v15 = 45;
    }
    return v15;
}
