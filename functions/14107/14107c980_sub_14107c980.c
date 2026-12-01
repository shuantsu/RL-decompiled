/* sub_14107c980 @ 0x14107c980
 * 1040 bytes, 21 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x141f208a0 g_141f208a0 read 32
 *   0x141f20a60 g_141f20a60 read 32
 *   0x141f20aa0 g_141f20aa0 read 32
 *   0x141f20ae0 g_141f20ae0 read 32
 *   0x141f20b00 g_141f20b00 read 32
 * interface:
 *   signature: i32@rax sub_14107c980(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107c980_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14107c980_3) == 56, "");

struct s_14107c980_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c980_1) == 20, "");

struct s_14107c980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c980_0) == 20, "");

// 0x14107c980 sub_14107c980 (1040 bytes)
// likely: the result (heuristic)
int32_t sub_14107c980(struct s_14107c980_0 *a1, struct s_14107c980_1 *a2, uint32_t a3, struct s_14107c980_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v32,
        v41, v42, v43, v46, v47;
    uint64_t v8, v11, v35, v40, v44;
    void *v9, *v10;
    v256_t v18, v19, v26, v27, v28, v29, v37, v38, v39;
    uint128_t v30, v31, v33, v34, v36;
    float v45;

    v1 = a4->f0x34_32;
    v2 = a4->f0x30_32;
    v3 = a4->f0x2c_32;
    v4 = a3 - v3;
    v5 = a1->f0x12_16;
    v6 = (v1 - v2 + 0xffff) / v1;
    v7 = v4 < v6 ? v4 : v6;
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
            *(float_u *)v9 = (float)(int32_t)(v13 * v15 + (v12 << 16)) * 4.656613e-10f;
            v9 = v9 + 4;
            v14 = v17;
            v15 = (uint16_t)v17;
            v16 = v16 - 1;
        } while (v16 != 0);
        v11 = v17;
    }
    v18 = *(v256_t *)&g_141f20ae0;
    v19 = *(v256_t *)&g_141f20b00;
    v20 = v4 - v7;
    v21 = ((v5 << 16) - (uint32_t)v11 - 1 + v1) / v1;
    v22 = v20 >= v21 ? v21 : v20;
    v23 = v1 << 3;
    v24 = v22 & 7;
    v25 = v22 >> 3;
    v26 = zext256_32((uint32_t)v11);
    v27 = v_add32x8(v_mul32x8(v_shuffle32x8(zext256_32(v1), zext256_32(v1), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)&g_141f208a0), v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0));
    if (v25 != 0) {
        v28 = *(v256_t *)&g_141f20aa0;
        v29 = *(v256_t *)&g_141f20a60;
        v30 = trunc128_256(v27);
        v31 = extract128_256(v27, 128);
        v32 = v25;
        do {
            v33 = insert128(insert128((uint128_t)*(uint32_u *)(v8 + ((uint64_t)(uint32_t)((v1 << 2) + v11) >> 16 << 1) - 2), *(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v1 * 5 + v11) >> 16 << 1) - 2), 32, 32), *(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v1 * 6 + v11) >> 16 << 1) - 2), 64, 32);
            v34 = insert128(v33, *(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v11 + v1 * 7) >> 16 << 1) - 2), 96, 32);
            v35 = (uint32_t)v11 + v23;
            v36 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(v8 + ((uint64_t)(uint32_t)v11 >> 16 << 1) - 2), *(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v1 + v11) >> 16 << 1) - 2), 32, 32), *(uint32_u *)(v8 + ((uint64_t)(uint32_t)((v1 << 1) + v11) >> 16 << 1) - 2), 64, 32), *(uint32_u *)(v8 + ((uint64_t)(uint32_t)(v1 * 3 + v11) >> 16 << 1) - 2), 96, 32);
            v37 = concat256_128(v31, v30);
            v38 = v_ashr32x8(concat256_128(pshufb(v34, extract128_256(v28, 128)), pshufb(v36, trunc128_256(v28))), 16);
            *(v256_t *)v9 = v_fmul32x8(v_fmuladd32x8(v_sitof32x8(v_sub32x8(v_ashr32x8(concat256_128(v34, v36), 16), v38)), v_fmul32x8(v_sitof32x8(and256(v29, v37)), v18), v_sitof32x8(v38)), v19);
            v9 = v9 + 32;
            v39 = v_add32x8(v37, v_shuffle32x8(zext256_32(v23), zext256_32(v23), 0, 0, 0, 0, 0, 0, 0, 0));
            v11 = v35;
            v30 = trunc128_256(v39);
            v31 = extract128_256(v39, 128);
            v32 = v32 - 1;
        } while (v32 != 0);
        v11 = v35;
    }
    v40 = (uint32_t)v11 >> 16;
    if (v24 != 0) {
        v41 = v24;
        for (;;) {
            v42 = *(int16_u *)(v8 + (v40 << 1) - 2);
            v43 = (uint32_t)v11 + v1;
            v44 = v43 >> 16;
            v45 = (float)(int32_t)((*(int16_u *)(v8 + ((uint64_t)(uint32_t)(v40 + 1) << 1) - 2) - v42) * (uint16_t)v11 + (v42 << 16)) * 4.656613e-10f;
            *(float_u *)v9 = v45;
            if (v41 != 1) {
                v40 = v44;
                v9 = v9 + 4;
                v11 = v43;
                v41 = v41 - 1;
            } else {
                v40 = v44;
                v11 = v43;
                break;
            }
        }
    }
    v46 = (uint32_t)v40 < v5 ? (uint32_t)v40 : v5;
    if (v46 != 0) {
        *(uint16_u *)a4->f0x20_64 = *(uint16_u *)(v8 + ((uint64_t)v46 << 1) - 2);
    }
    v47 = v22 + (uint64_t)v7;
    a4->f0x30_32 = (uint32_t)v11 - (v46 << 16);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v46;
    a2->f0x12_16 = (uint16_t)v47 + a4->f0x2c_16;
    if (v46 != v5) {
        a4->f0x28_32 = a4->f0x28_32 + v46;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v47 != v4) {
        a4->f0x2c_32 = a4->f0x2c_32 + v47;
        return 43;
    }
    return 45;
}
