/* sub_14044ea70 @ 0x14044ea70
 * 2243 bytes, 157 blocks, 588 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044eb3e sub_14043b9d0
 *   0x14044eb52 sub_140549760
 *   0x14044eb6a sub_1407500d0
 *   0x14044ebac (indirect)
 *   0x14044ebea (indirect)
 *   0x14044ec1f (indirect)
 *   0x14044ec3d (indirect)
 *   0x14044ec5b (indirect)
 *   0x14044ec86 (indirect)
 *   0x14044ecbd sub_140324c10
 *   0x14044ecfa sub_1402d7bd0
 *   0x14044ed22 sub_140324c10
 *   0x14044ed4a (indirect)
 *   0x14044ed72 (indirect)
 *   0x14044ed90 (indirect)
 *   0x14044edae (indirect)
 *   0x14044edd8 (indirect)
 *   0x14044ee0f (indirect)
 *   0x14044ee54 (indirect)
 *   0x14044ee82 (indirect)
 *   0x14044eea0 (indirect)
 *   0x14044eebe (indirect)
 *   0x14044eee9 (indirect)
 *   0x14044ef1b sub_140324c10
 *   0x14044ef5a sub_1402d7bd0
 *   0x14044ef80 sub_140324c10
 *   0x14044efac sub_1408f02b0
 *   0x14044efd6 (indirect)
 *   0x14044eff4 (indirect)
 *   0x14044f012 (indirect)
 *   0x14044f03c (indirect)
 *   0x14044f062 sub_1408f02b0
 *   0x14044f0a2 (indirect)
 *   0x14044f0d0 (indirect)
 *   0x14044f0ee (indirect)
 *   0x14044f10c (indirect)
 *   0x14044f137 (indirect)
 *   0x14044f167 sub_140324c10
 *   0x14044f19a sub_1402d7bd0
 *   0x14044f1be sub_140324c10
 *   0x14044f1e7 sub_1408f04a0
 *   0x14044f211 (indirect)
 *   0x14044f22f (indirect)
 *   0x14044f24d (indirect)
 *   0x14044f277 (indirect)
 *   0x14044f293 sub_1408f04a0
 *   0x14044f2aa sub_140379980
 *   0x14044f303 (indirect)
 * structure: 82 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a688f8 g_141a688f8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i32@rax sub_14044ea70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044ea70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[136];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[16];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint64_t f0xd0_64; /* struct s_14044ea70_32 * */
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64; /* pointer */
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ea70_0) == 264, "");

struct s_14044ea70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ea70_32) == 32, "");

struct s_14044ea70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ea70_33) == 16, "");

struct s_14044ea70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ea70_34) == 16, "");

struct s_14044ea70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ea70_35) == 16, "");

struct s_1408f02b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14044ea70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ea70_36) == 16, "");

struct s_14044ea70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ea70_37) == 16, "");

struct s_1408f04a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14044ea70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ea70_38) == 16, "");

// 0x14044ea70 sub_14044ea70 (2243 bytes)
// likely: the result (heuristic)
int32_t sub_14044ea70(struct s_14044ea70_0 *a1)
{
    int32_t v1, v2, v3, v16, v18, v24, v26, v27, v28, v29, v34, v44, v45, v51, v52, v54, v55, v56, v57,
        v58, v61, v71, v72, v78, v79, v81, v82, v83, v84, v85, v88, v92, v94;
    struct s_14044ea70_32 *v4, *v5;
    uint32_t v6, v89;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v21, v22, v23, v25, v30, v31, v32,
        v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v48, v49, v50, v53, v59, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v73, v74, v75, v76, v77, v80, v86, v90, v91;
    struct s_1408f02b0_1 *v60;
    struct s_1408f04a0_1 *v87;
    void *v93;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_9c;
    uint64_t local_94;
    uint8_t local_8c[8];
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_d0 = *(uint32_u *)&g_1422b5170;
    local_cc = 0;
    local_c8 = *(uint32_u *)&g_1422b5178;
    local_c4 = *(uint32_u *)&g_1424f20d8;
    *(uint64_u *)local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_9c = 0;
    local_a8 = 1;
    local_a4 = 1;
    local_a0 = 1;
    local_94 = 0;
    *(uint64_u *)local_8c = 0;
    local_84 = 0;
    local_7c = 0;
    local_74 = 1;
    local_6c = 0;
    local_64 = 0;
    local_5c = 0;
    local_54 = 0;
    local_d8 = (uint64_t)&g_141a688f8;
    local_68 = 1;
    v1 = a1->f0x8_32;
    local_48 = (int64_t)v1 * 28;
    *(uint64_u *)local_40 = (int64_t)(int32_t)a1->f0xc_32 * 28;
    if (v1 >= 1) {
        v2 = 0;
        do {
            sub_14043b9d0(&local_d8, (int64_t)v2 * 28 + a1->f0x0_64);
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x8_32);
    }
    sub_140549760(&local_d8, (void *)a1 + 96);
    shadow_1 = a1->f0xd0_64;
    sub_1407500d0(&local_d8, &shadow_1);
    if (*(uint32_u *)local_c0 != 0) {
        v4 = (struct s_14044ea70_32 *)a1->f0xd0_64;
        v5 = (struct s_14044ea70_32 *)shadow_1;
        if (v4 != v5) {
            a1->f0xd0_64 = (uint64_t)v5;
            if (v5 != NULL) {
                v5->f0x1c_32 = v5->f0x1c_32 + 1;
            }
            if (v4 != NULL) {
                v6 = v4->f0x1c_32;
                v4->f0x1c_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v4, 10)(v4) /* likely */;
                }
            }
        }
    }
    v7 = *(uint64_u *)(local_d8 + 48);
    v8 = (int64_t)(int32_t)a1->f0xe4_32 << 3;
    v9 = (int64_t)(int32_t)a1->f0xe0_32 << 3;
    if (v7 != (uint64_t)sub_1402d6650) {
        ((fn_t)v7)(&local_d8, v9, v8) /* likely */;
    } else {
        local_48 = local_48 + v9;
        *(uint64_u *)local_40 = *(uint64_u *)local_40 + v8;
    }
    v10 = *(uint64_u *)(local_d8 + 8);
    if (*(uint32_u *)local_c0 == 0) {
        if (*(uint32_u *)&local_8c[4] == 0) {
            if (v10 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v11 = 4;
                ((fn_t)v10)(&local_d8, (void *)a1 + 224, v11) /* likely */;
            }
        } else {
            if (v10 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v10)(&local_d8, (void *)a1 + 227, 1) /* likely */;
            }
            v12 = *(uint64_u *)(local_d8 + 8);
            if (v12 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v12)(&local_d8, (void *)a1 + 226, 1) /* likely */;
            }
            v13 = *(uint64_u *)(local_d8 + 8);
            if (v13 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v13)(&local_d8, (void *)a1 + 225, 1) /* likely */;
            }
            v14 = *(uint64_u *)(local_d8 + 8);
            if (v14 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v15 = 1;
                ((fn_t)v14)(&local_d8, (void *)a1 + 224, v15) /* likely */;
            }
        }
        if ((int32_t)a1->f0xe0_32 >= 1) {
            v16 = 0;
            do {
                v17 = *(uint64_u *)(local_d8 + 56);
                if (v17 != (uint64_t)sub_1402d4060) {
                    ((fn_t)v17)(&local_d8, a1->f0xd8_64 + ((int64_t)v16 << 3)) /* likely */;
                }
                v18 = v16 + 1;
                v16 = v18;
            } while (v16 < (int32_t)a1->f0xe0_32);
        }
    } else {
        if (*(uint32_u *)&local_8c[4] == 0) {
            if (v10 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v19 = 4;
                ((fn_t)v10)(&local_d8, shadow_0, v19) /* likely */;
            }
        } else {
            if (v10 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v10)(&local_d8, &shadow_0[3], 1) /* likely */;
            }
            v20 = *(uint64_u *)(local_d8 + 8);
            if (v20 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v20)(&local_d8, &shadow_0[2], 1) /* likely */;
            }
            v21 = *(uint64_u *)(local_d8 + 8);
            if (v21 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v21)(&local_d8, &shadow_0[1], 1) /* likely */;
            }
            v22 = *(uint64_u *)(local_d8 + 8);
            if (v22 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v23 = 1;
                ((fn_t)v22)(&local_d8, shadow_0, v23) /* likely */;
            }
        }
        a1->f0xe0_32 = 0;
        v24 = *(uint32_u *)shadow_0;
        if (a1->f0xe4_32 != (uint32_t)v24) {
            a1->f0xe4_32 = v24;
            v25 = a1->f0xd8_64;
            if (v25 != 0 || v24 >= 1) {
                a1->f0xd8_64 = sub_140324c10(v25, *(uint32_u *)shadow_0 << 3, 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 >= 1) {
            v26 = 0;
            do {
                v27 = a1->f0xe0_32;
                v28 = v27 + 1;
                a1->f0xe0_32 = v28;
                v29 = a1->f0xe4_32;
                if (v28 > v29) {
                    v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 8);
                    a1->f0xe4_32 = v30;
                    v31 = a1->f0xd8_64;
                    if (v31 != 0 || (int32_t)v30 >= 1) {
                        a1->f0xd8_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
                    }
                }
                v32 = a1->f0xd8_64 + ((int64_t)v27 << 3);
                v33 = *(uint64_u *)(local_d8 + 56);
                if (v33 != (uint64_t)sub_1402d4060) {
                    ((fn_t)v33)(&local_d8, v32) /* likely */;
                }
                v34 = v26 + 1;
                v26 = v34;
            } while (v26 < *(int32_u *)shadow_0);
        }
    }
    v35 = *(uint64_u *)(local_d8 + 48);
    v36 = (int64_t)(int32_t)a1->f0xf4_32 << 6;
    v37 = (int64_t)(int32_t)a1->f0xf0_32 << 6;
    if (v35 != (uint64_t)sub_1402d6650) {
        ((fn_t)v35)(&local_d8, v37, v36) /* likely */;
    } else {
        local_48 = local_48 + v37;
        *(uint64_u *)local_40 = *(uint64_u *)local_40 + v36;
    }
    v38 = *(uint64_u *)(local_d8 + 8);
    if (*(uint32_u *)local_c0 == 0) {
        if (*(uint32_u *)&local_8c[4] == 0) {
            if (v38 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v39 = 4;
                ((fn_t)v38)(&local_d8, (void *)a1 + 240, v39) /* likely */;
            }
        } else {
            if (v38 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v38)(&local_d8, (void *)a1 + 243, 1) /* likely */;
            }
            v40 = *(uint64_u *)(local_d8 + 8);
            if (v40 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v40)(&local_d8, (void *)a1 + 242, 1) /* likely */;
            }
            v41 = *(uint64_u *)(local_d8 + 8);
            if (v41 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v41)(&local_d8, (void *)a1 + 241, 1) /* likely */;
            }
            v42 = *(uint64_u *)(local_d8 + 8);
            if (v42 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v43 = 1;
                ((fn_t)v42)(&local_d8, (void *)a1 + 240, v43) /* likely */;
            }
        }
        if ((int32_t)a1->f0xf0_32 >= 1) {
            v44 = 0;
            do {
                sub_1408f02b0(&local_d8, ((int64_t)v44 << 6) + a1->f0xe8_64);
                v45 = v44 + 1;
                v44 = v45;
            } while (v44 < (int32_t)a1->f0xf0_32);
        }
    } else {
        if (*(uint32_u *)&local_8c[4] == 0) {
            if (v38 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v46 = 4;
                ((fn_t)v38)(&local_d8, shadow_0, v46) /* likely */;
            }
        } else {
            if (v38 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v38)(&local_d8, &shadow_0[3], 1) /* likely */;
            }
            v47 = *(uint64_u *)(local_d8 + 8);
            if (v47 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v47)(&local_d8, &shadow_0[2], 1) /* likely */;
            }
            v48 = *(uint64_u *)(local_d8 + 8);
            if (v48 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v48)(&local_d8, &shadow_0[1], 1) /* likely */;
            }
            v49 = *(uint64_u *)(local_d8 + 8);
            if (v49 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v50 = 1;
                ((fn_t)v49)(&local_d8, shadow_0, v50) /* likely */;
            }
        }
        a1->f0xf0_32 = 0;
        v51 = *(uint32_u *)shadow_0;
        if (a1->f0xf4_32 == (uint32_t)v51) {
            v52 = v51;
        } else {
            a1->f0xf4_32 = v51;
            v53 = a1->f0xe8_64;
            if (v53 != 0 || v51 >= 1) {
                a1->f0xe8_64 = sub_140324c10(v53, (uint32_t)(v51 << 6), 8) /* likely */;
                v52 = *(uint32_u *)shadow_0;
            } else {
                v52 = v51;
            }
        }
        if (v52 >= 1) {
            v54 = 0;
            do {
                v55 = a1->f0xf0_32;
                v56 = v55 + 1;
                a1->f0xf0_32 = v56;
                v57 = a1->f0xf4_32;
                if (v56 > v57) {
                    v58 = (uint32_t)sub_1402d7bd0((uint32_t)v56, (uint32_t)v57, 64);
                    a1->f0xf4_32 = v58;
                    v59 = a1->f0xe8_64;
                    if (v59 != 0 || v58 >= 1) {
                        a1->f0xe8_64 = sub_140324c10(v59, (uint32_t)(v58 << 6), 8) /* likely */;
                    }
                }
                v60 = (struct s_1408f02b0_1 *)(((int64_t)v55 << 6) + a1->f0xe8_64);
                if (v60 != NULL) {
                    *(uint64_u *)((void *)v60 + 12) = 0;
                    *(uint32_u *)((void *)v60 + 20) = 0;
                }
                sub_1408f02b0(&local_d8, v60);
                v61 = v54 + 1;
                v54 = v61;
            } while (v54 < *(int32_u *)shadow_0);
        }
    }
    v62 = *(uint64_u *)(local_d8 + 48);
    v63 = (int64_t)(int32_t)a1->f0x104_32 * 68;
    v64 = (int64_t)(int32_t)a1->f0x100_32 * 68;
    if (v62 != (uint64_t)sub_1402d6650) {
        ((fn_t)v62)(&local_d8, v64, v63) /* likely */;
    } else {
        local_48 = local_48 + v64;
        *(uint64_u *)local_40 = *(uint64_u *)local_40 + v63;
    }
    v65 = *(uint64_u *)(local_d8 + 8);
    if (*(uint32_u *)local_c0 == 0) {
        if (*(uint32_u *)&local_8c[4] == 0) {
            if (v65 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v66 = 4;
                ((fn_t)v65)(&local_d8, (void *)a1 + 256, v66) /* likely */;
            }
        } else {
            if (v65 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v65)(&local_d8, (void *)a1 + 259, 1) /* likely */;
            }
            v67 = *(uint64_u *)(local_d8 + 8);
            if (v67 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v67)(&local_d8, (void *)a1 + 258, 1) /* likely */;
            }
            v68 = *(uint64_u *)(local_d8 + 8);
            if (v68 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v68)(&local_d8, (void *)a1 + 257, 1) /* likely */;
            }
            v69 = *(uint64_u *)(local_d8 + 8);
            if (v69 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v70 = 1;
                ((fn_t)v69)(&local_d8, (void *)a1 + 256, v70) /* likely */;
            }
        }
        if ((int32_t)a1->f0x100_32 >= 1) {
            v71 = 0;
            do {
                sub_1408f04a0(&local_d8, (int64_t)v71 * 68 + a1->f0xf8_64);
                v72 = v71 + 1;
                v71 = v72;
            } while (v71 < (int32_t)a1->f0x100_32);
        }
    } else {
        if (*(uint32_u *)&local_8c[4] == 0) {
            if (v65 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v73 = 4;
                ((fn_t)v65)(&local_d8, shadow_0, v73) /* likely */;
            }
        } else {
            if (v65 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v65)(&local_d8, &shadow_0[3], 1) /* likely */;
            }
            v74 = *(uint64_u *)(local_d8 + 8);
            if (v74 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v74)(&local_d8, &shadow_0[2], 1) /* likely */;
            }
            v75 = *(uint64_u *)(local_d8 + 8);
            if (v75 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                ((fn_t)v75)(&local_d8, &shadow_0[1], 1) /* likely */;
            }
            v76 = *(uint64_u *)(local_d8 + 8);
            if (v76 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v77 = 1;
                ((fn_t)v76)(&local_d8, shadow_0, v77) /* likely */;
            }
        }
        a1->f0x100_32 = 0;
        v78 = *(uint32_u *)shadow_0;
        if (a1->f0x104_32 == (uint32_t)v78) {
            v79 = v78;
        } else {
            a1->f0x104_32 = v78;
            v80 = a1->f0xf8_64;
            if (v80 != 0 || v78 >= 1) {
                a1->f0xf8_64 = sub_140324c10(v80, (uint32_t)(v78 * 68), 8) /* likely */;
                v79 = *(uint32_u *)shadow_0;
            } else {
                v79 = v78;
            }
        }
        if (v79 >= 1) {
            v81 = 0;
            do {
                v82 = a1->f0x100_32;
                v83 = v82 + 1;
                a1->f0x100_32 = v83;
                v84 = a1->f0x104_32;
                if (v83 > v84) {
                    v85 = (uint32_t)sub_1402d7bd0((uint32_t)v83, (uint32_t)v84, 68);
                    a1->f0x104_32 = v85;
                    v86 = a1->f0xf8_64;
                    if (v86 != 0 || v85 >= 1) {
                        a1->f0xf8_64 = sub_140324c10(v86, (uint32_t)(v85 * 68), 8) /* likely */;
                    }
                }
                v87 = (struct s_1408f04a0_1 *)((int64_t)v82 * 68 + a1->f0xf8_64);
                if (v87 != NULL) {
                    *(uint64_u *)((void *)v87 + 12) = 0;
                    *(uint32_u *)((void *)v87 + 20) = 0;
                }
                sub_1408f04a0(&local_d8, v87);
                v88 = v81 + 1;
                v81 = v88;
            } while (v81 < *(int32_u *)shadow_0);
        }
    }
    sub_140379980(&local_d8, (void *)a1 + 360);
    v89 = *(uint32_u *)local_40;
    if (a1->f0x8_32 != 0) {
        v90 = v89;
    } else {
        v90 = a1->f0xac_32 * 28 + v89;
    }
    if (a1->f0x98_32 == 0) {
        v90 = (uint32_t)(v90 + ((uint64_t)a1->f0xb0_32 << 1));
    }
    if ((int32_t)a1->f0xc0_32 < 1) {
        return v90;
    }
    v91 = 0;
    v92 = 0;
    do {
        v93 = *(ptr_u *)(v91 + a1->f0xb8_64);
        if (v93 != NULL) {
            v90 = (uint32_t)v90 + (uint32_t)VCALL(v93, 2)(v93) /* likely */;
        }
        v94 = v92 + 1;
        v91 = v91 + 8;
        v92 = v94;
    } while (v92 < (int32_t)a1->f0xc0_32);
    return v90;
}
