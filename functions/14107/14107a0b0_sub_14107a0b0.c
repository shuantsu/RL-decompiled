/* sub_14107a0b0 @ 0x14107a0b0
 * 836 bytes, 19 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14107a0b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107a0b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a0b0_1) == 20, "");

struct s_14107a0b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a0b0_0) == 20, "");

struct s_14107a0b0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14107a0b0_3) == 56, "");

// 0x14107a0b0 sub_14107a0b0 (836 bytes)
// likely: the result (heuristic)
int32_t sub_14107a0b0(struct s_14107a0b0_0 *a1, struct s_14107a0b0_1 *a2, uint32_t a3, struct s_14107a0b0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v6, v7, v11, v12, v13, v14, v17, v18, v20, v22, v23, v24, v26, v34, v36,
        v38, v39;
    uint16_t v5;
    uint64_t v8, v10, v27, v28, v29, v30, v31, v33, v35, v37;
    void *v9;
    float v15;
    uint128_t v16, v19, v21, v25, v32;

    v1 = a4->f0x2c_32;
    v2 = a4->f0x34_32;
    v3 = a4->f0x30_32;
    v4 = a3 - v1;
    v5 = a1->f0x12_16;
    v6 = (v2 - v3 + 0xffff) / v2;
    v7 = v4 < v6 ? v4 : v6;
    v8 = a1->f0x0_64 + ((uint64_t)a4->f0x28_32 << 2);
    v9 = (void *)(a2->f0x0_64 + ((uint64_t)v1 << 2));
    if (v7 == 0) {
        v10 = v3;
    } else {
        v11 = v3;
        v12 = (uint16_t)v3;
        v13 = v7;
        do {
            v14 = v11 + v2;
            v15 = *(float_u *)a4->f0x20_64;
            *(float_u *)v9 = (*(float_u *)v8 - v15) * (float)(int64_t)(uint64_t)v12 * 1.5258789e-5f + v15;
            v9 = v9 + 4;
            v11 = v14;
            v12 = (uint16_t)v14;
            v13 = v13 - 1;
        } while (v13 != 0);
        v10 = v14;
    }
    v16 = ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2));
    v17 = (((uint32_t)v5 << 16) - (uint32_t)v10 - 1 + v2) / v2;
    v18 = v4 - v7;
    v19 = v_mul64x2(v16 & u128(0xffffffff, 0xffffffff), u128(0x2, 0x0));
    v20 = v18 >= v17 ? v17 : v18;
    v21 = v_mul64x2(v_shuffle8x16(v16, v16, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), u128(0x3, 0x1));
    v22 = v20 >> 2;
    v23 = v20 & 0xfffffffc;
    v24 = v2 << 2;
    if (v22 != 0) {
        v25 = v_add32x4(v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 0, 0), v_shuffle32x4(v21, v21, 0, 2, 0, 0), 0, 4, 1, 5), ((uint128_t)(uint32_t)v10 << 96) | (((uint128_t)(uint32_t)v10 << 64) | (((uint64_t)(uint32_t)v10 << 32) | (uint32_t)v10)));
        v26 = v22;
        do {
            v27 = *(uint64_u *)(v8 + ((uint64_t)(uint32_t)(v2 + v10) >> 16 << 2) - 4);
            v28 = *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v10 >> 16 << 2) - 4);
            v29 = (uint32_t)v10 + v24;
            v30 = *(uint64_u *)(v8 + ((uint64_t)(uint32_t)(v2 * 3 + v10) >> 16 << 2) - 4);
            v31 = *(uint64_u *)(v8 + ((uint64_t)(uint32_t)(v10 + (v2 << 1)) >> 16 << 2) - 4);
            v32 = ((uint128_t)(uint32_t)v30 << 96) | (((uint128_t)(uint32_t)v31 << 64) | (((uint64_t)(uint32_t)v27 << 32) | (uint32_t)v28));
            *(uint128_u *)v9 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint32_t)(v30 >> 32) << 96) | (((uint128_t)(uint32_t)(v31 >> 32) << 64) | (((uint64_t)(uint32_t)(v27 >> 32) << 32) | (uint32_t)(v28 >> 32))), v32), v_fmul32x4(v_sitof32x4(v25 & u128(0xffff0000ffff, 0xffff0000ffff)), u128(0x3780000037800000, 0x3780000037800000))), v32);
            v9 = v9 + 16;
            v10 = v29;
            v25 = v_add32x4(v25, ((uint128_t)v24 << 96) | (((uint128_t)v24 << 64) | (((uint64_t)v24 << 32) | v24)));
            v26 = v26 - 1;
        } while (v26 != 0);
        v10 = v29;
    }
    v33 = (uint32_t)v10 >> 16;
    if (v20 != v23) {
        v34 = v20 - v23;
        for (;;) {
            v35 = v8 + (v33 << 2) - 4;
            v36 = (uint32_t)v10 + v2;
            v37 = v36 >> 16;
            *(float_u *)v9 = (*(float_u *)(v8 + ((uint64_t)(uint32_t)(v33 + 1) << 2) - 4) - *(float_u *)v35) * (float)(int64_t)(uint64_t)(uint16_t)v10 * 1.5258789e-5f + *(float_u *)v35;
            if (v34 != 1) {
                v33 = v37;
                v10 = v36;
                v9 = v9 + 4;
                v34 = v34 - 1;
            } else {
                v33 = v37;
                v10 = v36;
                break;
            }
        }
    }
    v38 = (uint32_t)v33 < v5 ? (uint32_t)v33 : (uint32_t)v5;
    if (v38 != 0) {
        *(uint32_u *)a4->f0x20_64 = *(uint32_u *)(v8 + ((uint64_t)v38 << 2) - 4);
    }
    a4->f0x30_32 = (uint32_t)v10 - (v38 << 16);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v38;
    v39 = v20 + v7;
    a2->f0x12_16 = (uint16_t)v39 + a4->f0x2c_16;
    if (v38 != v5) {
        a4->f0x28_32 = a4->f0x28_32 + v38;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v39 != v4) {
        a4->f0x2c_32 = a4->f0x2c_32 + v39;
        return 43;
    }
    return 45;
}
