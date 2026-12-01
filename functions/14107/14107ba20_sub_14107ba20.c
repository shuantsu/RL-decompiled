/* sub_14107ba20 @ 0x14107ba20
 * 561 bytes, 18 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14107ba20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107ba20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107ba20_1) == 20, "");

struct s_14107ba20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107ba20_0) == 20, "");

struct s_14107ba20_3 { /* likely: the fields this function accesses */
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107ba20_3) == 68, "");

// 0x14107ba20 sub_14107ba20 (561 bytes)
// likely: the result (heuristic)
int32_t sub_14107ba20(struct s_14107ba20_0 *a1, struct s_14107ba20_1 *a2, uint32_t a3, struct s_14107ba20_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v33, v34, v35, v37;
    uint64_t v7, v18, v32, v36;
    void *v10, *v17;
    float v14;

    v1 = a1->f0x12_16;
    v2 = a4->f0x2c_32;
    v3 = a3 - v2;
    v4 = a4->f0x40_32;
    v5 = a4->f0x30_32;
    v6 = a4->f0x34_32;
    v7 = a1->f0x0_64 + ((uint64_t)a4->f0x28_32 << 2);
    v8 = a4->f0x38_32 - v6;
    v9 = a4->f0x3c_32;
    v10 = (void *)(a2->f0x0_64 + ((uint64_t)v2 << 2));
    v11 = v6 << 10;
    v12 = v5 >> 16;
    v13 = (uint16_t)v5;
    v14 = *(float_u *)a4->f0x20_64;
    v15 = (1024 - v9) / v4;
    if (v12 != 0) {
        v16 = v9;
        v17 = v10;
        v18 = v12;
        v19 = v5;
    } else {
        v20 = v3 < v15 ? v3 : v15;
        v21 = v8 * v9 + v11;
        v16 = v9;
        v19 = v5;
        v17 = v10;
        v18 = v12;
        for (;;) {
            if (v20 == 0) break;
            v22 = v21 + v8 * v4;
            v16 = v16 + v4;
            v23 = v19 + (v22 >> 10);
            v24 = (uint16_t)v23;
            v25 = v23 >> 16;
            *(float_u *)v17 = (*(float_u *)v7 - v14) * (float)(int64_t)(uint64_t)v13 * 1.5258789e-5f + v14;
            v17 = v17 + 4;
            if (v25 != 0) {
                v18 = v25;
                v13 = v24;
                v19 = v23;
                break;
            }
            v20 = v20 - 1;
            v21 = v22;
            v13 = v24;
            v19 = v23;
            v18 = v25;
        }
    }
    v26 = (1024 - v16) / v4;
    v27 = v1 - 1;
    if ((uint32_t)v18 <= v27) {
        v28 = (uint32_t)(((uint64_t)v10 + ((uint64_t)v3 << 2) - (uint64_t)v17) >> 2);
        v29 = v28 < v26 ? v28 : v26;
        v30 = v8 * v16 + v11;
        for (;;) {
            if (v29 == 0) break;
            v31 = v30 + v8 * v4;
            v32 = v7 + (v18 << 2) - 4;
            v16 = v16 + v4;
            v33 = v19 + (v31 >> 10);
            v34 = v33 >> 16;
            *(float_u *)v17 = (*(float_u *)(v7 + ((uint64_t)(uint32_t)(v18 + 1) << 2) - 4) - *(float_u *)v32) * (float)(int64_t)(uint64_t)v13 * 1.5258789e-5f + *(float_u *)v32;
            v17 = v17 + 4;
            if (v34 > v27) {
                v18 = v34;
                v19 = v33;
                break;
            }
            v29 = v29 - 1;
            v18 = v34;
            v30 = v31;
            v13 = (uint16_t)v33;
            v19 = v33;
        }
    }
    a4->f0x3c_32 = v16;
    v35 = (uint32_t)v18 < v1 ? (uint32_t)v18 : v1;
    if (v35 != 0) {
        *(uint32_u *)a4->f0x20_64 = *(uint32_u *)(v7 + ((uint64_t)v35 << 2) - 4);
    }
    v36 = (uint64_t)v17 - (uint64_t)v10;
    a4->f0x30_32 = v19 - (v35 << 16);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v35;
    a2->f0x12_16 = (uint16_t)(v36 >> 2) + a4->f0x2c_16;
    if (v35 != v1) {
        a4->f0x28_32 = a4->f0x28_32 + v35;
    } else {
        a4->f0x28_32 = 0;
    }
    if ((uint32_t)(v36 >> 2) != v3) {
        a4->f0x2c_32 = a4->f0x2c_32 + (uint32_t)(v36 >> 2);
        v37 = 43;
    } else {
        v37 = 45;
    }
    return v37;
}
