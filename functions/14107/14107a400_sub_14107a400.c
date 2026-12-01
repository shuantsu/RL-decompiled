/* sub_14107a400 @ 0x14107a400
 * 1228 bytes, 20 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14107a400(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107a400_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* struct s_14107a400_32 * */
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
_Static_assert(sizeof(struct s_14107a400_3) == 56, "");

struct s_14107a400_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a400_1) == 20, "");

struct s_14107a400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a400_0) == 20, "");

struct s_14107a400_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107a400_32) == 8, "");

// 0x14107a400 sub_14107a400 (1228 bytes)
// likely: the result (heuristic)
int32_t sub_14107a400(struct s_14107a400_0 *a1, struct s_14107a400_1 *a2, uint32_t a3, struct s_14107a400_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v17, v18, v19, v21, v26, v28, v30, v32, v33, v34, v36, v54, v55,
        v59, v63, v65;
    void *v7, *v13;
    uint64_t v9, v10, v11, v12, v14, v16, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v53, v56, v60, v64;
    uint128_t v15, v27, v29, v31, v35, v50, v51, v52;
    struct s_14107a400_32 *v20;
    float v22, v23, v24, v25, v57, v58, v61, v62;
    uint8_t local_100[16];

    v1 = a4->f0x30_32;
    v2 = a4->f0x2c_32;
    v3 = a4->f0x34_32;
    v4 = a3 - v2;
    v5 = a1->f0x12_16;
    v6 = (v3 - v1 + 0xffff) / v3;
    v7 = (void *)a1->f0x0_64;
    v8 = v4 < v6 ? v4 : v6;
    v9 = (uint64_t)a4->f0x28_32 << 2;
    v10 = (uint64_t)v7 - 4 + v9;
    v11 = a2->f0x0_64 + ((uint64_t)v2 << 2);
    v12 = a1->f0x10_16;
    *(uint64_u *)local_100 = v11;
    v13 = (void *)(v10 + (v12 << 2));
    v14 = v11 + ((uint64_t)a2->f0x10_16 << 2);
    *(uint64_u *)&local_100[8] = v14;
    v15 = *(uint128_u *)local_100;
    if (v8 == 0) {
        v16 = v1;
    } else {
        v17 = v1;
        v18 = (uint16_t)v1;
        v19 = v8;
        for (;;) {
            v20 = (struct s_14107a400_32 *)a4->f0x20_64;
            v15 = v_add64x2(v15, u128(0x4, 0x4));
            v21 = v17 + v3;
            v22 = v20->f0x0_f32;
            v23 = v20->f0x4_f32;
            v24 = (float)(int64_t)(uint64_t)v18 * 1.5258789e-5f;
            v25 = (*(float_u *)(v13 + 4) - v23) * v24 + v23;
            *(float_u *)v11 = (*(float_u *)(v7 + v9) - v22) * v24 + v22;
            *(float_u *)v14 = v25;
            v14 = v_shuffle8x16(v15, v15, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            if (v19 != 1) {
                v17 = v21;
                v18 = (uint16_t)v21;
                v11 = v15;
                v19 = v19 - 1;
            } else {
                v16 = v21;
                v11 = v15;
                break;
            }
        }
    }
    v26 = v4 - v8;
    v27 = ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3));
    v28 = ((v5 << 16) - (uint32_t)v16 - 1 + v3) / v3;
    v29 = v_mul64x2(v27 & u128(0xffffffff, 0xffffffff), u128(0x2, 0x0));
    v30 = v26 >= v28 ? v28 : v26;
    v31 = v_mul64x2(v_shuffle8x16(v27, v27, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), u128(0x3, 0x1));
    v32 = v30 >> 2;
    v33 = v30 & 0xfffffffc;
    v34 = v3 << 2;
    if (v32 != 0) {
        v35 = v_add32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 0, 0), v_shuffle32x4(v31, v31, 0, 2, 0, 0), 0, 4, 1, 5), ((uint128_t)(uint32_t)v16 << 96) | (((uint128_t)(uint32_t)v16 << 64) | (((uint64_t)(uint32_t)v16 << 32) | (uint32_t)v16)));
        v36 = v32;
        do {
            v15 = v_add64x2(v15, u128(0x10, 0x10));
            v37 = (uint32_t)v16 + v34;
            v38 = (uint64_t)(uint32_t)v16 >> 16 << 2;
            v39 = *(uint64_u *)(v10 + v38);
            v40 = (uint64_t)(uint32_t)(v3 + v16) >> 16 << 2;
            v41 = *(uint64_u *)(v10 + v40);
            v42 = (uint64_t)(uint32_t)((v3 << 1) + v16) >> 16 << 2;
            v43 = *(uint64_u *)(v10 + v42);
            v44 = *(uint64_u *)(v13 + v38);
            v45 = *(uint64_u *)(v13 + v42);
            v46 = (uint64_t)(uint32_t)(v16 + v3 * 3) >> 16 << 2;
            v47 = *(uint64_u *)(v10 + v46);
            v48 = *(uint64_u *)(v13 + v40);
            v49 = *(uint64_u *)(v13 + v46);
            v50 = ((uint128_t)(uint32_t)v47 << 96) | (((uint128_t)(uint32_t)v43 << 64) | (((uint64_t)(uint32_t)v41 << 32) | (uint32_t)v39));
            v51 = ((uint128_t)(uint32_t)v49 << 96) | (((uint128_t)(uint32_t)v45 << 64) | (((uint64_t)(uint32_t)v48 << 32) | (uint32_t)v44));
            v52 = v_fmul32x4(v_sitof32x4(v35 & u128(0xffff0000ffff, 0xffff0000ffff)), u128(0x3780000037800000, 0x3780000037800000));
            *(uint128_u *)v11 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint32_t)(v47 >> 32) << 96) | (((uint128_t)(uint32_t)(v43 >> 32) << 64) | (((uint64_t)(uint32_t)(v41 >> 32) << 32) | (uint32_t)(v39 >> 32))), v50), v52), v50);
            *(uint128_u *)v14 = v_fadd32x4(v_fmul32x4(v_fsub32x4(((uint128_t)(uint32_t)(v49 >> 32) << 96) | (((uint128_t)(uint32_t)(v45 >> 32) << 64) | (((uint64_t)(uint32_t)(v48 >> 32) << 32) | (uint32_t)(v44 >> 32))), v51), v52), v51);
            v14 = v_shuffle8x16(v15, v15, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v16 = v37;
            v35 = v_add32x4(v35, ((uint128_t)v34 << 96) | (((uint128_t)v34 << 64) | (((uint64_t)v34 << 32) | v34)));
            v11 = v15;
            v36 = v36 - 1;
        } while (v36 != 0);
        v16 = v37;
        v11 = v15;
    }
    v53 = (uint32_t)v16 >> 16;
    if (v30 != v33) {
        v54 = (uint16_t)v16;
        v55 = v30 - v33;
        for (;;) {
            v56 = v53 << 2;
            v57 = *(float_u *)(v10 + v56);
            v58 = *(float_u *)(v13 + v56);
            v59 = (uint32_t)v16 + v3;
            v60 = (uint64_t)(uint32_t)(v53 + 1) << 2;
            v15 = v_add64x2(v15, u128(0x4, 0x4));
            v53 = v59 >> 16;
            v61 = (float)(int64_t)(uint64_t)v54 * 1.5258789e-5f;
            v62 = (*(float_u *)(v13 + v60) - v58) * v61 + v58;
            *(float_u *)v11 = (*(float_u *)(v10 + v60) - v57) * v61 + v57;
            *(float_u *)v14 = v62;
            if (v55 == 1) {
                v16 = v59;
                break;
            }
            v16 = v59;
            v54 = (uint16_t)v59;
            v11 = v15;
            v14 = v_shuffle8x16(v15, v15, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v55 = v55 - 1;
        }
    }
    v63 = (uint32_t)v53 < v5 ? (uint32_t)v53 : v5;
    if (v63 != 0) {
        v64 = (uint64_t)v63 << 2;
        *(uint32_u *)a4->f0x20_64 = *(uint32_u *)(v10 + v64);
        *(uint32_u *)(a4->f0x20_64 + 4) = *(uint32_u *)(v13 + v64);
    }
    v65 = v8 + (uint64_t)v30;
    a4->f0x30_32 = (uint32_t)v16 - (v63 << 16);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v63;
    a2->f0x12_16 = (uint16_t)v65 + a4->f0x2c_16;
    if (v63 != v5) {
        a4->f0x28_32 = a4->f0x28_32 + v63;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v65 != v4) {
        a4->f0x2c_32 = a4->f0x2c_32 + v65;
        return 43;
    }
    return 45;
}
