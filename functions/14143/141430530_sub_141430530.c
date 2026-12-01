/* sub_141430530 @ 0x141430530
 * 1928 bytes, 46 blocks, 452 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141430764 sub_141461800
 *   0x1414307d7 sub_141462000
 *   0x1414307ef (indirect)
 *   0x141430822 (indirect)
 *   0x141430a30 sub_14142f810
 *   0x141430a43 sub_141431280
 *   0x141430a9b sub_141385ce0
 *   0x141430ab8 memcpy (import)
 *   0x141430ae7 sub_141385ce0
 *   0x141430aff sub_141385ce0
 *   0x141430b9c sub_141385ce0
 *   0x141430bb9 memcpy (import)
 *   0x141430be8 sub_141385ce0
 *   0x141430bfd sub_141385ce0
 *   0x141430c6f sub_141431280
 *   0x141430ca1 __security_check_cookie
 * structure: 27 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141430530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14142fbb0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141430530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141430530_1) == 88, "");

struct s_141430530_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64; /* pointer */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64; /* pointer */
            uint8_t _pad_0x60[24];
            uint64_t f0x78_64; /* struct s_141385ce0_0 * */
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64; /* pointer */
            uint64_t f0xa0_64; /* struct s_141385ce0_0 * */
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64; /* pointer */
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
            uint8_t _pad1_0x88[32];
            uint64_t f0xa8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141430530_0) == 204, "");

struct s_141430530_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141430530_2) == 72, "");

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x141430530 sub_141430530 (1928 bytes)
// likely: that there is no result (heuristic)
void sub_141430530(struct s_141430530_0 *a1, struct s_141430530_1 *a2, struct s_141430530_2 *a3, float a4)
{
    float v1, v5;
    uint128_t v2, v3, v4;
    uint64_t v6, v8, v9, v10, v14, v20, v22, v25, v26, v32, v34, v39, v43, v44, v46, v47, v51, v52, v55,
        v57, v60, v63, v64, v65, v67, v68, v69, v71, v72, v74, v75, v76, v77, v78;
    uint32_t v7, v11, v12, v17, v18, v19, v23, v24, v28, v29, v30, v31, v33, v35, v36, v38, v40, v42,
        v48, v49, v53, v56, v58, v59, v61, v62, v70;
    void *v13, *v15, *v16, *v27, *v41, *v45, *v50, *v54;
    uint8_t v21;
    bool v37;
    struct s_141385ce0_0 *v66;
    struct s_141385ce0_0 *v73;
    uint32_t local_198;
    uint32_t local_194;
    uint8_t local_190[16];
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[16];
    uint8_t local_c8[128];

    local_178 = (uint64_t)a2;
    a1->f0x28_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x58_64 = 0;
    v1 = 1.0f / a4;
    a1->f0xc8_32 = 0;
    local_198 = 0;
    v2 = *(uint128_u *)((void *)a3 + 16);
    v3 = *(uint128_u *)a3;
    v4 = *(uint128_u *)((void *)a3 + 32);
    *(uint128_u *)local_168 = v3;
    local_158 = v2;
    local_138 = *(uint128_u *)((void *)a3 + 48);
    v5 = *(float_u *)&local_168[4] * v1;
    local_148 = v4;
    v6 = a3->f0x40_64;
    *(float_u *)&local_168[8] = as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6)) * v1;
    *(float_u *)&local_168[4] = v5;
    local_128 = v6;
    if (a1->f0xa8_32 != 0) {
        v7 = 0;
        do {
            v8 = v7 & 0xf;
            v9 = (uint64_t)v7 >> 4 << 3;
            v10 = v8 << 3;
            v11 = *(uint32_u *)(*(uint64_u *)(a1->f0xc0_64 + v9) + v10 + 4) & 0xfffffff;
            if (v11 == 0) goto continue_b10;
            v12 = 0;
            do {
                v13 = (void *)a1->f0x98_64;
                v14 = a1->f0xc0_64 + v9;
                v15 = *(ptr_u *)v14;
                v16 = v15 + v10;
                v17 = *(uint32_u *)(v16 + 4) & 0xfffffff;
                v18 = v12 + 1;
                v19 = (v12 >= v17 ? v12 - v17 : v12) + *(uint32_u *)v16;
                v20 = ((uint64_t)(v19 & 0xf) << 4) + *(uint64_u *)(v13 + ((uint64_t)v19 >> 4 << 3));
                v21 = *(uint8_t *)(v20 + 12);
                if (v21 == 1) {
                    VCALL(a1, 4)(a1, v17, v15, v8) /* likely */;
                    v12 = v18;
                } else if (v21 == 2) {
                    v22 = *(uint64_u *)v14 + v10;
                    v23 = *(uint32_u *)(v22 + 4) & 0xfffffff;
                    v24 = (v18 >= v23 ? v18 - v23 : v18) + *(uint32_u *)v22;
                    v25 = ((uint64_t)(v24 & 0xf) << 4) + *(uint64_u *)(v13 + ((uint64_t)v24 >> 4 << 3));
                    sub_141462000(a1, local_168, *(uint32_u *)v20, *(uint32_u *)(v20 + 4), *(uint32_u *)v25, *(uint32_u *)(v25 + 4));
                    v12 = v12 + 2;
                } else if (v21 != 3) {
                    v12 = v18;
                } else {
                    v26 = *(uint64_u *)v14 + v10;
                    v27 = (void *)(v26 + 4);
                    v28 = *(uint32_u *)v27 & 0xfffffff;
                    v29 = *(uint32_u *)v27 & 0xfffffff;
                    v30 = (v18 >= v28 ? v18 - v28 : v18) + *(uint32_u *)v26;
                    v31 = v12 + 2;
                    v32 = ((uint64_t)(v30 & 0xf) << 4) + *(uint64_u *)(v13 + ((uint64_t)v30 >> 4 << 3));
                    v33 = (v31 >= v29 ? v31 - v29 : v31) + *(uint32_u *)v26;
                    v34 = ((uint64_t)(v33 & 0xf) << 4) + *(uint64_u *)(v13 + ((uint64_t)v33 >> 4 << 3));
                    sub_141461800(a1, local_168, *(uint32_u *)v20, *(uint32_u *)(v20 + 4), *(uint32_u *)v32, *(uint32_u *)(v32 + 4), *(uint32_u *)v34, *(uint32_u *)(v34 + 4));
                    v12 = v12 + 3;
                }
            } while (v12 < v11);
        continue_b10:
            VCALL(a1, 6)(a1, (*(uint32_u *)(*(uint64_u *)(a1->f0xc0_64 + v9) + v10 + 4) >> 29) & 1, 0, 0, 0) /* likely */;
            v35 = local_198 + 1;
            local_198 = v35;
            v7 = v35;
        } while (v7 < a1->f0xa8_32);
        a2 = (struct s_141430530_1 *)local_178;
    }
    a1->f0x90_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xc0_64 = 0;
    v36 = a2->f0x54_32;
    v37 = v36 < 4;
    if (v37) {
        v38 = 0;
        v39 = 0;
    } else {
        v40 = ((v36 - 4) >> 2) + 1;
        v41 = (void *)a2 + 20;
        v42 = 0;
        v43 = 2;
        v44 = v40;
        do {
            v39 = v42 + 4;
            *(uint32_u *)(local_d8 + ((uint64_t)v42 << 2) + 16) = *(uint32_u *)(v41 - 4);
            *(uint32_u *)(local_d8 + ((uint64_t)(uint32_t)(v43 - 1) << 2) + 16) = *(uint32_u *)v41;
            *(uint32_u *)(local_d8 + ((uint64_t)(uint32_t)v43 << 2) + 16) = *(uint32_u *)(v41 + 4);
            *(uint32_u *)(local_d8 + ((uint64_t)(uint32_t)(v43 + 1) << 2) + 16) = *(uint32_u *)(v41 + 8);
            v41 = v41 + 16;
            v42 = v39;
            v43 = (uint32_t)v43 + 4;
            v44 = v44 - 1;
        } while (v44 != 0);
        v38 = v40 << 2;
    }
    if (v38 < v36) {
        v45 = (void *)a2 + (((uint64_t)v38 + 4) << 2);
        v46 = v36 - v38;
        for (;;) {
            v47 = (uint32_t)v39 + 1;
            *(uint32_u *)(local_d8 + ((uint64_t)(uint32_t)v39 << 2) + 16) = *(uint32_u *)v45;
            if (v46 != 1) {
                v45 = v45 + 4;
                v39 = v47;
                v46 = v46 - 1;
            } else {
                v39 = v47;
                break;
            }
        }
    }
    if (((uint8_t)v39 & 1) != 0) {
        if (v37) {
            v48 = 0;
        } else {
            v49 = ((v36 - 4) >> 2) + 1;
            v50 = (void *)a2 + 20;
            v51 = (uint32_t)(v39 + 2);
            v52 = v49;
            for (;;) {
                v53 = (uint32_t)v39 + 4;
                *(uint32_u *)(local_d8 + ((uint64_t)(uint32_t)v39 << 2) + 16) = *(uint32_u *)(v50 - 4);
                *(uint32_u *)(local_d8 + ((uint64_t)(uint32_t)(v51 - 1) << 2) + 16) = *(uint32_u *)v50;
                *(uint32_u *)(local_d8 + (v51 << 2) + 16) = *(uint32_u *)(v50 + 4);
                *(uint32_u *)(local_d8 + ((uint64_t)(uint32_t)(v51 + 1) << 2) + 16) = *(uint32_u *)(v50 + 8);
                if (v52 != 1) {
                    v50 = v50 + 16;
                    v39 = v53;
                    v51 = (uint32_t)(v51 + 4);
                    v52 = v52 - 1;
                } else {
                    v48 = v49 << 2;
                    v39 = v53;
                    break;
                }
            }
        }
        if (v48 < v36) {
            v54 = (void *)a2 + (((uint64_t)v48 + 4) << 2);
            v55 = v36 - v48;
            for (;;) {
                v56 = (uint32_t)v39 + 1;
                *(uint32_u *)(local_d8 + ((uint64_t)(uint32_t)v39 << 2) + 16) = *(uint32_u *)v54;
                if (v55 != 1) {
                    v54 = v54 + 4;
                    v39 = v56;
                    v55 = v55 - 1;
                } else {
                    v39 = v56;
                    break;
                }
            }
        }
    }
    if (a1->f0x40_64 == 0) {
        return;
    }
    v57 = 0;
    v58 = 0;
    v59 = 0;
    do {
        v60 = *(uint64_u *)(a1->f0x58_64 + (v57 >> 4 << 3)) + ((uint64_t)((uint32_t)v57 & 0xf) << 3);
        v61 = *(uint32_u *)v60;
        v62 = *(uint32_u *)(v60 + 4);
        sub_14142f810(local_118, local_c8, (uint32_t)v39, a2->f0x50_32, ((uint64_t)(v61 & 0xf) << 4) + *(uint64_u *)(a1->f0x30_64 + ((uint64_t)v61 >> 4 << 3)), v62 & 0xfffffff, (uint8_t)(v62 >> 29) & 1);
        v63 = sub_141431280(local_118, &local_194, &local_198);
        if ((uint32_t)v63 == 4) goto continue_b44;
        do {
            if ((uint32_t)v63 == 0) {
                *(uint32_u *)&local_180[4] = 0;
                v64 = a1->f0xa8_64 >> 4;
                *(uint32_u *)local_180 = v58;
                if (v64 >= a1->f0xb0_64) {
                    v65 = a1->f0xb8_64;
                    if (v64 >= v65) {
                        v66 = (struct s_141385ce0_0 *)a1->f0xa0_64;
                        if (a1->f0xc0_64 == 0) {
                            a1->f0xb8_64 = 16;
                            a1->f0xc0_64 = sub_141385ce0(v66, 128);
                        } else {
                            v67 = sub_141385ce0(v66, v65 << 4);
                            memcpy(v67, a1->f0xc0_64, a1->f0xb0_64 << 3) /* likely */;
                            v68 = a1->f0xb8_64 << 1;
                            a1->f0xc0_64 = v67;
                            a1->f0xb8_64 = v68;
                        }
                    }
                    v69 = sub_141385ce0(a1->f0xa0_64, 128);
                    *(uint64_u *)(a1->f0xc0_64 + (v64 << 3)) = v69;
                    a1->f0xb0_64 = a1->f0xb0_64 + 1;
                }
                *(uint64_u *)(*(uint64_u *)(a1->f0xc0_64 + (v64 << 3)) + ((uint64_t)(a1->f0xa8_32 & 0xf) << 3)) = *(uint64_u *)local_180;
                a1->f0xa8_64 = a1->f0xa8_64 + 1;
            }
            v70 = local_198;
            v71 = a1->f0x80_64 >> 4;
            *(uint32_u *)local_190 = local_194;
            *(uint32_u *)&local_190[4] = v70;
            *(uint32_u *)&local_190[8] = 0;
            *(uint16_u *)&local_190[12] = 1;
            *(uint8_t *)&local_190[14] = 0;
            if (v71 < a1->f0x88_64) goto continue_141430c14;
            v72 = a1->f0x90_64;
            if (v71 >= v72) {
                v73 = (struct s_141385ce0_0 *)a1->f0x78_64;
                if (a1->f0x98_64 == 0) {
                    a1->f0x90_64 = 16;
                    a1->f0x98_64 = sub_141385ce0(v73, 128);
                } else {
                    v74 = sub_141385ce0(v73, v72 << 4);
                    memcpy(v74, a1->f0x98_64, a1->f0x88_64 << 3) /* likely */;
                    v75 = a1->f0x90_64 << 1;
                    a1->f0x98_64 = v74;
                    a1->f0x90_64 = v75;
                }
            }
            v76 = sub_141385ce0(a1->f0x78_64, 256);
            *(uint64_u *)(a1->f0x98_64 + (v71 << 3)) = v76;
            a1->f0x88_64 = a1->f0x88_64 + 1;
        continue_141430c14:
            v58 = v58 + 1;
            *(uint128_u *)(*(uint64_u *)(a1->f0x98_64 + (v71 << 3)) + ((uint64_t)(a1->f0x80_32 & 0xf) << 4)) = *(uint128_u *)local_190;
            a1->f0x80_64 = a1->f0x80_64 + 1;
            v77 = a1->f0xa8_64 - 1;
            v78 = *(uint64_u *)(a1->f0xc0_64 + (v77 >> 4 << 3)) + ((uint64_t)((uint32_t)v77 & 0xf) << 3) + 4;
            *(uint32_u *)v78 = *(uint32_u *)v78 + 1;
            v63 = sub_141431280(local_118, &local_194, &local_198);
        } while ((uint32_t)v63 != 4);
        a2 = (struct s_141430530_1 *)local_178;
    continue_b44:
        v57 = v59 + 1;
        v59 = v57;
    } while (v57 < a1->f0x40_64);
    return;
}
