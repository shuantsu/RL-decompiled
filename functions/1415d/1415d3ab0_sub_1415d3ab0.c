/* sub_1415d3ab0 @ 0x1415d3ab0
 * 2167 bytes, 121 blocks, 553 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d3b0a sub_141557350
 *   0x1415d3b8e sub_141650600
 *   0x1415d3b95 sub_141650390
 *   0x1415d3bc2 sub_1416257c0
 *   0x1415d3bfe sub_141650600
 *   0x1415d3c05 sub_141650390
 *   0x1415d3c30 sub_1416257c0
 *   0x1415d3c6c sub_141650600
 *   0x1415d3c73 sub_141650390
 *   0x1415d3c9e sub_1416257c0
 *   0x1415d3d64 sub_141613380
 *   0x1415d3d6f sub_14165b0c0
 *   0x1415d3d82 sub_1413c5580
 *   0x1415d3da4 sub_141613380
 *   0x1415d3daf sub_14165b0c0
 *   0x1415d3dc2 sub_1413c5580
 *   0x1415d3ddd sub_141678fe0
 *   0x1415d3df6 sub_14140f200
 *   0x1415d3e77 sub_141678f60
 *   0x1415d3ead sub_141650600
 *   0x1415d3eb4 sub_141650390
 *   0x1415d3ed3 sub_141650600
 *   0x1415d3eda sub_141650390
 *   0x1415d3f0f sub_141613380
 *   0x1415d3f1a sub_14165b0c0
 *   0x1415d3f2d sub_1413c5580
 *   0x1415d3f4f sub_141613380
 *   0x1415d3f5a sub_14165b0c0
 *   0x1415d3f6d sub_1413c5580
 *   0x1415d3f89 sub_141678fe0
 *   0x1415d3fa2 sub_14140f200
 *   0x1415d4025 sub_141678f60
 *   0x1415d4059 sub_141650600
 *   0x1415d4060 sub_141650390
 *   0x1415d407f sub_141650600
 *   0x1415d4086 sub_141650390
 *   0x1415d40bd sub_141613380
 *   0x1415d40c8 sub_14165b0c0
 *   0x1415d40db sub_1413c5580
 *   0x1415d4100 sub_141613380
 *   0x1415d410b sub_14165b0c0
 *   0x1415d4121 sub_1413c5580
 *   0x1415d413e sub_141678fe0
 *   0x1415d4157 sub_14140f200
 *   0x1415d41d7 sub_141678f60
 *   0x1415d420b sub_141650600
 *   0x1415d4212 sub_141650390
 *   0x1415d4231 sub_141650600
 *   0x1415d4238 sub_141650390
 *   0x1415d42c3 sub_141650600
 *   0x1415d42ca sub_141650390
 *   0x1415d42e7 sub_141650600
 *   0x1415d42ee sub_141650390
 *   0x1415d430b sub_141650600
 *   0x1415d4319 sub_141650390
 * structure: 68 ifs, 0 switches, 7 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415d3ab0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d3ab0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3ab0_2) == 100, "");

struct s_1415d3ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
    union { uint64_t f0x70_64; double f0x70_f64; };
    union { uint64_t f0x78_64; double f0x78_f64; };
    union { uint64_t f0x80_64; double f0x80_f64; };
    union { uint64_t f0x88_64; double f0x88_f64; };
    union { uint64_t f0x90_64; double f0x90_f64; };
    union { uint64_t f0x98_64; double f0x98_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3ab0_0) == 160, "");

struct s_1415d3ab0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64; /* struct s_1415d3ab0_32 * */
            uint8_t _pad_0x30[24];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint64_t f0x50_64; /* struct s_141613380_2 * */
            uint64_t f0x58_64; /* pointer */
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3ab0_3) == 104, "");

struct s_1415d3ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415d3ab0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3ab0_32) == 136, "");

struct s_1415d3ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3ab0_33) == 520, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d3ab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3ab0_34) == 28, "");

struct s_1415d3ab0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3ab0_35) == 28, "");

struct s_1415d3ab0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3ab0_36) == 28, "");

struct s_1415d3ab0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3ab0_37) == 28, "");

struct s_1415d3ab0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3ab0_38) == 28, "");

struct s_1415d3ab0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d3ab0_39) == 28, "");

// 0x1415d3ab0 sub_1415d3ab0 (2167 bytes)
// likely: that there is no result (heuristic)
void sub_1415d3ab0(struct s_1415d3ab0_0 *a1, uint64_t a2, struct s_1415d3ab0_2 *a3, struct s_1415d3ab0_3 *a4)
{
    void *v1, *v29, *v42, *v55;
    uint64_t v2, v3, v9, v14, v27, v28, v39, v40, v41, v52, v53, v54;
    uint32_t v4, v5, v7, v8, v10, v12, v13, v15, v26, v30, v33, v36, v37, v38, v43, v46, v49, v50, v51,
        v56, v59, v62, v63, v65, v66, v67;
    uint128_t v6, v11, v16;
    double v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_141613380_2 *v31, *v34, *v44, *v47, *v57, *v60;
    struct s_1415d3ab0_35 *v32;
    struct s_1415d3ab0_34 *v35;
    struct s_1415d3ab0_37 *v45;
    struct s_1415d3ab0_36 *v48;
    struct s_1415d3ab0_39 *v58;
    struct s_1415d3ab0_38 *v61;
    int32_t v64;
    uint8_t local_1c8[1];
    uint8_t local_1c7[1];
    uint8_t local_1c6[1];
    uint8_t local_1c5[1];
    uint8_t local_1c4[1];
    uint8_t local_1c3[1];
    uint8_t local_1c2[1];
    uint8_t local_1c1[1];
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a0;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint128_t local_160;
    uint32_t local_150;
    uint64_t local_148;
    uint128_t local_140;
    uint32_t local_130;
    uint64_t local_128;
    uint128_t local_120;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    local_130 = 0;
    local_128 = 0;
    local_150 = 0;
    local_148 = 0;
    local_170 = 0;
    local_168 = 0;
    sub_141557350(a3, &local_1a0);
    local_178 = *(uint64_u *)(*(uint64_u *)(a4->f0x28_64 + 128) + 512);
    if ((int32_t)local_1a0 >= 1) {
        v1 = (void *)a4 + 64;
        v2 = 0;
        do {
            if ((uint32_t)v2 < a3->f0x60_32) {
                v3 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)(uint32_t)v2 << 3));
                v4 = local_130;
                if ((uint8_t)(v4 & 0x1f) < 10) {
                    v5 = v4;
                } else {
                    if (((uint8_t)(v4 >> 9) & 1) == 0) {
                        sub_141650390(&local_130);
                    } else {
                        sub_141650600(&local_130);
                    }
                    v5 = local_130;
                }
                *(uint64_u *)local_f8 = v3;
                v6 = *(uint128_u *)local_f8;
                local_130 = (v5 & 0xffffffe4) | 4;
                local_120 = v6;
            }
            if (*(uint8_t *)sub_1416257c0(&local_130, shadow_3, &local_108) == 0) {
                local_108 = 0;
            }
            v7 = v2 + 1;
            if (v7 < a3->f0x60_32) {
                v8 = local_150;
                v9 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)v7 << 3));
                if ((uint8_t)(v8 & 0x1f) < 10) {
                    v10 = v8;
                } else {
                    if (((uint8_t)(v8 >> 9) & 1) == 0) {
                        sub_141650390(&local_150);
                    } else {
                        sub_141650600(&local_150);
                    }
                    v10 = local_150;
                }
                *(uint64_u *)local_e8 = v9;
                v11 = *(uint128_u *)local_e8;
                local_150 = (v10 & 0xffffffe4) | 4;
                local_140 = v11;
            }
            if (*(uint8_t *)sub_1416257c0(&local_150, local_1c8, &local_100) == 0) {
                local_100 = 0;
            }
            v12 = v2 + 2;
            if (v12 < a3->f0x60_32) {
                v13 = local_170;
                v14 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)v12 << 3));
                if ((uint8_t)(v13 & 0x1f) < 10) {
                    v15 = v13;
                } else {
                    if (((uint8_t)(v13 >> 9) & 1) == 0) {
                        sub_141650390(&local_170);
                    } else {
                        sub_141650600(&local_170);
                    }
                    v15 = local_170;
                }
                *(uint64_u *)local_d8 = v14;
                v16 = *(uint128_u *)local_d8;
                local_170 = (v15 & 0xffffffe4) | 4;
                local_160 = v16;
            }
            if (*(uint8_t *)sub_1416257c0(&local_170, local_1c7, &local_110) != 0) {
                v17 = as_f64(local_110);
            } else {
                local_110 = 0;
                v17 = 0.0;
            }
            v18 = as_f64(local_108);
            v19 = as_f64(local_100);
            v20 = v18 * a1->f0x40_f64;
            local_198 = 4;
            v21 = v19 * a1->f0x48_f64;
            local_190 = 0;
            v22 = v19 * a1->f0x68_f64 + v18 * a1->f0x60_f64 + v17 * a1->f0x70_f64;
            v23 = v19 * a1->f0x88_f64 + v18 * a1->f0x80_f64 + v17 * a1->f0x90_f64;
            local_188 = as_u64(v20 + v21 + v17 * a1->f0x50_f64 + a1->f0x58_f64);
            v24 = v22 + a1->f0x78_f64;
            v25 = v23 + a1->f0x98_f64;
            if (a4->f0x48_8 == 0 || (uint32_t)v2 < a4->f0x60_32) {
                v26 = a4->f0x60_32;
                if ((uint32_t)v2 <= v26) {
                    if ((uint32_t)v2 == v26) {
                        if (*(uint8_t *)sub_141678fe0(v1, local_1c6) == 0) goto L_b51;
                        v27 = a4->f0x60_64;
                        sub_14140f200((void *)a4 + 88, v7);
                        if (v27 < v7) {
                            if (v7 - v27 >= 4) {
                                do {
                                    v28 = v27 << 3;
                                    *(uint64_u *)(a4->f0x58_64 + v28) = 0;
                                    *(uint64_u *)(a4->f0x58_64 + v28 + 8) = 0;
                                    *(uint64_u *)(a4->f0x58_64 + v28 + 16) = 0;
                                    *(uint64_u *)(a4->f0x58_64 + v28 + 24) = 0;
                                    v27 = v27 + 4;
                                } while (v27 < (uint64_t)v7 - 3);
                            }
                            while (v27 < v7) {
                                *(uint64_u *)(a4->f0x58_64 + (v27 << 3)) = 0;
                                v27 = v27 + 1;
                            }
                        }
                    }
                    v29 = (void *)local_178;
                    local_1c0 = 0;
                    local_1b8 = 0;
                    if (*(uint8_t *)sub_141678f60(v1, local_1c5, v29, &local_198, &local_1c0) /* likely */ != 0) {
                        *(uint64_u *)(a4->f0x58_64 + ((uint64_t)(uint32_t)v2 << 3)) = local_1b0;
                    }
                    v30 = local_1c0;
                    if ((uint8_t)(v30 & 0x1f) >= 10) {
                        if (((uint8_t)(v30 >> 9) & 1) == 0) {
                            sub_141650390(&local_1c0);
                        } else {
                            sub_141650600(&local_1c0);
                        }
                    }
                } else {
                    v31 = (struct s_141613380_2 *)a4->f0x50_64;
                    sub_14165b0c0(v31, sub_141613380(local_b8, 1125, v31));
                    v32 = (struct s_1415d3ab0_35 *)local_b0;
                    v33 = v32->f0x18_32;
                    v32->f0x18_32 = v33 - 1;
                    if (v33 == 1) {
                        sub_1413c5580(v32);
                    }
                }
            } else {
                v34 = (struct s_141613380_2 *)a4->f0x50_64;
                sub_14165b0c0(v34, sub_141613380(local_c8, 1125, v34));
                v35 = (struct s_1415d3ab0_34 *)local_c0;
                v36 = v35->f0x18_32;
                v35->f0x18_32 = v36 - 1;
                if (v36 == 1) {
                    sub_1413c5580(v35);
                }
            }
        L_b51:
            v37 = local_198;
            if ((uint8_t)(v37 & 0x1f) >= 10) {
                if (((uint8_t)(v37 >> 9) & 1) == 0) {
                    sub_141650390(&local_198);
                } else {
                    sub_141650600(&local_198);
                }
            }
            local_188 = as_u64(v24);
            local_198 = 4;
            local_190 = 0;
            if (a4->f0x48_8 == 0 || v7 < a4->f0x60_32) {
                v38 = a4->f0x60_32;
                if (v7 <= v38) {
                    if (v7 == v38) {
                        v39 = v7 + 1;
                        if (*(uint8_t *)sub_141678fe0(v1, local_1c4) == 0) goto L_b76;
                        v40 = a4->f0x60_64;
                        sub_14140f200((void *)a4 + 88, v39);
                        if (v40 < v39) {
                            if (v39 - v40 >= 4) {
                                do {
                                    v41 = v40 << 3;
                                    *(uint64_u *)(a4->f0x58_64 + v41) = 0;
                                    *(uint64_u *)(a4->f0x58_64 + v41 + 8) = 0;
                                    *(uint64_u *)(a4->f0x58_64 + v41 + 16) = 0;
                                    *(uint64_u *)(a4->f0x58_64 + v41 + 24) = 0;
                                    v40 = v40 + 4;
                                } while (v40 < v39 - 3);
                            }
                            while (v40 < v39) {
                                *(uint64_u *)(a4->f0x58_64 + (v40 << 3)) = 0;
                                v40 = v40 + 1;
                            }
                        }
                    }
                    v42 = (void *)local_178;
                    local_1c0 = 0;
                    local_1b8 = 0;
                    if (*(uint8_t *)sub_141678f60(v1, local_1c3, v42, &local_198, &local_1c0) /* likely */ != 0) {
                        *(uint64_u *)(a4->f0x58_64 + ((uint64_t)v7 << 3)) = local_1b0;
                    }
                    v43 = local_1c0;
                    if ((uint8_t)(v43 & 0x1f) >= 10) {
                        if (((uint8_t)(v43 >> 9) & 1) == 0) {
                            sub_141650390(&local_1c0);
                        } else {
                            sub_141650600(&local_1c0);
                        }
                    }
                } else {
                    v44 = (struct s_141613380_2 *)a4->f0x50_64;
                    sub_14165b0c0(v44, sub_141613380(local_98, 1125, v44));
                    v45 = (struct s_1415d3ab0_37 *)local_90;
                    v46 = v45->f0x18_32;
                    v45->f0x18_32 = v46 - 1;
                    if (v46 == 1) {
                        sub_1413c5580(v45);
                    }
                }
            } else {
                v47 = (struct s_141613380_2 *)a4->f0x50_64;
                sub_14165b0c0(v47, sub_141613380(local_a8, 1125, v47));
                v48 = (struct s_1415d3ab0_36 *)local_a0;
                v49 = v48->f0x18_32;
                v48->f0x18_32 = v49 - 1;
                if (v49 == 1) {
                    sub_1413c5580(v48);
                }
            }
        L_b76:
            v50 = local_198;
            if ((uint8_t)(v50 & 0x1f) >= 10) {
                if (((uint8_t)(v50 >> 9) & 1) == 0) {
                    sub_141650390(&local_198);
                } else {
                    sub_141650600(&local_198);
                }
            }
            local_188 = as_u64(v25);
            local_198 = 4;
            local_190 = 0;
            if (a4->f0x48_8 == 0 || v12 < a4->f0x60_32) {
                v51 = a4->f0x60_32;
                if (v12 <= v51) {
                    if (v12 == v51) {
                        v52 = v12 + 1;
                        if (*(uint8_t *)sub_141678fe0(v1, local_1c2) == 0) goto L_b101;
                        v53 = a4->f0x60_64;
                        sub_14140f200((void *)a4 + 88, v52);
                        if (v53 < v52) {
                            if (v52 - v53 >= 4) {
                                do {
                                    v54 = v53 << 3;
                                    *(uint64_u *)(a4->f0x58_64 + v54) = 0;
                                    *(uint64_u *)(a4->f0x58_64 + v54 + 8) = 0;
                                    *(uint64_u *)(a4->f0x58_64 + v54 + 16) = 0;
                                    *(uint64_u *)(a4->f0x58_64 + v54 + 24) = 0;
                                    v53 = v53 + 4;
                                } while (v53 < v52 - 3);
                            }
                            while (v53 < v52) {
                                *(uint64_u *)(a4->f0x58_64 + (v53 << 3)) = 0;
                                v53 = v53 + 1;
                            }
                        }
                    }
                    v55 = (void *)local_178;
                    local_1c0 = 0;
                    local_1b8 = 0;
                    if (*(uint8_t *)sub_141678f60(v1, local_1c1, v55, &local_198, &local_1c0) /* likely */ != 0) {
                        *(uint64_u *)(a4->f0x58_64 + ((uint64_t)v12 << 3)) = local_1b0;
                    }
                    v56 = local_1c0;
                    if ((uint8_t)(v56 & 0x1f) >= 10) {
                        if (((uint8_t)(v56 >> 9) & 1) == 0) {
                            sub_141650390(&local_1c0);
                        } else {
                            sub_141650600(&local_1c0);
                        }
                    }
                } else {
                    v57 = (struct s_141613380_2 *)a4->f0x50_64;
                    sub_14165b0c0(v57, sub_141613380(local_78, 1125, v57));
                    v58 = (struct s_1415d3ab0_39 *)local_70;
                    v59 = v58->f0x18_32;
                    v58->f0x18_32 = v59 - 1;
                    if (v59 == 1) {
                        sub_1413c5580(v58);
                    }
                }
            } else {
                v60 = (struct s_141613380_2 *)a4->f0x50_64;
                sub_14165b0c0(v60, sub_141613380(local_88, 1125, v60));
                v61 = (struct s_1415d3ab0_38 *)local_80;
                v62 = v61->f0x18_32;
                v61->f0x18_32 = v62 - 1;
                if (v62 == 1) {
                    sub_1413c5580(v61);
                }
            }
        L_b101:
            v63 = local_198;
            if ((uint8_t)(v63 & 0x1f) < 10) goto continue_b105;
            if (((uint8_t)(v63 >> 9) & 1) == 0) {
                sub_141650390(&local_198);
            } else {
                sub_141650600(&local_198);
            }
        continue_b105:
            v64 = (uint32_t)v2 + 3;
            v2 = (uint32_t)v64;
            a3 = (struct s_1415d3ab0_2 *)shadow_2;
            a1 = (struct s_1415d3ab0_0 *)shadow_0;
        } while (v64 < (int32_t)local_1a0);
    }
    v65 = local_170;
    if ((uint8_t)(v65 & 0x1f) >= 10) {
        if (((uint8_t)(v65 >> 9) & 1) == 0) {
            sub_141650390(&local_170);
        } else {
            sub_141650600(&local_170);
        }
    }
    v66 = local_150;
    if ((uint8_t)(v66 & 0x1f) >= 10) {
        if (((uint8_t)(v66 >> 9) & 1) == 0) {
            sub_141650390(&local_150);
        } else {
            sub_141650600(&local_150);
        }
    }
    v67 = local_130;
    if ((uint8_t)(v67 & 0x1f) >= 10) {
        if (((uint8_t)(v67 >> 9) & 1) != 0) {
            sub_141650600(&local_130);
            return;
        }
        sub_141650390(&local_130);
    }
    return;
}
