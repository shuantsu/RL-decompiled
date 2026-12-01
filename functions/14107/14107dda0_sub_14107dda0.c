/* sub_14107dda0 @ 0x14107dda0
 * 1103 bytes, 25 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14107df8f
 *   warning[unlifted-instruction] at 0x14107dfae
 * globals:
 *   0x141f208a0 g_141f208a0 read 32
 *   0x141f20a60 g_141f20a60 read 32
 *   0x141f20ae0 g_141f20ae0 read 32
 * interface:
 *   signature: i32@rax sub_14107dda0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107dda0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14107dda0_3) == 56, "");

struct s_14107dda0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107dda0_1) == 20, "");

struct s_14107dda0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107dda0_0) == 20, "");

// 0x14107dda0 sub_14107dda0 (1103 bytes)
// likely: the result (heuristic)
int32_t sub_14107dda0(struct s_14107dda0_0 *a1, struct s_14107dda0_1 *a2, uint32_t a3, struct s_14107dda0_3 *a4)
{
    uint64_t v1, v4, v9, v13, v17, v29, v33, v50, v62, v63, v64, v70, v71, v73;
    uint16_t v2;
    void *v3, *v11, *v14, *v16, *v51, *v52;
    uint32_t v5, v6, v7, v8, v10, v12, v18, v19, v20, v21, v24, v25, v26, v27, v28, v30, v32, v37, v40,
        v41, v42, v43, v46, v59, v60, v61, v72, v74, v75, v76;
    float v15;
    v256_t v22, v23, v31, v34, v35, v36, v47, v48, v49, v57, v58, v65, v66, v67, v68, v69;
    uint128_t v38, v39, v44, v45, v53, v54, v55, v56;
    uint8_t local_c8[32];

    v1 = (uint64_t)local_c8 & 0xffffffffffffffe0;
    v2 = a1->f0x12_16;
    v3 = (void *)a1->f0x0_64;
    v4 = v1 + 16;
    *(uint32_u *)v4 = v2;
    v5 = a4->f0x34_32;
    v6 = a4->f0x30_32;
    v7 = a4->f0x2c_32;
    v8 = (v5 - v6 + 0xffff) / v5;
    v9 = a4->f0x28_32;
    v10 = a3 - v7;
    v11 = (void *)a4->f0x20_64;
    v12 = v10 < v8 ? v10 : v8;
    v13 = v1 + 20;
    *(uint32_u *)v13 = v12;
    v14 = v3 + (v9 << 2);
    v15 = *(float_u *)v11;
    v16 = (void *)(a2->f0x0_64 + ((uint64_t)v7 << 2));
    if (v12 == 0) {
        v17 = v6;
    } else {
        v18 = (uint16_t)v6;
        v19 = v6;
        v20 = v12;
        do {
            v21 = v19 + v5;
            *(float_u *)v16 = (*(float_u *)v14 - v15) * (float)(int64_t)(uint64_t)v18 * 1.5258789e-5f + v15;
            v16 = v16 + 4;
            v18 = (uint16_t)v21;
            v19 = v21;
            v20 = v20 - 1;
        } while (v20 != 0);
        v17 = v21;
    }
    v22 = *(v256_t *)&g_141f20ae0;
    v23 = *(v256_t *)&g_141f20a60;
    v24 = v10 - v12;
    v25 = v5 << 3;
    v26 = (uint32_t)v2 << 16;
    v27 = (v26 - (uint32_t)v17 - 1 + v5) / v5;
    v28 = v24 >= v27 ? v27 : v24;
    v29 = v1 + 12;
    *(uint32_u *)v29 = v28;
    v30 = v28 >> 3;
    v31 = v_mul32x8(v_shuffle32x8(zext256_32(v5), zext256_32(v5), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)&g_141f208a0);
    v32 = v28 - (v28 & 0xfffffff8);
    v33 = v1 + 8;
    *(uint32_u *)v33 = v32;
    v34 = zext256_32((uint32_t)v17);
    v35 = v_shuffle32x8(zext256_32(v25), zext256_32(v25), 0, 0, 0, 0, 0, 0, 0, 0);
    v36 = v_add32x8(v31, v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0));
    if (v5 > 0xffff) {
        v37 = v30;
        v38 = trunc128_256(v36);
        v39 = extract128_256(v36, 128);
    } else {
        v40 = v17 + 0x40000;
        if (v26 <= v40) {
            v41 = 0;
        } else {
            v41 = (v26 - v40 - 1 + v5) / v5;
        }
        v42 = v41 >> 3;
        v43 = v42 >= v30 ? v30 : v42;
        v37 = v30 - v43;
        if (v43 == 0) {
            v38 = trunc128_256(v36);
            v39 = extract128_256(v36, 128);
        } else {
            v44 = trunc128_256(v36);
            v45 = extract128_256(v36, 128);
            v46 = v43;
            for (;;) {
                v47 = concat256_128(v45, v44);
                v48 = v_ashr32x8(v47, 16);
                v49 = v_sub32x8(v48, v_shuffle32x8(v48, v48, 0, 0, 8, 8, 4, 4, 12, 12));
                v50 = (uint32_t)v17 + v25;
                v51 = v14 + ((uint64_t)(uint32_t)v17 >> 16 << 2);
                v52 = v14 + ((uint64_t)(uint32_t)((v5 << 2) + v17) >> 16 << 2);
                __unknown("unlifted vpermilps", /*xmm1*/ *(uint128_u *)(v51 - 4), /*xmm2*/ trunc128_256(v49), /*ymm1h*/ *(uint128_u *)(v52 - 4), /*ymm2h*/ extract128_256(v49, 128), /*out ymm5h*/ &v53, /*out xmm5*/ &v54);
                __unknown("unlifted vpermilps", /*xmm1*/ *(uint128_u *)v51, /*xmm2*/ trunc128_256(v49), /*ymm1h*/ *(uint128_u *)v52, /*ymm2h*/ extract128_256(v49, 128), /*out ymm2h*/ &v55, /*out xmm2*/ &v56);
                v57 = concat256_128(v53, v54);
                *(v256_t *)v16 = v_fmuladd32x8(v_fsub32x8(concat256_128(v55, v56), v57), v_fmul32x8(v_sitof32x8(and256(v23, v47)), v22), v57);
                v16 = v16 + 32;
                v58 = v_add32x8(v47, v35);
                if (v46 != 1) {
                    v44 = trunc128_256(v58);
                    v45 = extract128_256(v58, 128);
                    v17 = v50;
                    v46 = v46 - 1;
                } else {
                    v17 = v50;
                    v38 = trunc128_256(v58);
                    v39 = extract128_256(v58, 128);
                    break;
                }
            }
        }
    }
    if (v37 == 0) {
        v59 = v32;
        v60 = v2;
        v61 = v28;
    } else {
        *(uint32_u *)v1 = v5 * 6;
        v62 = *(uint32_u *)v1;
        v63 = v1 + 4;
        *(uint32_u *)v63 = v5 * 7;
        do {
            v64 = (uint32_t)v17 + v25;
            v65 = concat256_128(v39, v38);
            v66 = concat256_128(((uint128_t)*(uint64_u *)(v14 + ((uint64_t)(uint32_t)(v5 * 5 + v17) >> 16 << 2) - 4) << 64) | *(uint64_u *)(v14 + ((uint64_t)(uint32_t)((v5 << 2) + v17) >> 16 << 2) - 4), ((uint128_t)*(uint64_u *)(v14 + ((uint64_t)(uint32_t)(v5 + v17) >> 16 << 2) - 4) << 64) | *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v17 >> 16 << 2) - 4));
            v67 = concat256_128(((uint128_t)*(uint64_u *)(v14 + ((uint64_t)(*(uint32_u *)v63 + (uint32_t)v17) >> 16 << 2) - 4) << 64) | *(uint64_u *)(v14 + ((uint64_t)(uint32_t)(v62 + v17) >> 16 << 2) - 4), ((uint128_t)*(uint64_u *)(v14 + ((uint64_t)(uint32_t)(v5 * 3 + v17) >> 16 << 2) - 4) << 64) | *(uint64_u *)(v14 + ((uint64_t)(uint32_t)((v5 << 1) + v17) >> 16 << 2) - 4));
            v68 = v_shuffle32x8(v66, v67, 0, 2, 8, 10, 4, 6, 12, 14);
            *(v256_t *)v16 = v_fmuladd32x8(v_fsub32x8(v_shuffle32x8(v66, v67, 1, 3, 9, 11, 5, 7, 13, 15), v68), v_fmul32x8(v_sitof32x8(and256(v23, v65)), v22), v68);
            v16 = v16 + 32;
            v69 = v_add32x8(v65, v35);
            v17 = v64;
            v38 = trunc128_256(v69);
            v39 = extract128_256(v69, 128);
            v37 = v37 - 1;
        } while (v37 != 0);
        v17 = v64;
        v59 = *(uint32_u *)v33;
        v60 = *(uint32_u *)v4;
        v61 = *(uint32_u *)v29;
    }
    v70 = (uint32_t)v17 >> 16;
    if (v59 != 0) {
        for (;;) {
            v71 = (uint64_t)v14 + (v70 << 2) - 4;
            v72 = (uint32_t)v17 + v5;
            v73 = v72 >> 16;
            *(float_u *)v16 = (*(float_u *)(v14 + ((uint64_t)(uint32_t)(v70 + 1) << 2) - 4) - *(float_u *)v71) * (float)(int64_t)(uint64_t)(uint16_t)v17 * 1.5258789e-5f + *(float_u *)v71;
            if (v59 != 1) {
                v70 = v73;
                v17 = v72;
                v16 = v16 + 4;
                v59 = v59 - 1;
            } else {
                v70 = v73;
                v17 = v72;
                break;
            }
        }
    }
    v74 = (uint32_t)v70 < v60 ? (uint32_t)v70 : v60;
    if (v74 != 0) {
        *(uint32_u *)a4->f0x20_64 = *(uint32_u *)(v14 + ((uint64_t)v74 << 2) - 4);
    }
    a4->f0x30_32 = (uint32_t)v17 - (v74 << 16);
    v75 = *(uint32_u *)v13 + v61;
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v74;
    a2->f0x12_16 = (uint16_t)v75 + a4->f0x2c_16;
    if (v74 != v60) {
        a4->f0x28_32 = a4->f0x28_32 + v74;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v75 != v10) {
        a4->f0x2c_32 = a4->f0x2c_32 + v75;
        v76 = 43;
    } else {
        v76 = 45;
    }
    return v76;
}
