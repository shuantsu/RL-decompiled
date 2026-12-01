/* sub_141078ee0 @ 0x141078ee0
 * 912 bytes, 20 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141078ee0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141078ee0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141078ee0_3) == 56, "");

struct s_141078ee0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141078ee0_1) == 20, "");

struct s_141078ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141078ee0_0) == 20, "");

// 0x141078ee0 sub_141078ee0 (912 bytes)
// likely: the result (heuristic)
int32_t sub_141078ee0(struct s_141078ee0_0 *a1, struct s_141078ee0_1 *a2, uint32_t a3, struct s_141078ee0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v12, v13, v14, v15, v16, v17, v18, v20, v22, v24, v25, v26, v28,
        v35, v36, v37, v40, v41;
    uint64_t v8, v11, v29, v30, v31, v34, v38;
    void *v9, *v10;
    uint128_t v19, v21, v23, v27, v32, v33, v39;

    v1 = a4->f0x34_32;
    v2 = a4->f0x30_32;
    v3 = a4->f0x2c_32;
    v4 = a3 - v3;
    v5 = (v1 - v2 + 0xffff) / v1;
    v6 = a1->f0x12_16;
    v7 = v4 < v5 ? v4 : v5;
    v8 = a1->f0x0_64 + ((uint64_t)a4->f0x28_32 << 1);
    v9 = (void *)(a2->f0x0_64 + ((uint64_t)v3 << 2));
    v10 = (void *)a4->f0x20_64;
    if (v7 == 0) {
        v11 = v2;
    } else {
        v12 = *(int16_u *)v10;
        v13 = *(int16_u *)v8 - v12;
        v14 = v2;
        v15 = (uint16_t)v2;
        v16 = v7;
        do {
            v17 = v14 + v1;
            *(float_u *)v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v13 * v15 + (v12 << 16)))) * 4.656613e-10f;
            v9 = v9 + 4;
            v14 = v17;
            v15 = (uint16_t)v17;
            v16 = v16 - 1;
        } while (v16 != 0);
        v11 = v17;
    }
    v18 = v4 - v7;
    v19 = ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1));
    v20 = ((v6 << 16) - (uint32_t)v11 - 1 + v1) / v1;
    v21 = v_mul64x2(v19 & u128(0xffffffff, 0xffffffff), u128(0x2, 0x0));
    v22 = v18 >= v20 ? v20 : v18;
    v23 = v_mul64x2(v_shuffle8x16(v19, v19, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), u128(0x3, 0x1));
    v24 = v1 << 2;
    v25 = v22 & 3;
    v26 = v22 >> 2;
    if (v26 != 0) {
        v27 = v_add32x4(v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 0, 0), v_shuffle32x4(v23, v23, 0, 2, 0, 0), 0, 4, 1, 5), ((uint128_t)(uint32_t)v11 << 96) | (((uint128_t)(uint32_t)v11 << 64) | (((uint64_t)(uint32_t)v11 << 32) | (uint32_t)v11)));
        v28 = v26;
        do {
            v29 = ((uint64_t)*(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v1 + v11) >> 16 << 1) - 2) << 32) | *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v11 >> 16 << 1) - 2);
            v30 = (uint32_t)v11 + v24;
            v31 = ((uint64_t)*(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v1 * 3 + v11) >> 16 << 1) - 2) << 32) | *(uint32_u *)(v8 + ((uint64_t)(uint32_t)((v1 << 1) + v11) >> 16 << 1) - 2);
            v32 = v_shuffle64x2(((uint128_t)v29 << 64) | v29, ((uint128_t)v31 << 64) | v31, 0, 2);
            v33 = v_ashr32x4(v_shl32x4(v32, 16), 16);
            *(uint128_u *)v9 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_sitof32x4(v_sub32x4(v_ashr32x4(v32, 16), v33)), v_fmul32x4(v_sitof32x4(v27 & u128(0xffff0000ffff, 0xffff0000ffff)), u128(0x3780000037800000, 0x3780000037800000))), v_sitof32x4(v33)), u128(0x3800000038000000, 0x3800000038000000));
            v9 = v9 + 16;
            v11 = v30;
            v27 = v_add32x4(v27, ((uint128_t)v24 << 96) | (((uint128_t)v24 << 64) | (((uint64_t)v24 << 32) | v24)));
            v28 = v28 - 1;
        } while (v28 != 0);
        v11 = v30;
    }
    v34 = (uint32_t)v11 >> 16;
    if (v25 != 0) {
        v35 = v25;
        for (;;) {
            v36 = *(int16_u *)(v8 + (v34 << 1) - 2);
            v37 = (uint32_t)v11 + v1;
            v38 = v37 >> 16;
            v39 = v_sitof32x4((uint128_t)((*(int16_u *)(v8 + ((uint64_t)(uint32_t)(v34 + 1) << 1) - 2) - v36) * (uint16_t)v11 + (v36 << 16)));
            *(float_u *)v9 = as_f32((uint32_t)v39) * 4.656613e-10f;
            if (v35 != 1) {
                v34 = v38;
                v9 = v9 + 4;
                v11 = v37;
                v35 = v35 - 1;
            } else {
                v34 = v38;
                v11 = v37;
                break;
            }
        }
    }
    v40 = (uint32_t)v34 < v6 ? (uint32_t)v34 : v6;
    if (v40 != 0) {
        *(uint16_u *)a4->f0x20_64 = *(uint16_u *)(v8 + ((uint64_t)v40 << 1) - 2);
    }
    v41 = v7 + (uint64_t)v22;
    a4->f0x30_32 = (uint32_t)v11 - (v40 << 16);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v40;
    a2->f0x12_16 = (uint16_t)v41 + a4->f0x2c_16;
    if (v40 != v6) {
        a4->f0x28_32 = a4->f0x28_32 + v40;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v41 != v4) {
        a4->f0x2c_32 = a4->f0x2c_32 + v41;
        return 43;
    }
    return 45;
}
