/* sub_14107b720 @ 0x14107b720
 * 766 bytes, 19 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14107b720(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107b720_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* struct s_14107b720_32 * */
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
_Static_assert(sizeof(struct s_14107b720_3) == 68, "");

struct s_14107b720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107b720_1) == 20, "");

struct s_14107b720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107b720_0) == 20, "");

struct s_14107b720_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107b720_32) == 4, "");

// 0x14107b720 sub_14107b720 (766 bytes)
// likely: the result (heuristic)
int32_t sub_14107b720(struct s_14107b720_0 *a1, struct s_14107b720_1 *a2, uint32_t a3, struct s_14107b720_3 *a4)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v13, v14, v18, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v45;
    uint16_t v3;
    uint64_t v10, v44;
    void *v11, *v19;
    struct s_14107b720_32 *v15;
    int16_t v16, v17;
    float v39;

    v1 = a1->f0x12_16;
    v2 = a4->f0x2c_32;
    v3 = a2->f0x10_16;
    v4 = a3 - v2;
    v5 = a4->f0x3c_32;
    v6 = a4->f0x40_32;
    v7 = a4->f0x30_32;
    v8 = v7 >> 16;
    v9 = (uint16_t)v7;
    v10 = a1->f0x0_64 + ((uint64_t)(a4->f0x28_32 << 1) << 1);
    v11 = (void *)(a2->f0x0_64 + ((uint64_t)v2 << 2));
    v12 = a4->f0x34_32;
    v13 = a4->f0x38_32 - v12;
    v14 = v12 << 10;
    v15 = (struct s_14107b720_32 *)a4->f0x20_64;
    v16 = v15->f0x0_16;
    v17 = v15->f0x2_16;
    v18 = (1024 - v5) / v6;
    if (v8 != 0) {
        v19 = v11;
        v20 = v5;
        v21 = v8;
        v22 = v7;
    } else {
        v23 = v4 < v18 ? v4 : v18;
        v24 = v13 * v5 + v14;
        v20 = v5;
        v19 = v11;
        v22 = v7;
        v21 = v8;
        for (;;) {
            if (v23 == 0) break;
            v25 = v24 + v13 * v6;
            v20 = v20 + v6;
            v26 = (*(int16_u *)(v10 + 2) - (int32_t)v17) * v9;
            *(float_u *)v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(int16_u *)v10 - (int32_t)v16) * v9 + ((int32_t)v16 << 16)))) * 4.656613e-10f;
            v27 = v22 + (v25 >> 10);
            v28 = v27 >> 16;
            v9 = (uint16_t)v27;
            *(float_u *)(v19 + ((uint64_t)v3 << 2)) = as_f32((uint32_t)v_sitof32x4((uint128_t)(v26 + ((int32_t)v17 << 16)))) * 4.656613e-10f;
            v19 = v19 + 4;
            if (v28 != 0) {
                v21 = v28;
                v22 = v27;
                break;
            }
            v23 = v23 - 1;
            v24 = v25;
            v22 = v27;
            v21 = v28;
        }
    }
    v29 = (1024 - v20) / v6;
    v30 = v1 - 1;
    if (v21 <= v30) {
        v31 = (uint32_t)(((uint64_t)v11 + ((uint64_t)v4 << 2) - (uint64_t)v19) >> 2);
        v32 = v31 < v29 ? v31 : v29;
        v33 = v13 * v20 + v14;
        for (;;) {
            if (v32 == 0) break;
            v34 = v21 << 1;
            v35 = v33 + v13 * v6;
            v20 = v20 + v6;
            v36 = *(int16_u *)(v10 + ((uint64_t)v34 << 1) - 4);
            v37 = *(int16_u *)(v10 + ((uint64_t)(v34 + 1) << 1) - 4);
            v38 = (*(int16_u *)(v10 + ((uint64_t)(v34 + 3) << 1) - 4) - v37) * v9 + (v37 << 16);
            v39 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(int16_u *)(v10 + ((uint64_t)(v34 + 2) << 1) - 4) - v36) * v9 + (v36 << 16))));
            *(float_u *)v19 = v39 * 4.656613e-10f;
            v40 = v22 + (v35 >> 10);
            v41 = v40 >> 16;
            *(float_u *)(v19 + ((uint64_t)v3 << 2)) = as_f32((uint32_t)v_sitof32x4((uint128_t)v38)) * 4.656613e-10f;
            v19 = v19 + 4;
            if (v41 > v30) {
                v21 = v41;
                v22 = v40;
                break;
            }
            v32 = v32 - 1;
            v21 = v41;
            v33 = v35;
            v9 = (uint16_t)v40;
            v22 = v40;
        }
    }
    a4->f0x3c_32 = v20;
    v42 = v21 < v1 ? v21 : v1;
    if (v42 != 0) {
        v43 = v42 << 1;
        *(uint16_u *)a4->f0x20_64 = *(uint16_u *)(v10 + ((uint64_t)v43 << 1) - 4);
        *(uint16_u *)(a4->f0x20_64 + 2) = *(uint16_u *)(v10 + ((uint64_t)(v43 + 1) << 1) - 4);
    }
    v44 = (uint64_t)v19 - (uint64_t)v11;
    a4->f0x30_32 = v22 - (v42 << 16);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v42;
    a2->f0x12_16 = (uint16_t)(v44 >> 2) + a4->f0x2c_16;
    if (v42 != v1) {
        a4->f0x28_32 = a4->f0x28_32 + v42;
    } else {
        a4->f0x28_32 = 0;
    }
    if ((uint32_t)(v44 >> 2) != v4) {
        a4->f0x2c_32 = a4->f0x2c_32 + (uint32_t)(v44 >> 2);
        v45 = 43;
    } else {
        v45 = 45;
    }
    return v45;
}
