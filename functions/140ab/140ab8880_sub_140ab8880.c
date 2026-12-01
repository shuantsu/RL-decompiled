/* sub_140ab8880 @ 0x140ab8880
 * 2302 bytes, 121 blocks, 585 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419db900
 * calls:
 *   0x140ab88f1 sub_140a94090
 *   0x140ab891d sub_140a8f8a0
 *   0x140ab89b8 memmove (import)
 *   0x140ab89c6 sub_140324820
 *   0x140ab89f0 sub_140324820
 *   0x140ab8b0e sub_140a96bd0
 *   0x140ab8b52 (indirect)
 *   0x140ab8b69 (indirect)
 *   0x140ab8ba2 memmove (import)
 *   0x140ab8bb6 sub_1402d7bd0
 *   0x140ab8bda sub_140324c10
 *   0x140ab8c02 (indirect)
 *   0x140ab8c1a (indirect)
 *   0x140ab8ce3 sub_1402d7bd0
 *   0x140ab8d24 sub_140390380
 *   0x140ab8d66 memcpy (import)
 *   0x140ab8db6 (indirect)
 *   0x140ab8dcd (indirect)
 *   0x140ab8e1f sub_140a9fa50
 *   0x140ab8ebf sub_140763160
 *   0x140ab8edf sub_140763160
 *   0x140ab9054 sub_1402d7bd0
 *   0x140ab907a sub_140324c10
 *   0x140ab90d1 (indirect)
 *   0x140ab90e8 (indirect)
 *   0x140ab912d (indirect)
 *   0x140ab9144 (indirect)
 *   0x140ab9158 __security_check_cookie
 * structure: 66 ifs, 0 switches, 8 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422c3f10 g_1422c3f10 read 4
 *   0x1422fb290 g_1422fb290 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424f69c0 g_1424f69c0 read 4
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: i64@rax sub_140ab8880(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140ab8880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ab8880_32 * */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[148];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_0) == 332, "");

struct s_140ab8880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[25128];
    uint64_t f0x6228_64; /* pointer */
    uint32_t f0x6230_32;
    uint32_t f0x6234_32;
    uint32_t f0x6238_32;
    uint32_t f0x623c_32;
    uint32_t f0x6240_32;
    uint32_t f0x6244_32;
    uint8_t _pad_0x6248[104];
    uint64_t f0x62b0_64;
    uint32_t f0x62b8_32;
    uint32_t f0x62bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_32) == 25280, "");

struct s_140ab8880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_33) == 12, "");

struct s_140ab8880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1236];
    uint32_t f0x4d4_32;
    uint32_t f0x4d8_32;
    uint32_t f0x4dc_32;
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_34) == 1252, "");

struct s_140ab8880_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_35) == 16, "");

struct s_140ab8880_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_36) == 16, "");

struct s_140ab8880_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ab8880_43 * */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_37) == 180, "");

struct s_140ab8880_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_38) == 12, "");

struct s_140ab8880_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1284];
    uint8_t f0x504_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_39) == 1285, "");

struct s_140ab8880_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_40) == 16, "");

struct s_140ab8880_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_41) == 16, "");

struct s_140ab8880_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1236];
            uint32_t f0x4d4_32;
            uint32_t f0x4d8_32;
            uint32_t f0x4dc_32;
            uint32_t f0x4e0_32;
            uint8_t _pad_0x4e4[32];
            uint32_t f0x504_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1236];
            uint64_t f0x4d4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_42) == 1288, "");

struct s_140ab8880_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[25128];
    uint64_t f0x6228_64; /* pointer */
    uint32_t f0x6230_32;
    uint32_t f0x6234_32;
    uint32_t f0x6238_32;
    uint32_t f0x623c_32;
    uint32_t f0x6240_32;
    uint32_t f0x6244_32;
    uint8_t _pad_0x6248[104];
    uint64_t f0x62b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_43) == 25272, "");

struct s_140ab8880_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8880_44) == 16, "");

// 0x140ab8880 sub_140ab8880 (2302 bytes)
// likely: the result (heuristic)
uint64_t sub_140ab8880(struct s_140ab8880_0 *a1)
{
    uint64_t v1, v6, v7, v11, v15, v20, v26, v27, v32, v33, v38, v40, v46, v50, v52, v77, v81, v82, v85,
        v91, v92, v98, v103, v112, v113, v117, v119;
    uint16_t v2, v3;
    struct s_140ab8880_32 *v4, *v31;
    void *v5, *v10, *v16, *v23, *v24, *v25, *v29, *v47, *v49, *v53, *v60, *v61, *v62, *v63, *v69, *v83,
        *v84, *v114, *v118;
    int32_t v8, v9, v14, v21, v37, v39, v43, v48, v51, v57, v58, v59, v66, v67, v68, v79, v108, v109,
        v110, v111;
    int64_t v12, v13;
    struct s_140ab8880_33 *v17;
    struct s_140ab8880_34 *v18;
    struct s_140ab8880_35 *v19;
    uint32_t v22, v28, v35, v36, v41, v42, v44, v64, v65, v74, v75, v76, v78, v80, v86, v87, v88, v89,
        v90, v93, v94, v95, v96, v97, v99, v100, v101, v102, v104, v105, v106, v115, v116, v121, v122;
    bool v30;
    struct s_140ab8880_36 *v34;
    struct s_140ab8880_37 *v45;
    struct s_140ab8880_38 *v54;
    struct s_140ab8880_39 *v55;
    struct s_140ab8880_40 *v56;
    struct s_140ab8880_41 *v70, *v72;
    struct s_140ab8880_42 *v71;
    struct s_140ab8880_43 *v73, *v107;
    struct s_140ab8880_44 *v120;
    uint8_t local_138[48];
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint8_t local_c4[8];
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint16_t local_ac;
    uint16_t local_aa;
    uint32_t local_a8;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    local_f8 = (uint64_t)a1;
    if (*(uint32_u *)&g_1422fb290 == 0 || a1->f0x148_32 != 0 || (*(uint32_u *)&g_1422c3f10 != 0 && *(uint32_u *)&g_1424f69c0 != 0)) {
        return v1;
    }
    v1 = sub_140a94090();
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    if (*(uint32_u *)(a1->f0x0_64 + 0x6238) == 0) {
        sub_140a8f8a0(176, local_108);
        v2 = *(uint32_u *)&local_108[4];
        v3 = *(uint32_u *)local_108;
        local_c8 = 1;
        *(uint64_u *)local_c4 = 1;
        local_bc = 0;
        local_50 = 0;
        *(uint32_u *)local_48 = 1;
        *(uint32_u *)&local_48[4] = 5;
        local_b8 = 0xffffffffffffffff;
        local_b0 = 0;
        local_ac = v3;
        local_aa = v2;
        local_a8 = 0;
        v4 = (struct s_140ab8880_32 *)a1->f0x0_64;
        v4->f0x6238_32 = 1;
        v4->f0x623c_32 = *(uint32_u *)local_c4;
        v4->f0x6240_32 = *(uint32_u *)&local_c4[4];
        v4->f0x6244_32 = local_bc;
        v5 = (void *)v4 + 0x6248;
        if ((void *)v5 != &local_b8) {
            if (local_50 == 0) {
                memmove(v5, &local_b8, 100) /* likely */;
            }
            v6 = v4->f0x62b0_64;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
            v4->f0x62b0_64 = local_50;
            local_50 = 0;
            v4->f0x62b8_32 = *(uint32_u *)local_48;
            v4->f0x62bc_32 = *(uint32_u *)&local_48[4];
        }
        *(uint64_u *)local_48 = 0;
        v7 = local_50;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    }
    v8 = *(uint32_u *)(a1->f0x0_64 + 0x6230);
    v9 = v8 - 1;
    if (v9 < 0) {
        v10 = NULL;
    } else {
        *(uint64_u *)local_108 = v9;
        local_100 = v8;
        v11 = (int64_t)v9 << 4;
        v10 = NULL;
        v12 = v9;
        v13 = v8;
        v14 = v9;
        do {
            v15 = *(uint64_u *)(a1->f0x0_64 + 0x6228) + v11;
            v16 = (void *)(v15 + 8);
            v17 = *(ptr_u *)v16;
            if (v17 != NULL) {
                v17->f0x8_32 = v17->f0x8_32 + 1;
            }
            v18 = *(ptr_u *)v15;
            local_e8 = (uint64_t)v18;
            v19 = *(ptr_u *)v16;
            *(ptr_u *)local_e0 = v19;
            v20 = (uint32_t)(uint64_t)v10;
            v21 = a1->f0xb0_32;
            if (v21 >= 1) {
                v22 = v20;
                v23 = v10;
                v24 = v10;
                for (;;) {
                    if (v22 != 0) goto L_b43;
                    v25 = v23 + a1->f0xa8_64;
                    v26 = *(uint64_u *)(v25 + 32);
                    v27 = ((int64_t)*(int32_u *)(v25 + 40) << 4) + v26;
                    if (v26 >= v27) {
                        v28 = 0xffffffff;
                    } else {
                        v29 = (void *)v26;
                        while (*(uint64_u *)v29 != (uint64_t)v18) {
                            v29 = v29 + 16;
                            if ((uint64_t)v29 >= v27) {
                                v28 = 0xffffffff;
                                goto continue_b26;
                            }
                        }
                        v28 = (int64_t)((uint64_t)v29 - v26) >> 4;
                    }
                continue_b26:
                    v30 = v28 != -1;
                    v24 = v24 + 1;
                    if ((int64_t)v24 >= v21) {
                        if (v30) goto L_b43;
                        break;
                    }
                    v22 = (v20 & 0xffffffffffffff00) | (uint8_t)v30;
                    v23 = v23 + 48;
                }
            }
            sub_140a96bd0(a1->f0x0_64 + 0x6238, v18->f0x4d4_32, v18->f0x4d8_32, v18->f0x4dc_32 + 10, v18->f0x4e0_32 + 10);
            v31 = (struct s_140ab8880_32 *)a1->f0x0_64;
            if (v12 < v13) {
                v32 = v11;
                v33 = v13 - *(uint64_u *)local_108;
                for (;;) {
                    v34 = *(ptr_u *)(v31->f0x6228_64 + v32 + 8);
                    if (v34 == NULL) goto continue_b34;
                    v35 = v34->f0x8_32;
                    v34->f0x8_32 = v35 - 1;
                    if (v35 != 1) goto continue_b34;
                    VCALL(v34, 0)(v34) /* likely */;
                    v36 = v34->f0xc_32;
                    v34->f0xc_32 = v36 - 1;
                    if (v36 == 1) {
                        VCALL(v34, 1)(v34) /* likely */;
                    }
                continue_b34:
                    v10 = (void *)(v33 - 1);
                    if (v33 != 1) {
                        v32 = v32 + 16;
                        v33 = (uint64_t)v10;
                    } else {
                        break;
                    }
                }
                v13 = local_100;
                v12 = *(uint64_u *)local_108;
            }
            v37 = ~v14 + v31->f0x6230_32;
            if (v37 != 0) {
                v38 = v31->f0x6228_64;
                memmove(v38 + v11, (v13 << 4) + v38, (int64_t)v37 << 4) /* likely */;
            }
            v31->f0x6230_32 = v31->f0x6230_32 - 1;
            v39 = (uint32_t)sub_1402d7bd0(v31->f0x6230_32, v31->f0x6234_32, 16);
            if ((uint32_t)v39 == v31->f0x6234_32) {
                a1 = (struct s_140ab8880_0 *)local_f8;
            } else {
                v31->f0x6234_32 = v39;
                v40 = v31->f0x6228_64;
                if (v40 != 0 || v39 >= 1) {
                    v31->f0x6228_64 = sub_140324c10(v40, (uint32_t)(v39 << 4), 8) /* likely */;
                    a1 = (struct s_140ab8880_0 *)local_f8;
                } else {
                    a1 = (struct s_140ab8880_0 *)local_f8;
                }
            }
        L_b43:
            if (v19 == NULL) goto continue_b47;
            v41 = v19->f0x8_32;
            v19->f0x8_32 = v41 - 1;
            if (v41 != 1) goto continue_b47;
            VCALL(v19, 0)(v19) /* likely */;
            v42 = v19->f0xc_32;
            v19->f0xc_32 = v42 - 1;
            if (v42 == 1) {
                VCALL(v19, 1)(v19) /* likely */;
            }
        continue_b47:
            v13 = v13 - 1;
            local_100 = v13;
            v12 = v12 - 1;
            *(uint64_u *)local_108 = v12;
            v43 = v14 - 1;
            v11 = v11 - 16;
            v14 = v43;
        } while (v14 > -1);
    }
    local_e8 = (uint64_t)v10;
    v44 = (uint32_t)(uint64_t)v10;
    *(uint32_u *)local_e0 = (uint32_t)(uint64_t)v10;
    *(uint32_u *)&local_e0[4] = (uint32_t)(uint64_t)v10;
    local_ec = 0;
    v45 = (struct s_140ab8880_37 *)local_f8;
    if ((int32_t)v45->f0xb0_32 >= 1) {
        *(uint64_u *)local_108 = 0;
        v46 = 0;
        v47 = v10;
        v48 = 0;
        do {
            local_f0 = 0;
            v49 = (void *)v45->f0xa8_64;
            if (*(int32_u *)(v49 + v46 + 40) < 1) goto continue_b73;
            local_100 = 0;
            v50 = 0;
            v51 = 0;
            do {
                v52 = *(uint64_u *)(v49 + v46 + 32) + v50;
                v53 = (void *)(v52 + 8);
                v54 = *(ptr_u *)v53;
                if (v54 != NULL) {
                    v54->f0x8_32 = v54->f0x8_32 + 1;
                }
                v55 = *(ptr_u *)v52;
                local_d8 = (uint64_t)v55;
                v56 = *(ptr_u *)v53;
                local_d0 = (uint64_t)v56;
                if ((v55->f0x504_8 & 4) == 0) {
                    v57 = v44 + 1;
                    *(uint32_u *)local_e0 = v57;
                    if (v57 > (int32_t)(uint64_t)v10) {
                        v58 = (uint32_t)sub_1402d7bd0((uint32_t)v57, (uint32_t)(uint64_t)v10, 16);
                        *(uint32_u *)&local_e0[4] = v58;
                        if (v58 >= 1) {
                            v59 = v58 << 4;
                            v60 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                            v61 = v60 + v59;
                            if ((uint64_t)v61 > *(uint64_u *)&g_1424f6938) {
                                sub_140390380(&g_1424f6920, (uint32_t)(v59 + 8));
                                v60 = (void *)((*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8);
                                v61 = v60 + v59;
                            }
                            *(ptr_u *)&g_1424f6930 = v61;
                            local_e8 = (uint64_t)v60;
                            if (v47 != NULL && (int32_t)v44 >= 1) {
                                memcpy(v60, v47, (int64_t)(int32_t)((v58 <= (int32_t)v44 ? (uint32_t)v58 : v44) << 4)) /* likely */;
                            }
                            v47 = v60;
                            v46 = *(uint64_u *)local_108;
                        }
                        v50 = local_100;
                        v10 = (void *)(uint64_t)(uint32_t)v58;
                    }
                    v62 = v47 + ((int64_t)(int32_t)v44 << 4);
                    *(uint64_u *)v62 = 0;
                    v63 = v62 + 8;
                    *(uint64_u *)v63 = 0;
                    if (v56 != NULL) {
                        v56->f0x8_32 = v56->f0x8_32 + 1;
                    }
                    *(ptr_u *)v62 = v55;
                    *(ptr_u *)v63 = v56;
                    v51 = local_f0;
                }
                if (v56 == NULL) goto continue_b71;
                v64 = v56->f0x8_32;
                v56->f0x8_32 = v64 - 1;
                if (v64 != 1) goto continue_b71;
                VCALL(v56, 0)(v56) /* likely */;
                v65 = v56->f0xc_32;
                v56->f0xc_32 = v65 - 1;
                if (v65 == 1) {
                    VCALL(v56, 1)(v56) /* likely */;
                }
            continue_b71:
                v66 = v51 + 1;
                local_f0 = v66;
                v50 = v50 + 16;
                local_100 = v50;
                v45 = (struct s_140ab8880_37 *)local_f8;
                v49 = (void *)v45->f0xa8_64;
                v44 = *(uint32_u *)local_e0;
                v51 = v66;
            } while (v51 < *(int32_u *)(v49 + v46 + 40));
            v48 = local_ec;
        continue_b73:
            v67 = v48 + 1;
            local_ec = v67;
            v46 = v46 + 48;
            *(uint64_u *)local_108 = v46;
            v48 = v67;
        } while (v48 < (int32_t)v45->f0xb0_32);
        v10 = v47;
    }
    sub_140a9fa50(v10, v44);
    v68 = *(uint32_u *)local_e0;
    if (v68 < 1) {
        v1 = (uint32_t)v68;
    } else {
        *(uint64_u *)local_108 = (uint32_t)v68;
        v69 = v10 + 8;
        do {
            v70 = *(ptr_u *)v69;
            if (v70 != NULL) {
                v70->f0x8_32 = v70->f0x8_32 + 1;
            }
            v71 = *(ptr_u *)(v69 - 8);
            local_d8 = (uint64_t)v71;
            v72 = *(ptr_u *)v69;
            local_d0 = (uint64_t)v72;
            v73 = (struct s_140ab8880_43 *)v45->f0x0_64;
            v74 = v71->f0x4e0_32;
            v75 = v71->f0x4dc_32;
            if (v75 == -10) {
                v71->f0x4d4_64 = 0;
            } else if (v74 == -10) {
                v71->f0x4d4_64 = 0;
            } else {
                if (v73->f0x6244_32 == 0) {
                    v76 = v74 + 10;
                    v77 = v75 + 10;
                } else {
                    v76 = (v74 + 13) & 0xfffffffc;
                    v77 = (v75 + 13) & 0xfffffffc;
                }
                v78 = (uint32_t)sub_140763160((void *)v73 + 0x6238, 0, (uint32_t)v77, v76, 0);
                if (v78 != -1) {
                    v79 = v78;
                } else {
                    v80 = (uint32_t)sub_140763160((void *)v73 + 0x6238, 0, (uint32_t)v77, v76, 1);
                    if (v80 == -1) {
                        v45 = (struct s_140ab8880_37 *)local_f8;
                        goto L_b107;
                    }
                    v79 = v80;
                }
                v81 = v73->f0x62b0_64;
                v82 = ((v81 == 0 ? (uint64_t)v73 + 0x6248 : 0) | v81) + (int64_t)v79 * 20;
                *(uint32_u *)(v82 + 16) = 1;
                v83 = (void *)(v82 + 8);
                v71->f0x4d4_32 = *(uint16_u *)v83;
                v84 = (void *)(v82 + 10);
                v71->f0x4d8_32 = *(uint16_u *)v84;
                v85 = *(uint16_u *)v83;
                v86 = v85 + v77;
                if (v73->f0x6240_32 == 0) {
                    v73->f0x6238_32 = v73->f0x6238_32 >= v86 ? v73->f0x6238_32 : v86;
                    v87 = *(uint16_u *)v84 + v76;
                    v73->f0x623c_32 = v73->f0x623c_32 >= v87 ? v73->f0x623c_32 : v87;
                } else {
                    if (v86 != 0) {
                        v88 = (uint32_t)(v86 == 0 ? v85 : (uint64_t)(31 - clz32(v86))) << 26;
                        v89 = (int32_t)(0x7c000000 - v88) >> 31;
                        if (v86 != 1) {
                            v90 = v86 - 1;
                            v91 = v88;
                            v92 = v90 == 0 ? v91 : (uint64_t)(31 - clz32(v90));
                            v93 = 31 - (uint32_t)v92;
                        } else {
                            v93 = 32;
                            v92 = v88;
                        }
                    } else {
                        v94 = v86 - 1;
                        v89 = 0xffffffff;
                        v92 = v94 == 0 ? v85 : (uint64_t)(31 - clz32(v94));
                        v93 = 31 - (uint32_t)v92;
                    }
                    v95 = (uint32_t)1 << ((uint8_t)((32 - v93) & ~v89) & 0x1f);
                    v73->f0x6238_32 = v73->f0x6238_32 >= v95 ? v73->f0x6238_32 : v95;
                    v96 = *(uint16_u *)v84 + v76;
                    if (v96 != 0) {
                        v97 = (int32_t)(0x7c000000 - ((uint32_t)(v96 == 0 ? v92 : (uint64_t)(31 - clz32(v96))) << 26)) >> 31;
                        if (v96 != 1) {
                            v98 = v96 - 1;
                            v99 = 31 - (uint32_t)((uint32_t)v98 == 0 ? v98 : (uint64_t)(31 - clz32((uint32_t)v98)));
                            v100 = (uint32_t)1 << ((uint8_t)((32 - v99) & ~v97) & 0x1f);
                            v73->f0x623c_32 = v73->f0x623c_32 >= v100 ? v73->f0x623c_32 : v100;
                        } else {
                            v101 = 32;
                            v102 = (uint32_t)1 << ((uint8_t)((32 - v101) & ~v97) & 0x1f);
                            v73->f0x623c_32 = v73->f0x623c_32 >= v102 ? v73->f0x623c_32 : v102;
                        }
                    } else {
                        v103 = v96 - 1;
                        v104 = 0xffffffff;
                        v105 = 31 - (uint32_t)((uint32_t)v103 == 0 ? v103 : (uint64_t)(31 - clz32((uint32_t)v103)));
                        v106 = (uint32_t)1 << ((uint8_t)((32 - v105) & ~v104) & 0x1f);
                        v73->f0x623c_32 = v73->f0x623c_32 >= v106 ? v73->f0x623c_32 : v106;
                    }
                }
            }
            v71->f0x504_32 = v71->f0x504_32 | 5;
            v45 = (struct s_140ab8880_37 *)local_f8;
            v107 = (struct s_140ab8880_43 *)v45->f0x0_64;
            v108 = v107->f0x6230_32;
            v109 = v108 + 1;
            v107->f0x6230_32 = v109;
            v110 = v107->f0x6234_32;
            if (v109 > v110) {
                v111 = (uint32_t)sub_1402d7bd0((uint32_t)v109, (uint32_t)v110, 16);
                v107->f0x6234_32 = v111;
                v112 = v107->f0x6228_64;
                if (v112 != 0 || v111 >= 1) {
                    v107->f0x6228_64 = sub_140324c10(v112, (uint32_t)(v111 << 4), 8) /* likely */;
                }
            }
            v113 = v107->f0x6228_64 + ((int64_t)v108 << 4);
            *(uint64_u *)v113 = 0;
            v114 = (void *)(v113 + 8);
            *(uint64_u *)v114 = 0;
            if (v72 != NULL) {
                v72->f0x8_32 = v72->f0x8_32 + 1;
            }
            *(ptr_u *)v113 = v71;
            *(ptr_u *)v114 = v72;
        L_b107:
            if (v72 == NULL) goto continue_b111;
            v115 = v72->f0x8_32;
            v72->f0x8_32 = v115 - 1;
            if (v115 != 1) goto continue_b111;
            VCALL(v72, 0)(v72) /* likely */;
            v116 = v72->f0xc_32;
            v72->f0xc_32 = v116 - 1;
            if (v116 == 1) {
                VCALL(v72, 1)(v72) /* likely */;
            }
        continue_b111:
            v117 = *(uint64_u *)local_108;
            *(uint64_u *)local_108 = v117 - 1;
            v69 = v69 + 16;
        } while (v117 != 1);
        v1 = *(uint32_u *)local_e0;
    }
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v118 = v10 + 8;
    v119 = (int32_t)v1;
    do {
        v120 = *(ptr_u *)v118;
        if (v120 == NULL) goto continue_b119;
        v121 = v120->f0x8_32;
        v120->f0x8_32 = v121 - 1;
        if (v121 != 1) {
            v1 = v121;
            goto continue_b119;
        }
        VCALL(v120, 0)(v120) /* likely */;
        v122 = v120->f0xc_32;
        v120->f0xc_32 = v122 - 1;
        if (v122 != 1) {
            v1 = v122;
        } else {
            v1 = VCALL(v120, 1)(v120) /* likely */;
        }
    continue_b119:
        v118 = v118 + 16;
        v119 = v119 - 1;
    } while (v119 != 0);
    return v1;
}
