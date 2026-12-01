/* sub_141079270 @ 0x141079270
 * 1100 bytes, 23 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141079270(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141079270_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* struct s_141079270_32 * */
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
_Static_assert(sizeof(struct s_141079270_3) == 56, "");

struct s_141079270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141079270_1) == 20, "");

struct s_141079270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141079270_0) == 20, "");

struct s_141079270_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141079270_32) == 4, "");

// 0x141079270 sub_141079270 (1100 bytes)
// likely: the result (heuristic)
int32_t sub_141079270(struct s_141079270_0 *a1, struct s_141079270_1 *a2, uint32_t a3, struct s_141079270_3 *a4)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v25, v27, v28,
        v29, v30, v33, v35, v45, v46, v47, v48, v49, v51, v52, v54, v55, v56;
    uint64_t v5, v9, v12, v31, v34, v36, v37, v38, v44;
    void *v10, *v50;
    struct s_141079270_32 *v11;
    uint128_t v22, v24, v26, v32, v39, v40, v41, v42, v43;
    float v53;

    v1 = a4->f0x2c_32;
    v2 = a4->f0x30_32;
    v3 = a4->f0x34_32;
    v4 = a3 - v1;
    v5 = a2->f0x10_16;
    v6 = a1->f0x12_16;
    v7 = (v3 - v2 + 0xffff) / v3;
    v8 = v4 < v7 ? v4 : v7;
    v9 = a1->f0x0_64 + ((uint64_t)(a4->f0x28_32 << 1) << 1);
    v10 = (void *)(a2->f0x0_64 + ((uint64_t)v1 << 2));
    v11 = (struct s_141079270_32 *)a4->f0x20_64;
    if (v8 == 0) {
        v12 = v2;
    } else {
        v13 = (int16_t)v11->f0x0_16;
        v14 = (int16_t)v11->f0x2_16;
        v15 = *(int16_u *)v9 - v13;
        v16 = *(int16_u *)(v9 + 2) - v14;
        v17 = v2;
        v18 = (uint16_t)v2;
        v19 = v8;
        do {
            v20 = v17 + v3;
            *(float_u *)v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v15 * v18 + (v13 << 16)))) * 4.656613e-10f;
            *(float_u *)(v10 + (v5 << 2)) = as_f32((uint32_t)v_sitof32x4((uint128_t)(v16 * v18 + (v14 << 16)))) * 4.656613e-10f;
            v10 = v10 + 4;
            v17 = v20;
            v18 = (uint16_t)v20;
            v19 = v19 - 1;
        } while (v19 != 0);
        v12 = v20;
    }
    v21 = v4 - v8;
    v22 = ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3));
    v23 = ((v6 << 16) - (uint32_t)v12 - 1 + v3) / v3;
    v24 = v_mul64x2(v22 & u128(0xffffffff, 0xffffffff), u128(0x2, 0x0));
    v25 = v21 >= v23 ? v23 : v21;
    v26 = v_mul64x2(v_shuffle8x16(v22, v22, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), u128(0x3, 0x1));
    v27 = v3 << 2;
    v28 = v25 & 3;
    v29 = v25 >> 2;
    if (v29 != 0) {
        v30 = v3 << 1;
        v31 = (uint32_t)(v30 + v12);
        v32 = v_add32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 0, 0), v_shuffle32x4(v26, v26, 0, 2, 0, 0), 0, 4, 1, 5), ((uint128_t)(uint32_t)v12 << 96) | (((uint128_t)(uint32_t)v12 << 64) | (((uint64_t)(uint32_t)v12 << 32) | (uint32_t)v12)));
        v33 = v29;
        do {
            v34 = *(uint64_u *)(v9 + ((uint64_t)((uint32_t)(v3 - v30 + v31) >> 16 << 1) << 1) - 4);
            v35 = (uint32_t)v12 + v27;
            v36 = *(uint64_u *)(v9 + ((uint64_t)((uint32_t)v12 >> 16 << 1) << 1) - 4);
            v37 = *(uint64_u *)(v9 + ((uint64_t)((uint32_t)(v3 * 3 - v30 + v31) >> 16 << 1) << 1) - 4);
            v38 = *(uint64_u *)(v9 + ((uint64_t)((uint32_t)v31 >> 16 << 1) << 1) - 4);
            v39 = ((uint128_t)(uint32_t)(v37 >> 32) << 96) | (((uint128_t)(uint32_t)(v38 >> 32) << 64) | (((uint64_t)(uint32_t)(v34 >> 32) << 32) | (uint32_t)(v36 >> 32)));
            v40 = ((uint128_t)(uint32_t)v37 << 96) | (((uint128_t)(uint32_t)v38 << 64) | (((uint64_t)(uint32_t)v34 << 32) | (uint32_t)v36));
            v41 = v_fmul32x4(v_sitof32x4(v32 & u128(0xffff0000ffff, 0xffff0000ffff)), u128(0x3780000037800000, 0x3780000037800000));
            v42 = v_ashr32x4(v40, 16);
            v43 = v_ashr32x4(v_shl32x4(v40, 16), 16);
            *(uint128_u *)v10 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_sitof32x4(v_sub32x4(v_ashr32x4(v_shl32x4(v39, 16), 16), v43)), v41), v_sitof32x4(v43)), u128(0x3800000038000000, 0x3800000038000000));
            *(uint128_u *)(v10 + (v5 << 2)) = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_sitof32x4(v_sub32x4(v_ashr32x4(v39, 16), v42)), v41), v_sitof32x4(v42)), u128(0x3800000038000000, 0x3800000038000000));
            v10 = v10 + 16;
            v31 = (uint32_t)v31 + v27;
            v12 = v35;
            v32 = v_add32x4(v32, ((uint128_t)v27 << 96) | (((uint128_t)v27 << 64) | (((uint64_t)v27 << 32) | v27)));
            v33 = v33 - 1;
        } while (v33 != 0);
        v12 = v35;
    }
    v44 = (uint32_t)v12 >> 16;
    if (v28 != 0) {
        v45 = (uint16_t)v12;
        v46 = v28;
        do {
            v47 = v44 << 1;
            v48 = (uint32_t)v12 + v3;
            v49 = *(int16_u *)(v9 + ((uint64_t)v47 << 1) - 4);
            v50 = v10 + 4;
            v51 = *(int16_u *)(v9 + ((uint64_t)(v47 + 1) << 1) - 4);
            v52 = (*(int16_u *)(v9 + ((uint64_t)(v47 + 3) << 1) - 4) - v51) * v45 + (v51 << 16);
            v53 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(int16_u *)(v9 + ((uint64_t)(v47 + 2) << 1) - 4) - v49) * v45 + (v49 << 16))));
            *(float_u *)v10 = v53 * 4.656613e-10f;
            v44 = v48 >> 16;
            *(float_u *)(v50 + (v5 << 2) - 4) = as_f32((uint32_t)v_sitof32x4((uint128_t)v52)) * 4.656613e-10f;
            v12 = v48;
            v10 = v50;
            v45 = (uint16_t)v48;
            v46 = v46 - 1;
        } while (v46 != 0);
        v12 = v48;
    }
    v54 = (uint32_t)v44 < v6 ? (uint32_t)v44 : v6;
    if (v54 != 0) {
        v55 = v54 << 1;
        *(uint16_u *)a4->f0x20_64 = *(uint16_u *)(v9 + ((uint64_t)v55 << 1) - 4);
        *(uint16_u *)(a4->f0x20_64 + 2) = *(uint16_u *)(v9 + ((uint64_t)(v55 + 1) << 1) - 4);
    }
    v56 = v25 + (uint64_t)v8;
    a4->f0x30_32 = (uint32_t)v12 - (v54 << 16);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v54;
    a2->f0x12_16 = (uint16_t)v56 + a4->f0x2c_16;
    if (v54 != v6) {
        a4->f0x28_32 = a4->f0x28_32 + v54;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v56 != v4) {
        a4->f0x2c_32 = a4->f0x2c_32 + v56;
        return 43;
    }
    return 45;
}
