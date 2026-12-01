/* sub_14107cd90 @ 0x14107cd90
 * 1298 bytes, 19 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x141f208a0 g_141f208a0 read 32
 *   0x141f20a60 g_141f20a60 read 32
 *   0x141f20a80 g_141f20a80 read 32
 *   0x141f20aa0 g_141f20aa0 read 32
 *   0x141f20ac0 g_141f20ac0 read 32
 *   0x141f20ae0 g_141f20ae0 read 32
 *   0x141f20b00 g_141f20b00 read 32
 * interface:
 *   signature: i32@rax sub_14107cd90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107cd90_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* struct s_14107cd90_32 * */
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
_Static_assert(sizeof(struct s_14107cd90_3) == 56, "");

struct s_14107cd90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107cd90_1) == 20, "");

struct s_14107cd90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107cd90_0) == 20, "");

struct s_14107cd90_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107cd90_32) == 4, "");

// 0x14107cd90 sub_14107cd90 (1298 bytes)
// likely: the result (heuristic)
int32_t sub_14107cd90(struct s_14107cd90_0 *a1, struct s_14107cd90_1 *a2, uint32_t a3, struct s_14107cd90_3 *a4)
{
    uint64_t v1, v4, v8, v9, v11, v14, v18, v30, v34, v36, v37, v43, v44, v49, v50, v51, v52, v53, v55,
        v63, v72;
    uint32_t v2, v3, v5, v6, v7, v13, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v31, v32, v33,
        v35, v38, v41, v42, v48, v54, v58, v60, v73, v74, v75, v76, v78, v79, v80, v81, v82, v83, v84;
    void *v10, *v12, *v15, *v16, *v77;
    struct s_14107cd90_32 *v17;
    v256_t v27, v39, v40, v45, v46, v47, v65, v66, v67, v68, v69, v70, v71;
    uint128_t v56, v57, v59, v61, v62, v64;
    uint8_t local_128[64];

    v1 = (uint64_t)local_128 & 0xffffffffffffffe0;
    v2 = a4->f0x2c_32;
    *(uint32_u *)v1 = a1->f0x12_16;
    v3 = a4->f0x30_32;
    v4 = a2->f0x10_16;
    v5 = a3 - v2;
    v6 = a4->f0x34_32;
    v7 = (v6 - v3 + 0xffff) / v6;
    v8 = a4->f0x28_32 << 1;
    v9 = v1 + 24;
    *(uint32_u *)v9 = v6;
    v10 = (void *)a1->f0x0_64;
    v11 = v1 + 48;
    *(uint64_u *)v11 = v4;
    v12 = (void *)a2->f0x0_64;
    v13 = v5 < v7 ? v5 : v7;
    v14 = v1 + 36;
    *(uint32_u *)v14 = v13;
    v15 = v10 + (v8 << 1);
    v16 = v12 + ((uint64_t)v2 << 2);
    v17 = (struct s_14107cd90_32 *)a4->f0x20_64;
    if (v13 == 0) {
        v18 = v3;
    } else {
        v19 = (int16_t)v17->f0x0_16;
        v20 = (int16_t)v17->f0x2_16;
        v21 = *(int16_u *)v15 - v19;
        v22 = *(int16_u *)(v15 + 2) - v20;
        v23 = v3;
        v24 = (uint16_t)v3;
        v25 = v13;
        do {
            v26 = v23 + v6;
            *(float_u *)v16 = (float)(int32_t)(v21 * v24 + (v19 << 16)) * 4.656613e-10f;
            *(float_u *)(v16 + (v4 << 2)) = (float)(int32_t)(v22 * v24 + (v20 << 16)) * 4.656613e-10f;
            v16 = v16 + 4;
            v23 = v26;
            v24 = (uint16_t)v26;
            v25 = v25 - 1;
        } while (v25 != 0);
        v18 = v26;
    }
    v27 = *(v256_t *)&g_141f20b00;
    v28 = v5 - v13;
    v29 = (*(uint32_u *)v1 << 16) - (uint32_t)v18;
    v30 = v1 + 40;
    *(uint64_u *)v30 = v4;
    v31 = (v29 - 1 + v6) / v6;
    v32 = v28 >= v31 ? v31 : v28;
    v33 = v6 << 3;
    v34 = v1 + 32;
    *(uint32_u *)v34 = v32;
    v35 = v32 & 7;
    v36 = v1 + 20;
    *(uint32_u *)v36 = v33;
    v37 = v1 + 28;
    *(uint32_u *)v37 = v35;
    v38 = v32 >> 3;
    v39 = zext256_32((uint32_t)v18);
    v40 = v_add32x8(v_mul32x8(v_shuffle32x8(zext256_32(v6), zext256_32(v6), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)&g_141f208a0), v_shuffle32x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0));
    if (v38 == 0) {
        v41 = v35;
        v42 = v6;
        v43 = v32;
        v44 = v13;
    } else {
        v45 = *(v256_t *)&g_141f20a80;
        v46 = *(v256_t *)&g_141f20aa0;
        v47 = *(v256_t *)&g_141f20ac0;
        v48 = v6 << 2;
        v49 = v1 + 4;
        *(uint32_u *)v49 = v6 - v48;
        v50 = *(uint32_u *)v49;
        v51 = v1 + 8;
        *(uint32_u *)v51 = (v6 << 1) - v48;
        v52 = *(uint32_u *)v51;
        v53 = *(uint64_u *)v30;
        v54 = v6 * 3 - v48;
        *(uint32_u *)(v1 + 12) = v54;
        v55 = (uint32_t)(v48 + v18);
        v56 = trunc128_256(v40);
        v57 = extract128_256(v40, 128);
        v58 = v38;
        do {
            v59 = ((uint128_t)*(uint64_u *)(v15 + ((uint64_t)((uint32_t)(v55 + (v6 * 5 - v48)) >> 16 << 1) << 1) - 4) << 64) | *(uint64_u *)(v15 + ((uint64_t)((uint32_t)v55 >> 16 << 1) << 1) - 4);
            v60 = (uint32_t)v18 + *(uint32_u *)v36;
            v61 = ((uint128_t)*(uint64_u *)(v15 + ((uint64_t)((uint32_t)(v55 + v50) >> 16 << 1) << 1) - 4) << 64) | *(uint64_u *)(v15 + ((uint64_t)((uint32_t)v18 >> 16 << 1) << 1) - 4);
            v62 = ((uint128_t)*(uint64_u *)(v15 + ((uint64_t)((uint32_t)(v55 + (v6 * 7 - v48)) >> 16 << 1) << 1) - 4) << 64) | *(uint64_u *)(v15 + ((uint64_t)((uint32_t)(v55 + (v6 * 6 - v48)) >> 16 << 1) << 1) - 4);
            v63 = (uint32_t)v55 + *(uint32_u *)v36;
            v64 = ((uint128_t)*(uint64_u *)(v15 + ((uint64_t)((uint32_t)(v55 + v54) >> 16 << 1) << 1) - 4) << 64) | *(uint64_u *)(v15 + ((uint64_t)((uint32_t)(v55 + v52) >> 16 << 1) << 1) - 4);
            v65 = v_shuffle16x16(concat256_128(pshufb(v59, extract128_256(v45, 128)), pshufb(v61, trunc128_256(v45))), concat256_128(pshufb(v62, extract128_256(v45, 128)), pshufb(v64, trunc128_256(v45))), 0, 1, 2, 3, 20, 21, 22, 23, 8, 9, 10, 11, 28, 29, 30, 31);
            v66 = v_ashr32x8(concat256_128(pshufb(extract128_256(v65, 128), extract128_256(v46, 128)), pshufb(trunc128_256(v65), trunc128_256(v46))), 16);
            v67 = v_ashr32x8(v65, 16);
            v68 = v_shuffle16x16(concat256_128(pshufb(v59, extract128_256(v47, 128)), pshufb(v61, trunc128_256(v47))), concat256_128(pshufb(v62, extract128_256(v47, 128)), pshufb(v64, trunc128_256(v47))), 0, 1, 2, 3, 20, 21, 22, 23, 8, 9, 10, 11, 28, 29, 30, 31);
            v69 = concat256_128(v57, v56);
            v70 = v_fmul32x8(v_sitof32x8(and256(*(v256_t *)&g_141f20a60, v69)), *(v256_t *)&g_141f20ae0);
            *(v256_t *)v16 = v_fmul32x8(v_fmuladd32x8(v_sitof32x8(v_sub32x8(v_ashr32x8(concat256_128(pshufb(extract128_256(v68, 128), extract128_256(v46, 128)), pshufb(trunc128_256(v68), trunc128_256(v46))), 16), v66)), v70, v_sitof32x8(v66)), v27);
            *(v256_t *)(v16 + (v53 << 2)) = v_fmul32x8(v_fmuladd32x8(v_sitof32x8(v_sub32x8(v_ashr32x8(v68, 16), v67)), v70, v_sitof32x8(v67)), v27);
            v16 = v16 + 32;
            v71 = v_add32x8(v69, v_shuffle32x8(zext256_32(v33), zext256_32(v33), 0, 0, 0, 0, 0, 0, 0, 0));
            v55 = v63;
            v18 = v60;
            v56 = trunc128_256(v71);
            v57 = extract128_256(v71, 128);
            v58 = v58 - 1;
        } while (v58 != 0);
        v18 = v60;
        v41 = *(uint32_u *)v37;
        v4 = *(uint64_u *)v11;
        v42 = *(uint32_u *)v9;
        v43 = *(uint32_u *)v34;
        v44 = *(uint32_u *)v14;
    }
    v72 = (uint32_t)v18 >> 16;
    if (v41 != 0) {
        v73 = (uint16_t)v18;
        for (;;) {
            v74 = v72 << 1;
            v75 = (uint32_t)v18 + v42;
            v76 = *(int16_u *)(v15 + ((uint64_t)v74 << 1) - 4);
            v77 = v16 + 4;
            v78 = *(int16_u *)(v15 + ((uint64_t)(v74 + 1) << 1) - 4);
            v79 = (*(int16_u *)(v15 + ((uint64_t)(v74 + 3) << 1) - 4) - v78) * v73;
            *(float_u *)v16 = (float)(int32_t)((*(int16_u *)(v15 + ((uint64_t)(v74 + 2) << 1) - 4) - v76) * v73 + (v76 << 16)) * 4.656613e-10f;
            v72 = v75 >> 16;
            *(float_u *)(v77 + ((uint64_t)(uint16_t)v4 << 2) - 4) = (float)(int32_t)(v79 + (v78 << 16)) * 4.656613e-10f;
            if (v41 != 1) {
                v18 = v75;
                v16 = v77;
                v73 = (uint16_t)v75;
                v41 = v41 - 1;
            } else {
                v18 = v75;
                break;
            }
        }
    }
    v80 = *(uint32_u *)v1;
    v81 = (uint32_t)v72 < v80 ? (uint32_t)v72 : v80;
    if (v81 != 0) {
        v82 = v81 << 1;
        *(uint16_u *)a4->f0x20_64 = *(uint16_u *)(v15 + ((uint64_t)v82 << 1) - 4);
        *(uint16_u *)(a4->f0x20_64 + 2) = *(uint16_u *)(v15 + ((uint64_t)(v82 + 1) << 1) - 4);
    }
    v83 = v43 + v44;
    a4->f0x30_32 = (uint32_t)v18 - (v81 << 16);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v81;
    a2->f0x12_16 = (uint16_t)v83 + a4->f0x2c_16;
    if (v81 != v80) {
        a4->f0x28_32 = a4->f0x28_32 + v81;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v83 != v5) {
        a4->f0x2c_32 = a4->f0x2c_32 + v83;
        v84 = 43;
    } else {
        v84 = 45;
    }
    return v84;
}
