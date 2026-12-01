/* sub_1413de270 @ 0x1413de270
 * 3430 bytes, 164 blocks, 843 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413de2f9 (indirect)
 *   0x1413de323 (indirect)
 *   0x1413de349 (indirect)
 *   0x1413de35e sub_1413a5dd0
 *   0x1413de38e sub_14135f700
 *   0x1413de39d sub_14135f700
 *   0x1413de3ab (indirect)
 *   0x1413de3c0 (indirect)
 *   0x1413de3e5 (indirect)
 *   0x1413de40c (indirect)
 *   0x1413de41f sub_1413a5dd0
 *   0x1413de44c sub_14135f700
 *   0x1413de45a sub_14135f700
 *   0x1413de46f sub_14135f700
 *   0x1413de47d sub_14135f700
 *   0x1413de48b (indirect)
 *   0x1413de4a0 (indirect)
 *   0x1413de4ac (indirect)
 *   0x1413de50d sub_14138e150
 *   0x1413de51c sub_1413daea0
 *   0x1413de541 sub_1413dac20
 *   0x1413de571 sub_14138e150
 *   0x1413de580 sub_1413daea0
 *   0x1413de5a2 sub_1413dac20
 *   0x1413de5d4 (indirect)
 *   0x1413de5ec (indirect)
 *   0x1413de64d sub_1413dac20
 *   0x1413de6a5 sub_1413dac20
 *   0x1413de6dc sub_1413db060
 *   0x1413de6f7 sub_1413db060
 *   0x1413de70e sub_1413da510
 *   0x1413de728 sub_1413da510
 *   0x1413de788 (indirect)
 *   0x1413de79c (indirect)
 *   0x1413de804 (indirect)
 *   0x1413de82d (indirect)
 *   0x1413de856 (indirect)
 *   0x1413de887 (indirect)
 *   0x1413de8b3 sub_1413d9020
 *   0x1413de8cc (indirect)
 *   0x1413de8ea sub_1413db060
 *   0x1413de905 sub_1413db060
 *   0x1413de91c sub_1413da510
 *   0x1413de934 sub_1413da510
 *   0x1413de96e sub_1413d9020
 *   0x1413de97e sub_1413d9020
 *   0x1413de996 (indirect)
 *   0x1413de9b4 sub_1413db060
 *   0x1413de9cf sub_1413db060
 *   0x1413de9e2 sub_1413da510
 *   0x1413de9fc sub_1413da510
 *   0x1413deac6 sub_1413da410
 *   0x1413deae0 sub_1413da410
 *   0x1413deb11 sub_1413da880
 *   0x1413deb3b sub_1413da880
 *   0x1413deb9c sub_1413d8f00
 *   0x1413debdc sub_1413d8f00
 *   0x1413dec3b (indirect)
 *   0x1413dec5d (indirect)
 *   0x1413dec86 (indirect)
 *   0x1413decb3 (indirect)
 *   0x1413ded10 (indirect)
 *   0x1413ded4d (indirect)
 *   0x1413ded7f (indirect)
 *   0x1413ded97 (indirect)
 *   0x1413dedc5 sub_1413d90a0
 *   0x1413dedd5 sub_1413d90a0
 *   0x1413dee38 sub_1413dac20
 *   0x1413dee8c sub_1413dac20
 *   0x1413def00 sub_1413dac20
 *   0x1413def56 sub_1413dac20
 *   0x1413def78 __security_check_cookie
 * structure: 78 ifs, 0 switches, 6 loops, 22 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413de270(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413de270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* struct s_1413de270_32 * */
    uint8_t _pad_0x68[24];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_0) == 129, "");

struct s_1413de270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[52];
    uint64_t f0x90_64; /* struct s_1413de270_45 * */
    uint8_t _pad_0x98[4];
    uint64_t f0x9c_64;
    uint64_t f0xa4_64;
    uint8_t _pad_0xac[20];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[52];
    uint64_t f0xf8_64; /* struct s_1413de270_46 * */
    uint8_t _pad_0x100[4];
    uint64_t f0x104_64;
    uint64_t f0x10c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_32) == 276, "");

struct s_1413de270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_33) == 32, "");

struct s_1413de270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413a5dd0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_34) == 32, "");

struct s_1413a5dd0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413de270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413a5dd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_35) == 32, "");

struct s_1413a5dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413de270_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413de270_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_36) == 32, "");

struct s_1413de270_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_37) == 48, "");

struct s_1413de270_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_38) == 32, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413de270_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_39) == 32, "");

struct s_1413de270_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413a5dd0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_40) == 32, "");

struct s_1413de270_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413a5dd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_41) == 32, "");

struct s_1413de270_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413de270_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_42) == 32, "");

struct s_1413de270_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_43) == 48, "");

struct s_1413de270_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_44) == 32, "");

struct s_1413de270_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_45) == 24, "");

struct s_1413de270_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de270_46) == 24, "");

struct s_1413d90a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413de270 sub_1413de270 (3430 bytes)
// likely: that there is no result (heuristic)
void sub_1413de270(struct s_1413de270_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v10, *v13, *v20, *v21, *v24, *v25, *v74, *v88, *v97, *v100, *v102, *v113,
        *v115, *v116, *v124, *v126, *v127;
    uint32_t v3, v9, v31, v45;
    uint64_t v5, v11, v17, v18, v28, v29, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v47, v48,
        v49, v50, v51, v53, v54, v55, v56, v57, v60, v61, v62, v63, v66, v67, v68, v69, v80, v81, v82,
        v87, v89, v93, v94, v95, v96, v98, v99, v101, v103, v104, v105, v106, v109, v110, v111, v112,
        v114, v117, v118, v120, v121, v122, v123, v125, v128, v129, v130, v131, v132;
    struct s_1413de270_33 *v6;
    struct s_14135f700_0 *v8;
    struct s_1413de270_39 *v12;
    struct s_14135f700_0 *v14;
    struct s_14135f700_0 *v15;
    struct s_14135f700_0 *v16;
    struct s_1413de270_32 *v19, *v23, *v30, *v44, *v58, *v64, *v91, *v107;
    struct s_1413de270_45 *v22, *v32, *v38, *v59, *v92, *v119;
    struct s_1413de270_46 *v26, *v46, *v52, *v65, *v108;
    uint8_t v27;
    uint128_t v70, v71, v72, v73, v75, v76, v77, v78, v79;
    float v83, v84, v85, v86;
    struct s_1413d90a0_0 *v90;
    uint8_t local_208;
    uint8_t local_200[8];
    uint64_t local_1f8;
    uint8_t local_1f0[16];
    uint8_t local_1e0[48];
    uint8_t local_1b0[8];
    uint8_t local_1a8[48];
    uint8_t local_178[8];
    uint8_t local_170[24];
    uint8_t local_158[16];
    uint8_t local_148[24];
    uint8_t local_130[16];
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[16];

    v1 = (void *)a1->f0x58_64;
    v2 = *(ptr_u *)(a1->f0x60_64 + 16);
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 0) {
        v3 = 1;
        for (;;) {
            v4 = *(ptr_u *)v1;
            v5 = v3;
            local_1f8 = 0;
            VTCALL(v4, 4)(v1, v5, local_200) /* likely */;
            v6 = (struct s_1413de270_33 *)local_1f8;
            if (v6 == NULL) goto continue_b11;
            if (v6->f0x18_64 != 0) {
                v7 = *(ptr_u *)v2;
                *(uint64_u *)&local_1f0[8] = 0;
                VTCALL(v7, 4)(v2, v5, local_1f0) /* likely */;
                if ((uint8_t)sub_1413a5dd0(*(uint64_u *)(local_1f8 + 24), *(uint64_u *)(*(uint64_u *)&local_1f0[8] + 24)) == 0) {
                    *(uint64_u *)(*(uint64_u *)(local_1f8 + 24) + 40) = *(uint64_u *)(*(uint64_u *)&local_1f0[8] + 24);
                    a1->f0x80_8 = 1;
                }
                v8 = *(ptr_u *)&local_1f0[8];
                if (v8 != NULL) {
                    sub_14135f700(v8);
                }
                v6 = (struct s_1413de270_33 *)local_1f8;
            }
            if (v6 != NULL) {
                sub_14135f700(v6);
            }
        continue_b11:
            if (v3 < (uint32_t)VCALL(v1, 2)(v1) /* likely */) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)VCALL(v1, 3)(v1) /* likely */ != 0) {
        v9 = 1;
        for (;;) {
            v10 = *(ptr_u *)v1;
            v11 = v9;
            *(uint128_u *)local_158 = 0;
            VTCALL(v10, 5)(v1, v11, local_170) /* likely */;
            v12 = *(ptr_u *)local_158;
            if (v12 != NULL && v12->f0x18_64 != 0) {
                v13 = *(ptr_u *)v2;
                *(uint128_u *)local_130 = 0;
                VTCALL(v13, 5)(v2, v11, local_148) /* likely */;
                if ((uint8_t)sub_1413a5dd0(*(uint64_u *)(*(uint64_u *)local_158 + 24), *(uint64_u *)(*(uint64_u *)local_130 + 24)) == 0) {
                    *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_158 + 24) + 40) = *(uint64_u *)(*(uint64_u *)local_130 + 24);
                    a1->f0x80_8 = 1;
                }
                v14 = *(ptr_u *)&local_130[8];
                if (v14 != NULL) {
                    sub_14135f700(v14);
                }
                v15 = *(ptr_u *)local_130;
                if (v15 != NULL) {
                    sub_14135f700(v15);
                }
                v12 = *(ptr_u *)local_158;
            }
            v16 = *(ptr_u *)&local_158[8];
            if (v16 != NULL) {
                sub_14135f700(v16);
                v12 = *(ptr_u *)local_158;
            }
            if (v12 != NULL) {
                sub_14135f700(v12);
            }
            if (v9 < (uint32_t)VCALL(v1, 3)(v1) /* likely */) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
    }
    v17 = VCALL(v1, 6)(v1) /* likely */;
    v18 = VCALL(v2, 6)(v2) /* likely */;
    *(uint32_u *)local_1e0 = v17;
    v19 = (struct s_1413de270_32 *)a1->f0x60_64;
    *(uint128_u *)&local_1e0[4] = 0;
    *(uint64_u *)&local_1e0[20] = 0;
    *(uint64_u *)&local_1e0[28] = 0;
    v20 = (void *)v19 + 96;
    *(uint64_u *)&local_1e0[36] = 0;
    *(uint32_u *)&local_1e0[44] = 0;
    *(uint32_u *)local_1b0 = 0x3f800000;
    *(uint8_t *)&local_1b0[4] = 0;
    *(uint32_u *)local_1a8 = v18;
    *(uint128_u *)&local_1a8[4] = 0;
    *(uint64_u *)&local_1a8[20] = 0;
    *(uint64_u *)&local_1a8[28] = 0;
    *(uint64_u *)&local_1a8[36] = 0;
    *(uint32_u *)&local_1a8[44] = 0;
    *(uint32_u *)local_178 = 0x3f800000;
    *(uint8_t *)&local_178[4] = 0;
    v19->f0x58_32 = 0;
    sub_14138e150(v20, v20, 0);
    v21 = (void *)v19 + 120;
    sub_1413daea0(v21, v21, 0);
    v22 = (struct s_1413de270_45 *)v19->f0x90_64;
    if (v22->f0x8_64 != 0 && (v22->f0x10_64 & 0xfffffffffffffffe) != 0) {
        sub_1413dac20(v22, v22, 0);
    }
    v22->f0x8_64 = 0;
    v19->f0x9c_64 = 0;
    v19->f0xa4_64 = 0;
    v23 = (struct s_1413de270_32 *)a1->f0x60_64;
    v24 = (void *)v23 + 200;
    v23->f0xc0_32 = 0;
    sub_14138e150(v24, v24, 0);
    v25 = (void *)v23 + 224;
    sub_1413daea0(v25, v25, 0);
    v26 = (struct s_1413de270_46 *)v23->f0xf8_64;
    if (v26->f0x8_64 != 0 && (v26->f0x10_64 & 0xfffffffffffffffe) != 0) {
        sub_1413dac20(v26, v26, 0);
    }
    v26->f0x8_64 = 0;
    local_208 = 1;
    v23->f0x104_64 = 0;
    v23->f0x10c_64 = 0;
    v27 = 1;
    for (;;) {
        v28 = VCALL(v1, 8)(v1, local_1e0, &local_110, &local_120) /* likely */;
        v29 = VCALL(v2, 8)(v2, local_1a8, &local_f8, local_e0) /* likely */;
        if ((uint32_t)v28 == 0 || (uint32_t)v29 == 0) {
            v30 = (struct s_1413de270_32 *)a1->f0x60_64;
            v31 = v30->f0x58_32;
            if (v31 != 6 && v31 != 0) {
                if (v31 != 5) {
                    v32 = (struct s_1413de270_45 *)v30->f0x90_64;
                    v33 = v32->f0x8_64;
                    v34 = v33 + 1;
                    if (v34 >= v33) {
                        if (v34 > v32->f0x10_64) {
                            v35 = (v34 >> 2) + v34;
                            sub_1413dac20(v32, v32, v35);
                        }
                    } else if (v34 < v32->f0x10_64 >> 1) {
                        v36 = v34;
                        sub_1413dac20(v32, v32, v36);
                    }
                    v37 = v32->f0x0_64;
                    v32->f0x8_64 = v34;
                    *(uint8_t *)(v37 + v34 - 1) = 6;
                    v30->f0x58_32 = 5;
                }
                v38 = (struct s_1413de270_45 *)v30->f0x90_64;
                v39 = v38->f0x8_64;
                v40 = v39 + 1;
                if (v40 >= v39) {
                    if (v40 > v38->f0x10_64) {
                        v41 = (v40 >> 2) + v40;
                        sub_1413dac20(v38, v38, v41);
                    }
                } else if (v40 < v38->f0x10_64 >> 1) {
                    v42 = v40;
                    sub_1413dac20(v38, v38, v42);
                }
                v43 = v38->f0x0_64;
                v38->f0x8_64 = v40;
                *(uint8_t *)(v43 + v40 - 1) = 7;
                v30->f0x58_32 = 6;
            }
            v44 = (struct s_1413de270_32 *)a1->f0x60_64;
            v45 = v44->f0xc0_32;
            if (v45 == 6 || v45 == 0) {
                return;
            }
            if (v45 != 5) {
                v46 = (struct s_1413de270_46 *)v44->f0xf8_64;
                v47 = v46->f0x8_64;
                v48 = v47 + 1;
                if (v48 >= v47) {
                    if (v48 > v46->f0x10_64) {
                        v49 = (v48 >> 2) + v48;
                        sub_1413dac20(v46, v46, v49);
                    }
                } else if (v48 < v46->f0x10_64 >> 1) {
                    v50 = v48;
                    sub_1413dac20(v46, v46, v50);
                }
                v51 = v46->f0x0_64;
                v46->f0x8_64 = v48;
                *(uint8_t *)(v48 + v51 - 1) = 6;
                v44->f0xc0_32 = 5;
            }
            v52 = (struct s_1413de270_46 *)v44->f0xf8_64;
            v53 = v52->f0x8_64;
            v54 = v53 + 1;
            if (v54 >= v53) {
                if (v54 > v52->f0x10_64) {
                    v55 = (v54 >> 2) + v54;
                    sub_1413dac20(v52, v52, v55);
                }
            } else if (v54 < v52->f0x10_64 >> 1) {
                v56 = v54;
                sub_1413dac20(v52, v52, v56);
            }
            v57 = v52->f0x0_64;
            v52->f0x8_64 = v54;
            *(uint8_t *)(v54 + v57 - 1) = 7;
            v44->f0xc0_32 = 6;
        } else {
            if ((uint32_t)v28 == 2 || v27 != 0) {
                v58 = (struct s_1413de270_32 *)a1->f0x60_64;
                v59 = (struct s_1413de270_45 *)v58->f0x90_64;
                v60 = v59->f0x8_64 + 1;
                if (v60 >= v59->f0x8_64) {
                    if (v60 > v59->f0x10_64) {
                        v61 = (v60 >> 2) + v60;
                        sub_1413dac20(v59, v59, v61);
                    }
                } else if (v60 < v59->f0x10_64 >> 1) {
                    v62 = v60;
                    sub_1413dac20(v59, v59, v62);
                }
                v63 = v59->f0x0_64;
                v59->f0x8_64 = v60;
                *(uint8_t *)(v60 + v63 - 1) = 0;
                v58->f0x58_32 = 1;
                v64 = (struct s_1413de270_32 *)a1->f0x60_64;
                v65 = (struct s_1413de270_46 *)v64->f0xf8_64;
                v66 = v65->f0x8_64 + 1;
                if (v66 >= v65->f0x8_64) {
                    if (v66 > v65->f0x10_64) {
                        v67 = (v66 >> 2) + v66;
                        sub_1413dac20(v65, v65, v67);
                    }
                } else if (v66 < v65->f0x10_64 >> 1) {
                    v68 = v66;
                    sub_1413dac20(v65, v65, v68);
                }
                v69 = v65->f0x0_64;
                v65->f0x8_64 = v66;
                local_208 = 0;
                *(uint8_t *)(v66 + v69 - 1) = 0;
                v64->f0xc0_32 = 1;
            }
            sub_1413db060(a1->f0x60_64 + 72, local_120, local_11c, local_118);
            sub_1413db060(a1->f0x60_64 + 176, local_120, local_11c, local_118);
            sub_1413da510(a1->f0x60_64 + 72, local_110, local_10c);
            sub_1413da510(a1->f0x60_64 + 176, local_f8, local_f4);
            for (;;) {
                v70 = local_f4;
                v71 = local_f8;
                for (;;) {
                    v72 = local_10c;
                    v73 = local_110;
                    for (;;) {
                        v74 = *(ptr_u *)v1;
                        v75 = *(uint128_u *)local_1e0;
                        v76 = *(uint128_u *)&local_1e0[16];
                        v77 = *(uint128_u *)local_1a8;
                        v78 = *(uint128_u *)&local_1a8[16];
                        v79 = *(uint128_u *)&local_1a8[32];
                        v80 = *(uint64_u *)local_178;
                        *(uint128_u *)local_1f0 = *(uint128_u *)&local_1e0[32];
                        *(uint64_u *)local_200 = *(uint64_u *)local_1b0;
                        v81 = VTCALL(v74, 9)(v1, local_1e0, &local_110) /* likely */;
                        v82 = VCALL(v2, 9)(v2, local_1a8, &local_f8) /* likely */;
                        if ((uint32_t)v81 == 0) break;
                        if ((uint32_t)v82 != 0) {
                            if ((uint32_t)v81 != (uint32_t)v82) {
                                if ((uint32_t)v81 == 1) {
                                    if ((uint32_t)v82 != 2) goto break_1413deab4;
                                    v83 = as_f32(local_110);
                                    v84 = as_f32(local_10c);
                                    local_108 = as_u32(v83);
                                    local_104 = as_u32(v84);
                                    local_110 = as_u32((as_f32((uint32_t)v73) + v83) * 0.5f);
                                    local_10c = as_u32((as_f32((uint32_t)v72) + v84) * 0.5f);
                                    goto L_1413deaef;
                                }
                                if ((uint32_t)v81 == 2) {
                                    if ((uint32_t)v82 != 1) goto L_1413deaef;
                                    v85 = as_f32(local_f8);
                                    v86 = as_f32(local_f4);
                                    local_f0 = as_u32(v85);
                                    local_ec = as_u32(v86);
                                    local_f8 = as_u32((as_f32((uint32_t)v71) + v85) * 0.5f);
                                    local_f4 = as_u32((as_f32((uint32_t)v70) + v86) * 0.5f);
                                    goto L_1413deaef;
                                }
                            }
                            if ((uint32_t)v81 == 1) goto break_1413deab4;
                            if ((uint32_t)v81 != 2) {
                                if ((uint32_t)v81 != 3) continue;
                                sub_1413d8f00(a1->f0x60_64 + 72, local_110, local_10c, local_108, local_104, local_100, local_fc);
                                sub_1413d8f00(a1->f0x60_64 + 176, local_f8, local_f4, local_f0, local_ec, local_e8, local_e4);
                                v70 = local_e4;
                                v71 = local_e8;
                                v72 = local_fc;
                                v73 = local_100;
                                continue;
                            }
                        L_1413deaef:
                            sub_1413da880(a1->f0x60_64 + 72, local_110, local_10c, local_108, local_104);
                            sub_1413da880(a1->f0x60_64 + 176, local_f8, local_f4, local_f0, local_ec);
                            v70 = local_ec;
                            v71 = local_f0;
                            v72 = local_104;
                            v73 = local_108;
                            continue;
                        }
                        v87 = *(uint64_u *)local_200;
                        v88 = (void *)(a1->f0x60_64 + 72);
                        *(uint128_u *)&local_1e0[32] = *(uint128_u *)local_1f0;
                        *(uint128_u *)local_1e0 = v75;
                        *(uint128_u *)&local_1e0[16] = v76;
                        *(uint64_u *)local_1b0 = v87;
                        sub_1413d9020(v88);
                        sub_1413d9020(a1->f0x60_64 + 176);
                        v89 = VCALL(v2, 8)(v2, local_1a8, &local_f8, local_e0) /* likely */;
                        v90 = (struct s_1413d90a0_0 *)(a1->f0x60_64 + 72);
                        if ((uint32_t)v89 != 0) {
                            sub_1413db060(v90, local_120, local_11c, local_118);
                            sub_1413db060(a1->f0x60_64 + 176, local_120, local_11c, local_118);
                            sub_1413da510(a1->f0x60_64 + 72, v73, v72);
                            sub_1413da510(a1->f0x60_64 + 176, local_f8, local_f4);
                            v70 = local_f4;
                            v71 = local_f8;
                            continue;
                        }
                    L_b128:
                        sub_1413d90a0(v90);
                        sub_1413d90a0(a1->f0x60_64 + 176);
                        return;
                    }
                    v91 = (struct s_1413de270_32 *)a1->f0x60_64;
                    if ((uint32_t)v82 == 0) {
                        v92 = (struct s_1413de270_45 *)v91->f0x90_64;
                        v93 = v92->f0x8_64;
                        v94 = v93 + 1;
                        if (v94 >= v92->f0x8_64) {
                            if (v94 <= v92->f0x10_64) goto L_b109;
                            v95 = v92->f0x0_64;
                            v96 = (v94 >> 2) + v94;
                            if (v96 == 0) {
                                if (v95 != 0) {
                                    v97 = *(ptr_u *)&g_14251f348;
                                    VCALL(v97, 12)(v97, v95) /* likely */;
                                    v92->f0x0_64 = 0;
                                }
                                v92->f0x10_64 = 0;
                                goto L_b109;
                            }
                            v98 = v96 + 3;
                        } else {
                            if (v94 >= v92->f0x10_64 >> 1) goto L_b109;
                            v95 = v92->f0x0_64;
                            if (v93 == -1) {
                                if (v95 == 0) {
                                    v99 = 0;
                                    v92->f0x10_64 = v99;
                                    goto L_b109;
                                }
                                v100 = *(ptr_u *)&g_14251f348;
                                VCALL(v100, 12)(v100, v95) /* likely */;
                                v92->f0x0_64 = 0;
                                v101 = 0;
                                v92->f0x10_64 = v101;
                                goto L_b109;
                            }
                            v98 = v93 + 4;
                        }
                        v102 = *(ptr_u *)&g_14251f348;
                        v103 = v98 & 0xfffffffffffffffc;
                        if (v95 == 0) {
                            *(uint32_u *)local_200 = 2;
                            v104 = VCALL(v102, 14)(v102, v92, v103, local_200) /* likely */;
                            v92->f0x0_64 = v104;
                            v92->f0x10_64 = v103;
                        } else {
                            v105 = VCALL(v102, 11)(v102, v95, v103) /* likely */;
                            v92->f0x0_64 = v105;
                            v92->f0x10_64 = v103;
                        }
                    L_b109:
                        v106 = v92->f0x0_64;
                        v92->f0x8_64 = v94;
                        *(uint8_t *)(v94 + v106 - 1) = 6;
                        v91->f0x58_32 = 5;
                        v107 = (struct s_1413de270_32 *)a1->f0x60_64;
                        v108 = (struct s_1413de270_46 *)v107->f0xf8_64;
                        v109 = v108->f0x8_64;
                        v110 = v109 + 1;
                        if (v110 >= v108->f0x8_64) {
                            if (v110 <= v108->f0x10_64) goto continue_b127;
                            v111 = v108->f0x0_64;
                            v112 = (v110 >> 2) + v110;
                            if (v112 == 0) {
                                if (v111 == 0) {
                                    v108->f0x10_64 = 0;
                                    goto continue_b127;
                                }
                                v113 = *(ptr_u *)&g_14251f348;
                                VCALL(v113, 12)(v113, v111) /* likely */;
                                v108->f0x0_64 = 0;
                                v108->f0x10_64 = 0;
                                goto continue_b127;
                            }
                            v114 = v112 + 3;
                        } else {
                            if (v110 >= v108->f0x10_64 >> 1) goto continue_b127;
                            v111 = v108->f0x0_64;
                            if (v109 == -1) {
                                if (v111 != 0) {
                                    v115 = *(ptr_u *)&g_14251f348;
                                    VCALL(v115, 12)(v115, v111) /* likely */;
                                    v108->f0x0_64 = v110;
                                }
                                v108->f0x10_64 = 0;
                                goto continue_b127;
                            }
                            v114 = v109 + 4;
                        }
                        v116 = *(ptr_u *)&g_14251f348;
                        v117 = v114 & 0xfffffffffffffffc;
                        if (v111 == 0) {
                            *(uint32_u *)local_200 = 2;
                            v118 = VCALL(v116, 14)(v116, v108, v117, local_200) /* likely */;
                        } else {
                            v118 = VCALL(v116, 11)(v116, v111, v117) /* likely */;
                        }
                        v108->f0x10_64 = v117;
                        v108->f0x0_64 = v118;
                        goto continue_b127;
                    }
                    *(uint128_u *)local_1a8 = v77;
                    *(uint128_u *)&local_1a8[16] = v78;
                    *(uint128_u *)&local_1a8[32] = v79;
                    *(uint64_u *)local_178 = v80;
                    v119 = (struct s_1413de270_45 *)v91->f0x90_64;
                    v120 = v119->f0x8_64;
                    v121 = v120 + 1;
                    if (v121 >= v119->f0x8_64) {
                        if (v121 <= v119->f0x10_64) goto L_b74;
                        v122 = v119->f0x0_64;
                        v123 = (v121 >> 2) + v121;
                        if (v123 == 0) {
                            if (v122 == 0) {
                                v119->f0x10_64 = 0;
                                goto L_b74;
                            }
                            v124 = *(ptr_u *)&g_14251f348;
                            VCALL(v124, 12)(v124, v122) /* likely */;
                            v119->f0x0_64 = 0;
                            v119->f0x10_64 = 0;
                            goto L_b74;
                        }
                        v125 = v123 + 3;
                    } else {
                        if (v121 >= v119->f0x10_64 >> 1) goto L_b74;
                        v122 = v119->f0x0_64;
                        if (v120 == -1) {
                            if (v122 != 0) {
                                v126 = *(ptr_u *)&g_14251f348;
                                VCALL(v126, 12)(v126, v122) /* likely */;
                                v119->f0x0_64 = 0;
                            }
                            v119->f0x10_64 = 0;
                            goto L_b74;
                        }
                        v125 = v120 + 4;
                    }
                    v127 = *(ptr_u *)&g_14251f348;
                    v128 = v125 & 0xfffffffffffffffc;
                    if (v122 == 0) {
                        *(uint32_u *)local_200 = 2;
                        v129 = VCALL(v127, 14)(v127, v119, v128, local_200) /* likely */;
                    } else {
                        v129 = VCALL(v127, 11)(v127, v122, v128) /* likely */;
                    }
                    v119->f0x10_64 = v128;
                    v119->f0x0_64 = v129;
                L_b74:
                    v130 = v119->f0x0_64;
                    v119->f0x8_64 = v121;
                    *(uint8_t *)(v130 + v121 - 1) = 6;
                    v91->f0x58_32 = 5;
                    sub_1413d9020(a1->f0x60_64 + 176);
                    v131 = VCALL(v1, 8)(v1, local_1e0, &local_110, &local_120) /* likely */;
                    v90 = (struct s_1413d90a0_0 *)(a1->f0x60_64 + 72);
                    if ((uint32_t)v131 == 0) goto L_b128;
                    sub_1413db060(v90, local_120, local_11c, local_118);
                    sub_1413db060(a1->f0x60_64 + 176, local_120, local_11c, local_118);
                    sub_1413da510(a1->f0x60_64 + 72, local_110, local_10c);
                    sub_1413da510(a1->f0x60_64 + 176, v71, v70);
                }
            break_1413deab4:
                sub_1413da410(a1->f0x60_64 + 72, local_110, local_10c);
                sub_1413da410(a1->f0x60_64 + 176, local_f8, local_f4);
            }
        }
        return;
    continue_b127:
        v132 = v108->f0x0_64;
        v108->f0x8_64 = v110;
        *(uint8_t *)(v110 + v132 - 1) = 6;
        v27 = local_208;
        v107->f0xc0_32 = 5;
    }
}
