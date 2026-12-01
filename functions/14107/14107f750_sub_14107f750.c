/* sub_14107f750 @ 0x14107f750
 * 805 bytes, 24 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14107f750(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107f750_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            uint64_t f0x50_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107f750_3) == 88, "");

struct s_14107f750_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107f750_1) == 20, "");

struct s_14107f750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[9];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107f750_0) == 20, "");

// 0x14107f750 sub_14107f750 (805 bytes)
// likely: the result (heuristic)
int32_t sub_14107f750(struct s_14107f750_0 *a1, struct s_14107f750_1 *a2, uint32_t a3, struct s_14107f750_3 *a4)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v12, v13, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v47, v49;
    uint64_t v9, v11, v15, v45, v46, v48;
    void *v14, *v16, *v19;
    int16_t v17;
    float v42;

    v1 = a1->f0x8_8;
    v2 = a1->f0x12_16;
    v3 = a4->f0x34_32;
    v4 = a4->f0x30_32;
    v5 = a3 - a4->f0x2c_32;
    v6 = a4->f0x40_32;
    v7 = a4->f0x38_32 - v3;
    v8 = v3 << 10;
    v9 = a1->f0x0_64 + ((v1 * a4->f0x28_32 - (uint64_t)v1) << 1);
    v10 = v4 >> 16;
    v11 = 0;
    v12 = 0;
    do {
        v13 = a4->f0x3c_32;
        v14 = (void *)(v9 + (v11 << 1));
        v15 = (uint32_t)v11;
        v16 = (void *)(a2->f0x0_64 + ((*(uint8_t *)(v15 + a4->f0x50_64) * (uint64_t)a2->f0x10_16 + a4->f0x2c_32) << 2));
        v17 = *(uint16_u *)(a4->f0x20_64 + (v15 << 1));
        v18 = (1024 - v13) / v6;
        if (v10 != 0) {
            v19 = v16;
            v20 = v13;
            v21 = v10;
            v22 = v4;
            v23 = (uint16_t)v4;
        } else {
            v24 = v5 < v18 ? v5 : v18;
            v25 = v7 * v13 + v8;
            v20 = v13;
            v26 = (uint16_t)v4;
            v22 = v4;
            v19 = v16;
            v21 = v10;
            for (;;) {
                if (v24 == 0) break;
                v27 = v25 + v7 * v6;
                v20 = v20 + v6;
                v28 = v22 + (v27 >> 10);
                v29 = (uint16_t)v28;
                v30 = v28 >> 16;
                *(float_u *)v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(int16_u *)(v14 + ((uint64_t)v1 << 1)) - (int32_t)v17) * v26 + ((int32_t)v17 << 16)))) * 4.656613e-10f;
                v19 = v19 + 4;
                if (v30 != 0) {
                    v26 = v29;
                    v21 = v30;
                    v22 = v28;
                    break;
                }
                v24 = v24 - 1;
                v25 = v27;
                v26 = v29;
                v22 = v28;
                v21 = v30;
            }
            v23 = v26;
        }
        v31 = (1024 - v20) / v6;
        v32 = v2 - 1;
        if (v21 > v32) goto continue_b11;
        v33 = (uint32_t)(((uint64_t)v16 + ((uint64_t)v5 << 2) - (uint64_t)v19) >> 2);
        v34 = v33 < v31 ? v33 : v31;
        v35 = v7 * v20 + v8;
        v36 = v23;
        for (;;) {
            if (v34 == 0) break;
            v37 = v35 + v7 * v6;
            v38 = v1 * v21;
            v20 = v20 + v6;
            v39 = *(int16_u *)(v14 + ((uint64_t)v38 << 1));
            v40 = v22 + (v37 >> 10);
            v41 = v40 >> 16;
            v42 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(int16_u *)(v14 + ((uint64_t)(v38 + v1) << 1)) - v39) * v36 + (v39 << 16)))) * 4.656613e-10f;
            *(float_u *)v19 = v42;
            v19 = v19 + 4;
            if (v41 > v32) {
                v22 = v40;
                break;
            }
            v34 = v34 - 1;
            v35 = v37;
            v21 = v41;
            v36 = (uint16_t)v40;
            v22 = v40;
        }
    continue_b11:
        v12 = v12 + 1;
        v11 = v12;
    } while (v12 < v1);
    a4->f0x3c_32 = v20;
    v43 = v22 >> 16;
    v44 = v43 >= v2 ? v2 : v43;
    if (v44 != 0 && v1 != 0) {
        v45 = 0;
        v46 = 0;
        do {
            v46 = v46 + 2;
            v47 = (uint32_t)v45 + 1;
            *(uint16_u *)(v46 + a4->f0x20_64 - 2) = *(uint16_u *)(v9 + ((uint64_t)(uint32_t)(v44 * v1 + v45) << 1));
            v45 = v47;
        } while (v47 < v1);
    }
    v48 = (uint64_t)v19 - (uint64_t)v16;
    a4->f0x30_32 = v22 - (v44 << 16);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v44;
    a2->f0x12_16 = (uint16_t)(v48 >> 2) + a4->f0x2c_16;
    if (v44 != v2) {
        a4->f0x28_32 = a4->f0x28_32 + v44;
    } else {
        a4->f0x28_32 = 0;
    }
    if ((uint32_t)(v48 >> 2) != v5) {
        a4->f0x2c_32 = a4->f0x2c_32 + (uint32_t)(v48 >> 2);
        v49 = 43;
    } else {
        v49 = 45;
    }
    return v49;
}
