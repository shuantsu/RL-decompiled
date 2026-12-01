/* sub_14107bc60 @ 0x14107bc60
 * 826 bytes, 20 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14107bc60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107bc60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107bc60_1) == 20, "");

struct s_14107bc60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107bc60_0) == 20, "");

struct s_14107bc60_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* struct s_14107bc60_32 * */
            uint32_t f0x28_32;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107bc60_3) == 68, "");

struct s_14107bc60_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107bc60_32) == 8, "");

// 0x14107bc60 sub_14107bc60 (826 bytes)
// likely: the result (heuristic)
int32_t sub_14107bc60(struct s_14107bc60_0 *a1, struct s_14107bc60_1 *a2, uint32_t a3, struct s_14107bc60_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v12, v13, v15, v16, v17, v22, v23, v26, v27, v28, v29, v30, v31,
        v32, v35, v36, v37, v38, v39, v42, v46, v47, v50, v53;
    uint64_t v7, v10, v11, v14, v24, v25, v40, v45, v51, v52;
    void *v9, *v43;
    struct s_14107bc60_32 *v18;
    uint128_t v19;
    float v20, v21, v33, v34, v41, v44, v48, v49;
    uint8_t local_78[16];

    v1 = a4->f0x2c_32;
    v2 = a1->f0x12_16;
    v3 = a4->f0x30_32;
    v4 = a3 - v1;
    v5 = a4->f0x38_32;
    v6 = a4->f0x40_32;
    v7 = a1->f0x0_64 + ((uint64_t)a4->f0x28_32 << 2);
    v8 = v3 >> 16;
    v9 = (void *)(a2->f0x0_64 + ((uint64_t)v1 << 2));
    v10 = a1->f0x10_16;
    v11 = a2->f0x10_16;
    v12 = a4->f0x3c_32;
    *(ptr_u *)local_78 = v9;
    v13 = (uint16_t)v3;
    v14 = (uint64_t)v9 + (v11 << 2);
    v15 = a4->f0x34_32;
    v16 = v5 - v15;
    v17 = v15 << 10;
    v18 = (struct s_14107bc60_32 *)a4->f0x20_64;
    *(uint64_u *)&local_78[8] = v14;
    v19 = *(uint128_u *)local_78;
    v20 = v18->f0x0_f32;
    v21 = v18->f0x4_f32;
    v22 = (1024 - v12) / v6;
    if (v8 != 0) {
        v23 = v12;
        v24 = (uint64_t)v9;
        v25 = v8;
        v26 = v3;
    } else {
        v27 = v4 < v22 ? v4 : v22;
        v28 = v16 * v12 + v17;
        v23 = v12;
        v26 = v3;
        v24 = (uint64_t)v9;
        v25 = v8;
        for (;;) {
            if (v27 == 0) break;
            v29 = v28 + v16 * v6;
            v23 = v23 + v6;
            v30 = v26 + (v29 >> 10);
            v31 = (uint16_t)v30;
            v32 = v30 >> 16;
            v33 = (float)(int64_t)(uint64_t)v13 * 1.5258789e-5f;
            v34 = v33 * (*(float_u *)(v7 + (v10 << 2)) - v21) + v21;
            *(float_u *)v24 = (*(float_u *)v7 - v20) * v33 + v20;
            v19 = v_add64x2(v19, u128(0x4, 0x4));
            *(float_u *)v14 = v34;
            v14 = v_shuffle8x16(v19, v19, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            if (v32 != 0) {
                v24 = v19;
                v25 = v32;
                v13 = v31;
                v26 = v30;
                break;
            }
            v27 = v27 - 1;
            v28 = v29;
            v13 = v31;
            v26 = v30;
            v24 = v19;
            v25 = v32;
        }
    }
    v35 = (1024 - v23) / v6;
    v36 = v2 - 1;
    if ((uint32_t)v25 <= v36) {
        v37 = (uint32_t)(((uint64_t)v9 + ((uint64_t)v4 << 2) - v24) >> 2);
        v38 = v37 < v35 ? v37 : v35;
        v39 = v16 * v23 + v17;
        for (;;) {
            if (v38 == 0) break;
            v40 = v25 << 2;
            v41 = *(float_u *)(v7 + v40 - 4);
            v42 = v39 + v16 * v6;
            v23 = v23 + v6;
            v43 = (void *)(v7 + (v10 << 2));
            v44 = *(float_u *)(v43 + v40 - 4);
            v45 = (uint64_t)(uint32_t)(v25 + 1) << 2;
            v46 = v26 + (v42 >> 10);
            v47 = v46 >> 16;
            v48 = (float)(int64_t)(uint64_t)v13 * 1.5258789e-5f;
            v49 = v48 * (*(float_u *)(v43 + v45 - 4) - v44) + v44;
            *(float_u *)v24 = (*(float_u *)(v7 + v45 - 4) - v41) * v48 + v41;
            v19 = v_add64x2(v19, u128(0x4, 0x4));
            *(float_u *)v14 = v49;
            *(uint128_u *)local_78 = v19;
            if (v47 > v36) {
                v25 = v47;
                v24 = *(uint64_u *)local_78;
                v26 = v46;
                break;
            }
            v38 = v38 - 1;
            v25 = v47;
            v39 = v42;
            v13 = (uint16_t)v46;
            v26 = v46;
            v24 = v19;
            v14 = v_shuffle8x16(v19, v19, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        }
    }
    a4->f0x3c_32 = v23;
    v50 = (uint32_t)v25 < v2 ? (uint32_t)v25 : v2;
    if (v50 != 0) {
        v51 = (uint64_t)v50 << 2;
        *(uint32_u *)a4->f0x20_64 = *(uint32_u *)(v7 + v51 - 4);
        *(uint32_u *)(a4->f0x20_64 + 4) = *(uint32_u *)(v7 + (v10 << 2) + v51 - 4);
    }
    v52 = v24 - (uint64_t)v9;
    a4->f0x30_32 = v26 - (v50 << 16);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v50;
    a2->f0x12_16 = (uint16_t)(v52 >> 2) + a4->f0x2c_16;
    if (v50 != v2) {
        a4->f0x28_32 = a4->f0x28_32 + v50;
    } else {
        a4->f0x28_32 = 0;
    }
    if ((uint32_t)(v52 >> 2) != v4) {
        a4->f0x2c_32 = a4->f0x2c_32 + (uint32_t)(v52 >> 2);
        v53 = 43;
    } else {
        v53 = 45;
    }
    return v53;
}
