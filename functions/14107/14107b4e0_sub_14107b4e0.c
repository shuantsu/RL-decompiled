/* sub_14107b4e0 @ 0x14107b4e0
 * 569 bytes, 19 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14107b4e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107b4e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107b4e0_1) == 20, "");

struct s_14107b4e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107b4e0_0) == 20, "");

struct s_14107b4e0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14107b4e0_3) == 68, "");

// 0x14107b4e0 sub_14107b4e0 (569 bytes)
// likely: the result (heuristic)
int32_t sub_14107b4e0(struct s_14107b4e0_0 *a1, struct s_14107b4e0_1 *a2, uint32_t a3, struct s_14107b4e0_3 *a4)
{
    uint16_t v1;
    uint32_t v2, v3, v4, v5, v6, v8, v10, v11, v12, v13, v15, v17, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v38;
    uint64_t v7, v18, v37;
    void *v9, *v16;
    int16_t v14;
    uint128_t v34;

    v1 = a1->f0x12_16;
    v2 = a4->f0x2c_32;
    v3 = a3 - v2;
    v4 = a4->f0x3c_32;
    v5 = a4->f0x40_32;
    v6 = a4->f0x30_32;
    v7 = a1->f0x0_64 + ((uint64_t)a4->f0x28_32 << 1);
    v8 = v6 >> 16;
    v9 = (void *)(a2->f0x0_64 + ((uint64_t)v2 << 2));
    v10 = (uint16_t)v6;
    v11 = a4->f0x34_32;
    v12 = a4->f0x38_32 - v11;
    v13 = v11 << 10;
    v14 = *(uint16_u *)a4->f0x20_64;
    v15 = (1024 - v4) / v5;
    if (v8 != 0) {
        v16 = v9;
        v17 = v4;
        v18 = v8;
        v19 = v6;
    } else {
        v20 = v3 < v15 ? v3 : v15;
        v21 = v12 * v4 + v13;
        v17 = v4;
        v19 = v6;
        v16 = v9;
        v18 = v8;
        for (;;) {
            if (v20 == 0) break;
            v22 = v21 + v12 * v5;
            v17 = v17 + v5;
            v23 = v19 + (v22 >> 10);
            v24 = (uint16_t)v23;
            v25 = v23 >> 16;
            *(float_u *)v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(int16_u *)v7 - (int32_t)v14) * v10 + ((int32_t)v14 << 16)))) * 4.656613e-10f;
            v16 = v16 + 4;
            if (v25 != 0) {
                v18 = v25;
                v10 = v24;
                v19 = v23;
                break;
            }
            v20 = v20 - 1;
            v21 = v22;
            v10 = v24;
            v19 = v23;
            v18 = v25;
        }
    }
    v26 = (uint64_t)v1 - 1;
    v27 = (1024 - v17) / v5;
    if ((uint32_t)v18 <= v26) {
        v28 = (uint32_t)(((uint64_t)v9 + ((uint64_t)v3 << 2) - (uint64_t)v16) >> 2);
        v29 = v28 < v27 ? v28 : v27;
        v30 = v12 * v17 + v13;
        for (;;) {
            if (v29 == 0) break;
            v31 = *(int16_u *)(v7 + (v18 << 1) - 2);
            v32 = v30 + v12 * v5;
            v17 = v17 + v5;
            v33 = v19 + (v32 >> 10);
            v34 = v_sitof32x4((uint128_t)((*(int16_u *)(v7 + ((uint64_t)(uint32_t)(v18 + 1) << 1) - 2) - v31) * v10 + (v31 << 16)));
            v35 = v33 >> 16;
            *(float_u *)v16 = as_f32((uint32_t)v34) * 4.656613e-10f;
            v16 = v16 + 4;
            if (v35 > v26) {
                v18 = v35;
                v19 = v33;
                break;
            }
            v29 = v29 - 1;
            v18 = v35;
            v30 = v32;
            v10 = (uint16_t)v33;
            v19 = v33;
        }
    }
    a4->f0x3c_32 = v17;
    v36 = (uint32_t)v18 < v1 ? (uint32_t)v18 : (uint32_t)v1;
    if (v36 != 0) {
        *(uint16_u *)a4->f0x20_64 = *(uint16_u *)(v7 + ((uint64_t)v36 << 1) - 2);
    }
    v37 = (uint64_t)v16 - (uint64_t)v9;
    a4->f0x30_32 = v19 - (v36 << 16);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v36;
    a2->f0x12_16 = (uint16_t)(v37 >> 2) + a4->f0x2c_16;
    if (v36 != v1) {
        a4->f0x28_32 = a4->f0x28_32 + v36;
    } else {
        a4->f0x28_32 = 0;
    }
    if ((uint32_t)(v37 >> 2) != v3) {
        a4->f0x2c_32 = a4->f0x2c_32 + (uint32_t)(v37 >> 2);
        v38 = 43;
    } else {
        v38 = 45;
    }
    return v38;
}
