/* sub_14107e1f0 @ 0x14107e1f0
 * 1573 bytes, 28 blocks, 354 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14107e48b
 *   warning[unlifted-instruction] at 0x14107e4a7
 *   warning[unlifted-instruction] at 0x14107e4bb
 *   warning[unlifted-instruction] at 0x14107e4d6
 * globals:
 *   0x141f208a0 g_141f208a0 read 32
 *   0x141f20a60 g_141f20a60 read 32
 *   0x141f20ae0 g_141f20ae0 read 32
 * interface:
 *   signature: i32@rax sub_14107e1f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107e1f0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* struct s_14107e1f0_32 * */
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
_Static_assert(sizeof(struct s_14107e1f0_3) == 56, "");

struct s_14107e1f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e1f0_1) == 20, "");

struct s_14107e1f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e1f0_0) == 20, "");

struct s_14107e1f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107e1f0_32) == 8, "");

// 0x14107e1f0 sub_14107e1f0 (1573 bytes)
// likely: the result (heuristic)
int32_t sub_14107e1f0(struct s_14107e1f0_0 *a1, struct s_14107e1f0_1 *a2, uint32_t a3, struct s_14107e1f0_3 *a4)
{
    uint64_t v1, v6, v10, v12, v13, v14, v15, v16, v17, v18, v23, v39, v58, v60, v62, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v103, v105, v109, v114;
    uint32_t v2, v3, v4, v5, v7, v8, v11, v24, v25, v26, v27, v30, v32, v33, v34, v37, v38, v42, v45,
        v46, v47, v48, v49, v50, v53, v81, v93, v104, v108, v112, v113, v115, v116;
    void *v9, *v61, *v63, *v64, *v68;
    struct s_14107e1f0_32 *v19;
    uint128_t v20, v43, v44, v51, v52, v65, v66, v67, v70, v71, v72, v73, v74, v75, v76, v78, v79;
    float v21, v22, v28, v29, v106, v107, v110, v111;
    v256_t v31, v35, v36, v40, v41, v54, v55, v56, v57, v59, v69, v77, v80, v94, v95, v96, v97, v98, v99,
        v100, v101, v102;
    uint8_t local_128[64];

    v1 = (uint64_t)local_128 & 0xffffffffffffffe0;
    v2 = a4->f0x34_32;
    v3 = a4->f0x30_32;
    v4 = a1->f0x12_16;
    v5 = a4->f0x2c_32;
    v6 = v1 + 4;
    *(uint32_u *)v6 = v4;
    v7 = (v2 - v3 + 0xffff) / v2;
    v8 = a3 - v5;
    v9 = (void *)a2->f0x0_64;
    v10 = a1->f0x0_64 + ((uint64_t)a4->f0x28_32 << 2);
    v11 = v8 < v7 ? v8 : v7;
    v12 = v1 + 8;
    *(uint32_u *)v12 = v11;
    v13 = (uint64_t)v9 + ((uint64_t)v5 << 2);
    v14 = a1->f0x10_16;
    v15 = v1 + 40;
    *(uint64_u *)v15 = v13;
    v16 = (v14 << 2) - 4 + v10;
    v17 = v1 + 32;
    *(uint64_u *)v17 = v16;
    v18 = v13 + ((uint64_t)a2->f0x10_16 << 2);
    v19 = (struct s_14107e1f0_32 *)a4->f0x20_64;
    *(uint64_u *)(v1 + 48) = v18;
    v20 = *(uint128_u *)v15;
    v21 = v19->f0x0_f32;
    v22 = v19->f0x4_f32;
    if (v11 == 0) {
        v23 = v3;
    } else {
        v24 = (uint16_t)v3;
        v25 = v3;
        v26 = v11;
        for (;;) {
            v27 = v25 + v2;
            v28 = (float)(int64_t)(uint64_t)v24 * 1.5258789e-5f;
            v29 = *(float_u *)(v16 + 4) - v22;
            *(float_u *)v13 = (*(float_u *)v10 - v21) * v28 + v21;
            v20 = v_add64x2(v20, u128(0x4, 0x4));
            *(float_u *)v18 = v29 * v28 + v22;
            if (v26 != 1) {
                v24 = (uint16_t)v27;
                v25 = v27;
                v13 = v20;
                v18 = (uint64_t)(v20 >> 64);
                v26 = v26 - 1;
            } else {
                v23 = v27;
                v13 = v20;
                v18 = (uint64_t)(v20 >> 64);
                break;
            }
        }
    }
    v30 = v8 - *(uint32_u *)v12;
    v31 = *(v256_t *)&g_141f20ae0;
    v32 = ((v4 << 16) - (uint32_t)v23 - 1 + v2) / v2;
    v33 = v30 >= v32 ? v32 : v30;
    *(uint32_u *)v1 = v33;
    v34 = v33 >> 3;
    v35 = v_mul32x8(v_shuffle32x8(zext256_32(v2), zext256_32(v2), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)&g_141f208a0);
    v36 = zext256_32((uint32_t)v23);
    v37 = v33 - (v33 & 0xfffffff8);
    v38 = v2 << 3;
    v39 = v1 + 24;
    *(uint32_u *)v39 = v37;
    v40 = v_shuffle32x8(zext256_32(v38), zext256_32(v38), 0, 0, 0, 0, 0, 0, 0, 0);
    v41 = v_add32x8(v35, v_shuffle32x8(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0));
    if (v2 > 0xffff) {
        v42 = v34;
        v43 = trunc128_256(v41);
        v44 = extract128_256(v41, 128);
        v45 = v33;
    } else {
        v46 = v23 + 0x40000;
        v47 = *(uint32_u *)v6 << 16;
        if (v47 <= v46) {
            v48 = 0;
        } else {
            v48 = (v47 - v46 - 1 + v2) / v2;
        }
        v49 = v48 >> 3;
        v50 = v49 >= v34 ? v34 : v49;
        v42 = v34 - v50;
        if (v50 == 0) {
            v43 = trunc128_256(v41);
            v44 = extract128_256(v41, 128);
            v45 = v33;
        } else {
            v51 = trunc128_256(v41);
            v52 = extract128_256(v41, 128);
            v53 = v50;
            do {
                v54 = concat256_128(v52, v51);
                v55 = v_ashr32x8(v54, 16);
                v56 = v_sub32x8(v55, v_shuffle32x8(v55, v55, 0, 0, 8, 8, 4, 4, 12, 12));
                v57 = and256(*(v256_t *)&g_141f20a60, v54);
                v58 = (uint32_t)v23 + v38;
                v20 = v_add64x2(v20, u128(0x20, 0x20));
                v59 = v_add32x8(v54, v40);
                v60 = (uint64_t)(uint32_t)v23 >> 16 << 2;
                v61 = (void *)(v10 + v60);
                v62 = (uint64_t)(uint32_t)((v2 << 2) + v23) >> 16 << 2;
                v63 = (void *)(v10 + v62);
                v64 = (void *)(v16 + v60);
                v65 = *(uint128_u *)v64;
                __unknown("unlifted vpermilps", /*xmm2*/ *(uint128_u *)(v61 - 4), /*xmm7*/ trunc128_256(v56), /*ymm2h*/ *(uint128_u *)(v63 - 4), /*ymm7h*/ extract128_256(v56, 128), /*out ymm6h*/ &v66, /*out xmm6*/ &v67);
                v68 = (void *)(v16 + v62);
                v69 = v_fmul32x8(v_sitof32x8(v57), v31);
                v70 = *(uint128_u *)v61;
                __unknown("unlifted vpermilps", /*xmm2*/ v65, /*xmm7*/ trunc128_256(v56), /*ymm2h*/ *(uint128_u *)v68, /*ymm7h*/ extract128_256(v56, 128), /*out ymm5h*/ &v71, /*out xmm5*/ &v72);
                v73 = *(uint128_u *)(v64 + 4);
                __unknown("unlifted vpermilps", /*xmm2*/ v70, /*xmm7*/ trunc128_256(v56), /*ymm2h*/ *(uint128_u *)v63, /*ymm7h*/ extract128_256(v56, 128), /*out ymm3h*/ &v74, /*out xmm3*/ &v75);
                v76 = *(uint128_u *)(v68 + 4);
                v77 = concat256_128(v66, v67);
                *(v256_t *)v13 = v_fmuladd32x8(v_fsub32x8(concat256_128(v74, v75), v77), v69, v77);
                __unknown("unlifted vpermilps", /*xmm2*/ v73, /*xmm7*/ trunc128_256(v56), /*ymm2h*/ v76, /*ymm7h*/ extract128_256(v56, 128), /*out ymm3h*/ &v78, /*out xmm3*/ &v79);
                v80 = concat256_128(v71, v72);
                *(v256_t *)v18 = v_fmuladd32x8(v_fsub32x8(concat256_128(v78, v79), v80), v69, v80);
                v51 = trunc128_256(v59);
                v52 = extract128_256(v59, 128);
                v23 = v58;
                v13 = v20;
                v18 = (uint64_t)(v20 >> 64);
                v53 = v53 - 1;
            } while (v53 != 0);
            v23 = v58;
            v43 = trunc128_256(v59);
            v44 = extract128_256(v59, 128);
            v13 = v20;
            v18 = (uint64_t)(v20 >> 64);
            v45 = *(uint32_u *)v1;
        }
    }
    if (v42 == 0) {
        v81 = v37;
    } else {
        v82 = v1 + 12;
        *(uint32_u *)v82 = v2 * 6;
        v83 = v1 + 16;
        *(uint32_u *)v83 = v2 * 7;
        do {
            v16 = *(uint64_u *)v17;
            v84 = v1 + 20;
            *(uint32_u *)v84 = v42 - 1;
            v85 = (uint64_t)(uint32_t)v23 >> 16 << 2;
            v86 = (uint64_t)(uint32_t)((v2 << 2) + v23) >> 16 << 2;
            v87 = (uint64_t)(uint32_t)(v2 * 5 + v23) >> 16 << 2;
            v88 = (uint64_t)(*(uint32_u *)v82 + (uint32_t)v23) >> 16 << 2;
            v89 = (uint64_t)(uint32_t)(v2 + v23) >> 16 << 2;
            v90 = (uint64_t)(uint32_t)((v2 << 1) + v23) >> 16 << 2;
            v91 = (uint64_t)(v2 * 3 + (uint32_t)v23) >> 16 << 2;
            v20 = v_add64x2(v20, u128(0x20, 0x20));
            v92 = (uint64_t)(*(uint32_u *)v83 + (uint32_t)v23) >> 16 << 2;
            v93 = *(uint32_u *)v84;
            v94 = concat256_128(v44, v43);
            v95 = v_fmul32x8(v_sitof32x8(and256(*(v256_t *)&g_141f20a60, v94)), v31);
            v96 = concat256_128(((uint128_t)*(uint64_u *)(v10 + v87 - 4) << 64) | *(uint64_u *)(v10 + v86 - 4), ((uint128_t)*(uint64_u *)(v10 + v89 - 4) << 64) | *(uint64_u *)(v10 + v85 - 4));
            v97 = concat256_128(((uint128_t)*(uint64_u *)(v10 + v92 - 4) << 64) | *(uint64_u *)(v10 + v88 - 4), ((uint128_t)*(uint64_u *)(v10 + v91 - 4) << 64) | *(uint64_u *)(v10 + v90 - 4));
            v98 = v_shuffle32x8(v96, v97, 0, 2, 8, 10, 4, 6, 12, 14);
            v99 = concat256_128(((uint128_t)*(uint64_u *)(v16 + v87) << 64) | *(uint64_u *)(v16 + v86), ((uint128_t)*(uint64_u *)(v16 + v89) << 64) | *(uint64_u *)(v16 + v85));
            v100 = concat256_128(((uint128_t)*(uint64_u *)(v16 + v92) << 64) | *(uint64_u *)(v16 + v88), ((uint128_t)*(uint64_u *)(v16 + v91) << 64) | *(uint64_u *)(v16 + v90));
            v101 = v_shuffle32x8(v99, v100, 0, 2, 8, 10, 4, 6, 12, 14);
            *(v256_t *)v13 = v_fmuladd32x8(v_fsub32x8(v_shuffle32x8(v96, v97, 1, 3, 9, 11, 5, 7, 13, 15), v98), v95, v98);
            v23 = (uint32_t)v23 + v38;
            *(v256_t *)v18 = v_fmuladd32x8(v_fsub32x8(v_shuffle32x8(v99, v100, 1, 3, 9, 11, 5, 7, 13, 15), v101), v95, v101);
            v102 = v_add32x8(v94, v40);
            v42 = v93;
            v43 = trunc128_256(v102);
            v44 = extract128_256(v102, 128);
            v13 = v20;
            v18 = (uint64_t)(v20 >> 64);
        } while (v42 != 0);
        v81 = *(uint32_u *)v39;
        v13 = v20;
        v18 = (uint64_t)(v20 >> 64);
        v45 = *(uint32_u *)v1;
    }
    v103 = (uint32_t)v23 >> 16;
    if (v81 != 0) {
        v104 = (uint16_t)v23;
        for (;;) {
            v105 = v103 << 2;
            v106 = *(float_u *)(v10 + v105 - 4);
            v107 = *(float_u *)(v16 + v105);
            v108 = (uint32_t)v23 + v2;
            v109 = (uint64_t)(uint32_t)(v103 + 1) << 2;
            v110 = (float)(int64_t)(uint64_t)v104 * 1.5258789e-5f;
            v103 = v108 >> 16;
            v111 = (*(float_u *)(v16 + v109) - v107) * v110 + v107;
            *(float_u *)v13 = (*(float_u *)(v10 + v109 - 4) - v106) * v110 + v106;
            *(float_u *)v18 = v111;
            v20 = v_add64x2(v20, u128(0x4, 0x4));
            if (v81 == 1) {
                v23 = v108;
                break;
            }
            v23 = v108;
            v104 = (uint16_t)v108;
            v13 = v20;
            v18 = (uint64_t)(v20 >> 64);
            v81 = v81 - 1;
        }
    }
    v112 = *(uint32_u *)v6;
    v113 = (uint32_t)v103 < v112 ? (uint32_t)v103 : v112;
    if (v113 != 0) {
        v114 = (uint64_t)v113 << 2;
        *(uint32_u *)a4->f0x20_64 = *(uint32_u *)(v10 + v114 - 4);
        *(uint32_u *)(a4->f0x20_64 + 4) = *(uint32_u *)(v16 + v114);
    }
    v115 = *(uint32_u *)v12 + v45;
    a4->f0x30_32 = (uint32_t)v23 - (v113 << 16);
    a1->f0x12_16 = a1->f0x12_16 - (uint16_t)v113;
    a2->f0x12_16 = (uint16_t)v115 + a4->f0x2c_16;
    if (v113 != v112) {
        a4->f0x28_32 = a4->f0x28_32 + v113;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v115 != v8) {
        a4->f0x2c_32 = a4->f0x2c_32 + v115;
        v116 = 43;
    } else {
        v116 = 45;
    }
    return v116;
}
