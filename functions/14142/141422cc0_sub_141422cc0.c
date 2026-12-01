/* sub_141422cc0 @ 0x141422cc0
 * 2978 bytes, 96 blocks, 761 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141422dba sub_141421ca0
 *   0x141422e51 sub_141421ca0
 *   0x141422f00 sub_141421ca0
 *   0x141422f8e sub_141421ca0
 *   0x141423027 sub_141421ca0
 *   0x1414230c4 sub_141421ca0
 *   0x14142313f sub_14142bf40
 *   0x14142318e sub_141421ca0
 *   0x14142321d sub_141421ca0
 *   0x1414232bc sub_141421ca0
 *   0x14142334b sub_141421ca0
 *   0x1414233fd sub_141421ca0
 *   0x14142348a sub_141421ca0
 *   0x14142351f sub_141421ca0
 *   0x1414235bb sub_141421ca0
 *   0x141423680 sub_141421ca0
 *   0x14142377e sub_141421ca0
 * structure: 46 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141422cc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141422cc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141422cc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422cc0_1) == 16, "");

struct s_141422cc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[640];
            uint64_t f0x280_64;
            uint8_t _pad_0x288[16];
            uint64_t f0x298_64; /* pointer */
            uint8_t _pad_0x2a0[8];
            uint64_t f0x2a8_64;
            uint8_t _pad_0x2b0[16];
            uint64_t f0x2c0_64; /* pointer */
            uint8_t _pad_0x2c8[48];
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[4];
            uint64_t f0x300_64;
            uint8_t _pad_0x308[8];
            uint64_t f0x310_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[760];
            uint64_t f0x2f8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422cc0_0) == 792, "");

struct s_141422cc0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* struct s_141422cc0_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422cc0_32) == 32, "");

struct s_141422cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422cc0_33) == 24, "");

struct s_141422cc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422cc0_34) == 24, "");

struct s_141422cc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422cc0_35) == 20, "");

// 0x141422cc0 sub_141422cc0 (2978 bytes)
// likely: that there is no result (heuristic)
void sub_141422cc0(struct s_141422cc0_0 *a1, struct s_141422cc0_1 *a2, uint32_t a3)
{
    struct s_141422cc0_32 *v1, *v18, *v35, *v44, *v61, *v68;
    struct s_141422cc0_33 *v2;
    uint32_t v3, v4, v5, v6, v9, v10, v12, v14, v16, v17, v19, v21, v27, v29, v36, v40, v45, v47, v53,
        v55, v62, v69, v71, v77, v79, v86, v87;
    void *v7, *v8, *v85;
    uint8_t v11;
    struct s_141422cc0_34 *v13;
    uint64_t v15, v20, v22, v23, v24, v25, v26, v28, v30, v31, v32, v33, v34, v37, v38, v39, v41, v42,
        v43, v46, v48, v49, v50, v51, v52, v54, v56, v57, v58, v59, v60, v63, v64, v65, v66, v67, v70,
        v72, v73, v74, v75, v76, v78, v80, v81, v82, v83, v84, v88, v90, v91;
    struct s_141422cc0_35 *v89;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_141422cc0_32 *)a2->f0x8_64;
    v2 = (struct s_141422cc0_33 *)v1->f0x18_64;
    v3 = v1->f0x14_32;
    v1->f0x18_64 = 0;
    v4 = v2->f0x10_32;
    v5 = v2->f0x8_32;
    v6 = v2->f0x14_32;
    local_58 = a2->f0x8_64;
    local_f0 = v2->f0xc_32;
    v7 = (void *)a1->f0x2c0_64;
    local_68 = (uint64_t)v2;
    shadow_3 = v3;
    local_60 = v5;
    v8 = *(ptr_u *)(v7 + ((uint64_t)v4 >> 4 << 3));
    local_f8 = v4;
    shadow_0 = v6;
    v9 = v5;
    v10 = *(uint32_u *)(v8 + ((uint64_t)(v4 & 0xf) << 4));
    v11 = 1;
    v12 = a3;
    v13 = (struct s_141422cc0_34 *)(uint64_t)v2->f0x4_32;
    v14 = v3;
    v15 = (uint64_t)&local_60;
    v16 = v6;
    v17 = v4;
    for (;;) {
        if (v9 != v10) {
            if (v11 == 0) {
                if ((uint32_t)(uint64_t)v13 != v14 || *(uint64_u *)(v15 + 8) == 0) {
                    v18 = (struct s_141422cc0_32 *)sub_14142bf40(a1, v14);
                    *(ptr_u *)(v15 + 8) = v18;
                    if (v9 != -1) {
                        v19 = v9 | 0x80000000;
                        *(uint64_u *)&local_b8[8] = 0;
                        v20 = v18->f0x0_64;
                        *(uint32_u *)local_b8 = v19;
                        *(uint32_u *)&local_b8[4] = v19;
                        if (v20 != 0) {
                            v21 = v18->f0x8_32;
                            v22 = ((uint64_t)(v21 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v21 >> 4 << 3));
                            if (*(uint32_u *)v22 != v19) {
                                v23 = a1->f0x2f8_64 >> 4;
                                if (v23 >= a1->f0x300_64) {
                                    sub_141421ca0((void *)a1 + 752, v23);
                                }
                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v23 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_b8;
                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                v24 = a1->f0x2f8_64 - 1;
                                *(uint64_u *)(v22 + 8) = ((uint64_t)((uint32_t)v24 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v24 >> 4 << 3));
                                v18->f0x10_32 = v18->f0xc_32;
                                v18->f0xc_32 = v18->f0x8_32;
                                v18->f0x8_32 = a1->f0x2f8_32 - 1;
                            }
                        } else {
                            v25 = a1->f0x2f8_64 >> 4;
                            if (v25 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v25);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v25 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_b8;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v26 = a1->f0x2f8_64 - 1;
                            v18->f0x0_64 = ((uint64_t)((uint32_t)v26 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v26 >> 4 << 3));
                            v18->f0xc_64 = 0xffffffffffffffff;
                            v18->f0x8_32 = a1->f0x2f8_32 - 1;
                        }
                    }
                    if (v10 == -1) {
                        v12 = shadow_2;
                        v11 = __clobbered_r8;
                        a2 = (struct s_141422cc0_1 *)shadow_1;
                    } else {
                        *(uint64_u *)&local_a8[8] = 0;
                        v27 = v10 & 0x7fffffff;
                        v28 = v18->f0x0_64;
                        *(uint32_u *)local_a8 = v27;
                        *(uint32_u *)&local_a8[4] = v27;
                        if (v28 != 0) {
                            v29 = v18->f0x8_32;
                            v30 = ((uint64_t)(v29 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v29 >> 4 << 3));
                            if (*(uint32_u *)v30 == v27) {
                                v12 = shadow_2;
                                v11 = __clobbered_r8;
                                a2 = (struct s_141422cc0_1 *)shadow_1;
                            } else {
                                v31 = a1->f0x2f8_64 >> 4;
                                if (v31 >= a1->f0x300_64) {
                                    sub_141421ca0((void *)a1 + 752, v31);
                                }
                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v31 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_a8;
                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                v32 = a1->f0x2f8_64 - 1;
                                *(uint64_u *)(v30 + 8) = ((uint64_t)((uint32_t)v32 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v32 >> 4 << 3));
                                v18->f0x10_32 = v18->f0xc_32;
                                v18->f0xc_32 = v18->f0x8_32;
                                v18->f0x8_32 = a1->f0x2f8_32 - 1;
                                v12 = shadow_2;
                                v11 = __clobbered_r8;
                                a2 = (struct s_141422cc0_1 *)shadow_1;
                            }
                        } else {
                            v33 = a1->f0x2f8_64 >> 4;
                            if (v33 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v33);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v33 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_a8;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v34 = a1->f0x2f8_64 - 1;
                            v18->f0x0_64 = ((uint64_t)((uint32_t)v34 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v34 >> 4 << 3));
                            v18->f0xc_64 = 0xffffffffffffffff;
                            v18->f0x8_32 = a1->f0x2f8_32 - 1;
                            v12 = shadow_2;
                            v11 = __clobbered_r8;
                            a2 = (struct s_141422cc0_1 *)shadow_1;
                        }
                    }
                }
                if (shadow_0 == 0) {
                    v35 = *(ptr_u *)(v15 + 8);
                    v36 = v12 | 0x80000000;
                    a2->f0x8_64 = (uint64_t)v35;
                    *(uint64_u *)&local_78[8] = 0;
                    *(uint32_u *)local_78 = v36;
                    v37 = v35->f0x0_64;
                    *(uint32_u *)&local_78[4] = v36;
                    if (v37 == 0) {
                        v38 = a1->f0x2f8_64 >> 4;
                        if (v38 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v38);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v38 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_78;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v39 = a1->f0x2f8_64 - 1;
                        v35->f0x0_64 = ((uint64_t)((uint32_t)v39 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v39 >> 4 << 3));
                        v35->f0xc_64 = 0xffffffffffffffff;
                        v35->f0x8_32 = a1->f0x2f8_32 - 1;
                        break;
                    }
                    v40 = v35->f0x8_32;
                    v41 = ((uint64_t)(v40 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v40 >> 4 << 3));
                    if (*(uint32_u *)v41 != v36) {
                        v42 = a1->f0x2f8_64 >> 4;
                        if (v42 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v42);
                            v11 = __clobbered_r8;
                            v12 = shadow_2;
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v42 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_78;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v43 = a1->f0x2f8_64 - 1;
                        *(uint64_u *)(v41 + 8) = ((uint64_t)((uint32_t)v43 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v43 >> 4 << 3));
                        v35->f0x10_32 = v35->f0xc_32;
                        v35->f0xc_32 = v35->f0x8_32;
                        v35->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                } else {
                    v44 = *(ptr_u *)(v15 + 8);
                    if (v12 != -1) {
                        *(uint64_u *)&local_98[8] = 0;
                        v45 = v12 | 0x80000000;
                        v46 = v44->f0x0_64;
                        *(uint32_u *)local_98 = v45;
                        *(uint32_u *)&local_98[4] = v45;
                        if (v46 != 0) {
                            v47 = v44->f0x8_32;
                            v48 = ((uint64_t)(v47 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v47 >> 4 << 3));
                            if (*(uint32_u *)v48 != v45) {
                                v49 = a1->f0x2f8_64 >> 4;
                                if (v49 >= a1->f0x300_64) {
                                    sub_141421ca0((void *)a1 + 752, v49);
                                    v12 = shadow_2;
                                    v11 = __clobbered_r8;
                                }
                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v49 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_98;
                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                v50 = a1->f0x2f8_64 - 1;
                                *(uint64_u *)(v48 + 8) = ((uint64_t)((uint32_t)v50 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v50 >> 4 << 3));
                                v44->f0x10_32 = v44->f0xc_32;
                                v44->f0xc_32 = v44->f0x8_32;
                                v44->f0x8_32 = a1->f0x2f8_32 - 1;
                            }
                        } else {
                            v51 = a1->f0x2f8_64 >> 4;
                            if (v51 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v51);
                                v12 = shadow_2;
                                v11 = __clobbered_r8;
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v51 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_98;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v52 = a1->f0x2f8_64 - 1;
                            v44->f0x0_64 = ((uint64_t)((uint32_t)v52 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v52 >> 4 << 3));
                            v44->f0xc_64 = 0xffffffffffffffff;
                            v44->f0x8_32 = a1->f0x2f8_32 - 1;
                        }
                        *(uint64_u *)&local_88[8] = 0;
                        v53 = v12 & 0x7fffffff;
                        v54 = v44->f0x0_64;
                        *(uint32_u *)local_88 = v53;
                        *(uint32_u *)&local_88[4] = v53;
                        if (v54 != 0) {
                            v55 = v44->f0x8_32;
                            v56 = ((uint64_t)(v55 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v55 >> 4 << 3));
                            if (*(uint32_u *)v56 != v53) {
                                v57 = a1->f0x2f8_64 >> 4;
                                if (v57 >= a1->f0x300_64) {
                                    sub_141421ca0((void *)a1 + 752, v57);
                                    v11 = __clobbered_r8;
                                    v12 = shadow_2;
                                }
                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v57 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_88;
                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                v58 = a1->f0x2f8_64 - 1;
                                *(uint64_u *)(v56 + 8) = ((uint64_t)((uint32_t)v58 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v58 >> 4 << 3));
                                v44->f0x10_32 = v44->f0xc_32;
                                v44->f0xc_32 = v44->f0x8_32;
                                v44->f0x8_32 = a1->f0x2f8_32 - 1;
                            }
                        } else {
                            v59 = a1->f0x2f8_64 >> 4;
                            if (v59 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v59);
                                v11 = __clobbered_r8;
                                v12 = shadow_2;
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v59 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_88;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v60 = a1->f0x2f8_64 - 1;
                            v44->f0x0_64 = ((uint64_t)((uint32_t)v60 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v60 >> 4 << 3));
                            v44->f0xc_64 = 0xffffffffffffffff;
                            v44->f0x8_32 = a1->f0x2f8_32 - 1;
                        }
                    }
                }
                v17 = local_f8;
                v16 = shadow_0;
            } else {
                v61 = (struct s_141422cc0_32 *)a2->f0x8_64;
                *(uint64_u *)&local_e8[8] = 0;
                *(uint32_u *)local_e8 = v10;
                *(uint32_u *)&local_e8[4] = v10;
                if (v61->f0x0_64 != 0) {
                    v62 = v61->f0x8_32;
                    v63 = ((uint64_t)(v62 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v62 >> 4 << 3));
                    if (*(uint32_u *)v63 != v10) {
                        v64 = a1->f0x2f8_64 >> 4;
                        if (v64 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v64);
                            a2 = (struct s_141422cc0_1 *)shadow_1;
                            v12 = shadow_2;
                            v11 = __clobbered_r8;
                        }
                        v16 = shadow_0;
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v64 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_e8;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v65 = a1->f0x2f8_64 - 1;
                        *(uint64_u *)(v63 + 8) = ((uint64_t)((uint32_t)v65 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v65 >> 4 << 3));
                        v61->f0x10_32 = v61->f0xc_32;
                        v61->f0xc_32 = v61->f0x8_32;
                        v61->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                } else {
                    v66 = a1->f0x2f8_64 >> 4;
                    if (v66 >= a1->f0x300_64) {
                        sub_141421ca0((void *)a1 + 752, v66);
                        a2 = (struct s_141422cc0_1 *)shadow_1;
                        v12 = shadow_2;
                        v11 = __clobbered_r8;
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v66 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_e8;
                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                    v67 = a1->f0x2f8_64 - 1;
                    v61->f0x0_64 = ((uint64_t)((uint32_t)v67 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v67 >> 4 << 3));
                    v61->f0xc_64 = 0xffffffffffffffff;
                    v61->f0x8_32 = a1->f0x2f8_32 - 1;
                }
                v68 = (struct s_141422cc0_32 *)a2->f0x8_64;
                if (v12 != -1) {
                    *(uint64_u *)&local_d8[8] = 0;
                    v69 = v12 | 0x80000000;
                    v70 = v68->f0x0_64;
                    *(uint32_u *)local_d8 = v69;
                    *(uint32_u *)&local_d8[4] = v69;
                    if (v70 != 0) {
                        v71 = v68->f0x8_32;
                        v72 = ((uint64_t)(v71 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v71 >> 4 << 3));
                        if (*(uint32_u *)v72 != v69) {
                            v73 = a1->f0x2f8_64 >> 4;
                            if (v73 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v73);
                                v12 = shadow_2;
                                v11 = __clobbered_r8;
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v73 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_d8;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v74 = a1->f0x2f8_64 - 1;
                            *(uint64_u *)(v72 + 8) = ((uint64_t)((uint32_t)v74 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v74 >> 4 << 3));
                            v68->f0x10_32 = v68->f0xc_32;
                            v68->f0xc_32 = v68->f0x8_32;
                            v68->f0x8_32 = a1->f0x2f8_32 - 1;
                        }
                    } else {
                        v75 = a1->f0x2f8_64 >> 4;
                        if (v75 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v75);
                            v12 = shadow_2;
                            v11 = __clobbered_r8;
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v75 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_d8;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v76 = a1->f0x2f8_64 - 1;
                        v68->f0x0_64 = ((uint64_t)((uint32_t)v76 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v76 >> 4 << 3));
                        v68->f0xc_64 = 0xffffffffffffffff;
                        v68->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                    *(uint64_u *)&local_c8[8] = 0;
                    v77 = v12 & 0x7fffffff;
                    v78 = v68->f0x0_64;
                    *(uint32_u *)local_c8 = v77;
                    *(uint32_u *)&local_c8[4] = v77;
                    if (v78 != 0) {
                        v79 = v68->f0x8_32;
                        v80 = ((uint64_t)(v79 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v79 >> 4 << 3));
                        if (*(uint32_u *)v80 == v77) {
                            v16 = shadow_0;
                        } else {
                            v81 = a1->f0x2f8_64 >> 4;
                            if (v81 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v81);
                                v11 = __clobbered_r8;
                                v12 = shadow_2;
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v81 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_c8;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v82 = a1->f0x2f8_64 - 1;
                            *(uint64_u *)(v80 + 8) = ((uint64_t)((uint32_t)v82 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v82 >> 4 << 3));
                            v68->f0x10_32 = v68->f0xc_32;
                            v68->f0xc_32 = v68->f0x8_32;
                            v68->f0x8_32 = a1->f0x2f8_32 - 1;
                            v16 = shadow_0;
                        }
                    } else {
                        v83 = a1->f0x2f8_64 >> 4;
                        if (v83 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v83);
                            v11 = __clobbered_r8;
                            v12 = shadow_2;
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v83 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_c8;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v84 = a1->f0x2f8_64 - 1;
                        v68->f0x0_64 = ((uint64_t)((uint32_t)v84 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v84 >> 4 << 3));
                        v68->f0xc_64 = 0xffffffffffffffff;
                        v68->f0x8_32 = a1->f0x2f8_32 - 1;
                        v16 = shadow_0;
                    }
                }
            }
        }
        v11 = 0;
        if (v16 == 0) break;
        v85 = (void *)a1->f0x2c0_64;
        v86 = v16 - 1;
        v9 = v10;
        shadow_0 = v86;
        v87 = v17 + 1;
        local_f8 = v87;
        v15 = ((uint64_t)(v17 & 0xf) << 4) + *(uint64_u *)(v85 + ((uint64_t)v17 >> 4 << 3));
        if (v16 == 1) {
            v10 = local_f0;
        } else {
            v10 = *(uint32_u *)(*(uint64_u *)(v85 + ((uint64_t)v87 >> 4 << 3)) + ((uint64_t)(v87 & 0xf) << 4));
        }
        v13 = *(ptr_u *)(v15 + 8);
        a2 = (struct s_141422cc0_1 *)shadow_1;
        v14 = shadow_3;
        if (v13 == NULL) {
            v16 = v86;
            v17 = v87;
        } else {
            v13 = (struct s_141422cc0_34 *)(uint64_t)v13->f0x14_32;
            v16 = v86;
            v17 = v87;
        }
    }
    v88 = a1->f0x280_64 - 1;
    v89 = (struct s_141422cc0_35 *)local_68;
    if ((uint64_t)v89 != (uint64_t)((uint32_t)v88 & 0xf) * 28 + *(uint64_u *)(a1->f0x298_64 + (v88 >> 4 << 3))) {
        return;
    }
    v90 = v89->f0x10_32;
    if (v90 < a1->f0x2a8_64) {
        a1->f0x2a8_64 = v90;
    }
    v91 = a1->f0x280_64;
    if (v91 != 0) {
        a1->f0x280_64 = v91 - 1;
    }
    return;
}
