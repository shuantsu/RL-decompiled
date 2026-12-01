/* sub_1407e2d80 @ 0x1407e2d80
 * 1515 bytes, 41 blocks, 347 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e2e16 sub_1405a9ff0
 *   0x1407e2e40 sub_140324c10
 *   0x1407e2e70 sub_140324c10
 *   0x1407e2ebe sub_1407a5200
 *   0x1407e2eca sub_14047d910
 *   0x1407e2ef3 sub_1402d7bd0
 *   0x1407e2f19 sub_140324c10
 *   0x1407e2fe2 sub_1402d7bd0
 *   0x1407e300a sub_140324c10
 *   0x1407e304b sub_1402d7bd0
 *   0x1407e306b sub_140324c10
 *   0x1407e3083 sub_14079d4e0
 *   0x1407e328c sub_1402d7bd0
 *   0x1407e32b2 sub_140324c10
 *   0x1407e32e5 sub_1405a8de0
 *   0x1407e32f4 sub_140324820
 *   0x1407e3304 sub_140324820
 *   0x1407e3314 sub_140324820
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1407e2d80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e2d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[824];
    uint64_t f0x3f0_64; /* pointer */
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    union { uint32_t f0x400_32; float f0x400_f32; };
    uint8_t _pad_0x404[100];
    uint64_t f0x468_64; /* pointer */
    uint32_t f0x470_32;
    uint32_t f0x474_32;
    uint64_t f0x478_64; /* pointer */
    uint32_t f0x480_32;
    uint32_t f0x484_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e2d80_0) == 1160, "");

struct s_1407e2d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e2d80_32) == 1108, "");

struct s_1407e2d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e2d80_33) == 648, "");

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

// 0x1407e2d80 sub_1407e2d80 (1515 bytes)
// likely: that there is no result (heuristic)
void sub_1407e2d80(struct s_1407e2d80_0 *a1)
{
    int32_t v1, v7, v11, v12, v13, v14, v17, v24, v26, v27, v28, v29, v50, v51, v52, v53;
    uint64_t v2, v3, v4, v5, v6, v15, v16, v30, v31, v54, v55, v56, v57, v58;
    struct s_1407e2d80_33 *v8;
    void *v9, *v25;
    struct s_14047d910_1 *v10;
    float v18, v19, v32, v33, v34, v35;
    uint128_t v20, v21, v22, v23, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint32_t v36, v37, v38;
    uint8_t local_188[32];
    uint8_t local_168[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    if (*(int32_u *)(*(uint64_u *)&g_1424fb810 + 1104) > -1) {
        return;
    }
    v1 = a1->f0x470_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = (uint32_t)v1;
        do {
            sub_1405a9ff0(a1->f0x468_64 + v2);
            v2 = v2 + 80;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x470_32 = 0;
    if (a1->f0x474_32 != 0) {
        a1->f0x474_32 = 0;
        v4 = a1->f0x468_64;
        if (v4 != 0) {
            a1->f0x468_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    a1->f0x480_32 = 0;
    if (a1->f0x484_32 != 0) {
        a1->f0x484_32 = 0;
        v5 = a1->f0x478_64;
        if (v5 != 0) {
            a1->f0x478_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x3f8_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + a1->f0x3f0_64);
            if (v8 == NULL) goto continue_b19;
            v9 = (void *)v8->f0x280_64;
            if (v9 == NULL) goto continue_b19;
            sub_1407a5200((void *)a1 + 1128, v9 + 608);
            v10 = (struct s_14047d910_1 *)sub_14047d910(v8, local_f8);
            v11 = a1->f0x480_32;
            v12 = v11 + 1;
            a1->f0x480_32 = v12;
            v13 = a1->f0x484_32;
            if (v12 > v13) {
                v14 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 64);
                a1->f0x484_32 = v14;
                v15 = a1->f0x478_64;
                if (v15 != 0 || v14 >= 1) {
                    a1->f0x478_64 = sub_140324c10(v15, (uint32_t)(v14 << 6), 8) /* likely */;
                }
            }
            v16 = ((int64_t)v11 << 6) + a1->f0x478_64;
            *(uint128_u *)v16 = *(uint128_u *)v10;
            *(uint128_u *)(v16 + 16) = *(uint128_u *)((void *)v10 + 16);
            *(uint128_u *)(v16 + 32) = *(uint128_u *)((void *)v10 + 32);
            *(uint128_u *)(v16 + 48) = *(uint128_u *)((void *)v10 + 48);
        continue_b19:
            v17 = v7 + 1;
            v6 = v6 + 8;
            v7 = v17;
        } while (v7 < (int32_t)a1->f0x3f8_32);
    }
    if (a1->f0x470_32 != 0) {
        return;
    }
    *(uint128_u *)local_148 = 0;
    *(uint128_u *)local_138 = 0;
    *(uint128_u *)local_128 = 0;
    local_118 = 0;
    local_108 = 0;
    v18 = a1->f0x400_f32;
    v19 = v18 + v18;
    *(float_u *)local_b8 = v19;
    *(float_u *)&local_b8[4] = v19;
    *(float_u *)&local_b8[8] = v19;
    v20 = *(uint128_u *)&g_1422b4bf0;
    v21 = *(uint128_u *)&g_1422b4c00;
    v22 = *(uint128_u *)&g_1422b4c10;
    v23 = *(uint128_u *)&g_1422b4c20;
    *(uint32_u *)&local_138[8] = 1;
    v24 = *(uint32_u *)&local_138[12];
    if (v24 > 0) {
        v25 = *(ptr_u *)local_138;
    } else {
        v26 = (uint32_t)sub_1402d7bd0(1, (uint32_t)v24, 80);
        *(uint32_u *)&local_138[12] = v26;
        v25 = *(ptr_u *)local_138;
        if (v25 != NULL || v26 >= 1) {
            v25 = (void *)sub_140324c10(v25, (uint32_t)(v26 * 80), 8) /* likely */;
            *(ptr_u *)local_138 = v25;
        }
    }
    *(uint128_u *)v25 = v20;
    *(uint128_u *)(v25 + 16) = v21;
    *(uint128_u *)(v25 + 32) = v22;
    *(uint128_u *)(v25 + 48) = v23;
    *(uint128_u *)(v25 + 64) = *(uint128_u *)local_b8;
    v27 = a1->f0x470_32;
    v28 = v27 + 1;
    a1->f0x470_32 = v28;
    v29 = a1->f0x474_32;
    if (v28 > v29) {
        v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 80);
        a1->f0x474_32 = v30;
        v31 = a1->f0x468_64;
        if (v31 != 0 || (int32_t)v30 >= 1) {
            a1->f0x468_64 = sub_140324c10(v31, (uint32_t)(v30 * 5) << 4, 8) /* likely */;
        }
    }
    sub_14079d4e0((int64_t)v27 * 80 + a1->f0x468_64, local_148);
    v32 = a1->f0xa8_f32;
    v33 = v32 * a1->f0xac_f32;
    *(uint64_u *)&local_188[4] = 0;
    *(uint64_u *)&local_188[12] = 0;
    v34 = v32 * a1->f0xb0_f32;
    *(uint64_u *)&local_188[24] = 0;
    *(uint64_u *)local_168 = 0;
    v35 = v32 * a1->f0xb4_f32;
    *(uint32_u *)&local_168[12] = 0;
    v36 = a1->f0x90_32;
    v37 = a1->f0x94_32;
    v38 = a1->f0x98_32;
    *(uint32_u *)&local_c8[12] = 0x3f800000;
    v39 = insert128(*(uint128_u *)local_188, as_u32(v33), 0, 32);
    v40 = insert128(*(uint128_u *)local_c8, v36, 0, 32);
    v41 = insert128(v_shuffle32x4(v40, v40, 1, 0, 6, 7), v37, 0, 32);
    v42 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), v38, 0, 32);
    v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v44 = *(uint128_u *)&local_188[16];
    v45 = insert128(v_shuffle32x4(v44, v44, 1, 0, 6, 7), as_u32(v34), 0, 32);
    v46 = v_shuffle32x4(v45, v45, 1, 0, 6, 7);
    v47 = *(uint128_u *)local_168;
    v48 = insert128(v_shuffle32x4(v47, v47, 2, 0, 5, 7), as_u32(v35), 0, 32);
    v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v50 = a1->f0x480_32;
    v51 = v50 + 1;
    a1->f0x480_32 = v51;
    v52 = a1->f0x484_32;
    if (v51 > v52) {
        v53 = (uint32_t)sub_1402d7bd0((uint32_t)v51, (uint32_t)v52, 64);
        a1->f0x484_32 = v53;
        v54 = a1->f0x478_64;
        if (v54 != 0 || v53 >= 1) {
            a1->f0x478_64 = sub_140324c10(v54, (uint32_t)(v53 << 6), 8) /* likely */;
        }
    }
    v55 = ((int64_t)v50 << 6) + a1->f0x478_64;
    *(uint128_u *)v55 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0x3f800000, v_shuffle32x4(v39, v39, 0, 0, 4, 4)), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v39, v39, 1, 1, 5, 5))), v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v39, v39, 2, 2, 6, 6))), v_fmul32x4(v43, v_shuffle32x4(v39, v39, 3, 3, 7, 7)));
    *(uint128_u *)(v55 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0x3f800000, v_shuffle32x4(v46, v46, 0, 0, 4, 4)), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v46, v46, 1, 1, 5, 5))), v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v46, v46, 2, 2, 6, 6))), v_fmul32x4(v43, v_shuffle32x4(v46, v46, 3, 3, 7, 7)));
    *(uint128_u *)(v55 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0x3f800000, v_shuffle32x4(v49, v49, 0, 0, 4, 4)), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v49, v49, 1, 1, 5, 5))), v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v49, v49, 2, 2, 6, 6))), v_fmul32x4(v43, v_shuffle32x4(v49, v49, 3, 3, 7, 7)));
    *(uint128_u *)(v55 + 48) = v_fadd32x4(0, v_fmul32x4(v43, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    sub_1405a8de0(&local_118);
    v56 = *(uint64_u *)local_128;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
    }
    v57 = *(uint64_u *)local_138;
    if (v57 != 0) {
        sub_140324820(v57) /* likely */;
    }
    v58 = *(uint64_u *)local_148;
    if (v58 != 0) {
        sub_140324820(v58) /* likely */;
    }
    return;
}
