/* sub_14040af60 @ 0x14040af60
 * 3659 bytes, 191 blocks, 1029 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bde10, unwind sub_1419bde40, unwind sub_1419bde70, unwind sub_1419bdea0, unwind sub_1419bded0, unwind sub_1419bdf10, unwind sub_1419bdf40
 * calls:
 *   0x14040afdb sub_140324c10
 *   0x14040affc memcpy (import)
 *   0x14040b00b sub_1403c4d50
 *   0x14040b030 sub_140324820
 *   0x14040b05a sub_140324820
 *   0x14040b093 sub_140d9d4d0
 *   0x14040b0c3 sub_140324c10
 *   0x14040b0e4 memcpy (import)
 *   0x14040b131 sub_140324c10
 *   0x14040b14a memcpy (import)
 *   0x14040b165 sub_140324820
 *   0x14040b180 sub_140324820
 *   0x14040b1ad GetOutermost
 *   0x14040b1ba sub_1402ee560
 *   0x14040b1e0 sub_1402d2f70
 *   0x14040b1fe sub_1402d7bd0
 *   0x14040b21e sub_140324c10
 *   0x14040b27d sub_1403a6150
 *   0x14040b28b sub_140324820
 *   0x14040b2a3 sub_140324820
 *   0x14040b2a9 sub_1403ad800
 *   0x14040b333 sub_140324820
 *   0x14040b35d sub_140324820
 *   0x14040b38c sub_1403c4d50
 *   0x14040b3a7 sub_1402da110
 *   0x14040b3b7 sub_1402f1d90
 *   0x14040b3eb sub_1402ed780
 *   0x14040b3f8 sub_1402ee560
 *   0x14040b40a sub_1402e9250
 *   0x14040b423 sub_140324820
 *   0x14040b43b sub_1402d4220
 *   0x14040b460 sub_1402d2f70
 *   0x14040b47b sub_1402d7bd0
 *   0x14040b499 sub_140324c10
 *   0x14040b4f2 sub_1402d2f70
 *   0x14040b510 sub_1402d7bd0
 *   0x14040b530 sub_140324c10
 *   0x14040b58f sub_140324820
 *   0x14040b5a6 sub_140324820
 *   0x14040b5db (indirect)
 *   0x14040b667 sub_140324c10
 *   0x14040b690 sub_1402d7bd0
 *   0x14040b6b6 sub_140324c10
 *   0x14040b6d3 memcpy (import)
 *   0x14040b6ee sub_1402d7bd0
 *   0x14040b70e sub_140324c10
 *   0x14040b72a memcpy (import)
 *   0x14040b767 sub_140324c10
 *   0x14040b77e memcpy (import)
 *   0x14040b7af sub_1402d2f70
 *   0x14040b7cd sub_1402d7bd0
 *   0x14040b7ed sub_140324c10
 *   0x14040b852 (indirect)
 *   0x14040b880 sub_140324820
 *   0x14040b89d sub_140324820
 *   0x14040b8bc sub_1403c4d50
 *   0x14040b8e5 sub_1402ee560
 *   0x14040b925 sub_140396550
 *   0x14040b93c sub_140324820
 *   0x14040b955 sub_140324820
 *   0x14040b967 sub_140324820
 *   0x14040b97b sub_140324820
 *   0x14040b9c4 sub_140324c10
 *   0x14040b9e9 memcpy (import)
 *   0x14040ba29 sub_140324c10
 *   0x14040ba4c memcpy (import)
 *   0x14040ba5f sub_140324820
 *   0x14040ba73 sub_140324820
 *   0x14040ba94 sub_140324820
 *   0x14040bab6 sub_1402eed60
 *   0x14040bac3 sub_1402ee560
 *   0x14040bad4 sub_1402e9250
 *   0x14040baed sub_140324820
 *   0x14040bb04 sub_1402d4220
 *   0x14040bb29 sub_1402d2f70
 *   0x14040bb47 sub_1402d7bd0
 *   0x14040bb67 sub_140324c10
 *   0x14040bbc3 sub_1402d2f70
 *   0x14040bbe1 sub_1402d7bd0
 *   0x14040bc01 sub_140324c10
 *   0x14040bc5a sub_140324820
 *   0x14040bc72 sub_140324820
 *   0x14040bc8f (indirect)
 *   0x14040bccd sub_140324c10
 *   0x14040bcf1 memcpy (import)
 *   0x14040bd21 sub_140324c10
 *   0x14040bd43 memcpy (import)
 *   0x14040bd51 sub_140324820
 *   0x14040bd64 sub_140324820
 *   0x14040bd7b sub_140324820
 *   0x14040bd8b __security_check_cookie
 * structure: 95 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b7cae8 u"ebnk"
 *   0x141b7cb00 u"Encrypted bank %s: no %s.%s or %s.bnk under the key of %s; l..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423d20c8 g_1423d20c8 read 8
 * interface:
 *   signature: i64@rax sub_14040af60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040af60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040af60_1) == 40, "");

struct s_14040af60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040af60_0) == 120, "");

struct s_14040af60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040af60_32) == 104, "");

struct s_14040af60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040af60_33) == 116, "");

struct s_1402ee560_0; /* likely: accessed elsewhere (types.h) */

struct s_14040af60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040af60_34) == 12, "");

struct s_14040af60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040af60_35) == 76, "");

struct s_14040af60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040af60_36) == 8, "");

struct s_1402da110_0; /* likely: accessed elsewhere (types.h) */

struct s_1402da110_1; /* likely: accessed elsewhere (types.h) */

struct s_14040af60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402ed780_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040af60_37) == 104, "");

struct s_1402ed780_0; /* likely: accessed elsewhere (types.h) */

struct s_1402e9250_1; /* likely: accessed elsewhere (types.h) */

struct s_14040af60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040af60_38) == 12, "");

struct s_14040af60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040af60_39) == 200, "");

struct s_14040af60_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040af60_40) == 12, "");

struct s_14040af60_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040af60_41) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14040af60_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040af60_42) == 12, "");

// 0x14040af60 sub_14040af60 (3659 bytes)
// likely: the result (heuristic)
struct s_14040af60_1 *sub_14040af60(struct s_14040af60_0 *a1, struct s_14040af60_1 *a2)
{
    uint64_t v1, v3, v8, v9, v10, v13, v17, v25, v26, v29, v31, v35, v45, v47, v48, v55, v56, v62, v64,
        v66, v68, v70, v71, v74, v75, v77, v78, v79, v86, v92, v94, v97, v98, v101, v107, v112, v115,
        v117, v119, v124, v126, v131, v132, v134, v135, v137, v138, v139, v140, v142, v143, v146, v148,
        v149;
    int32_t v2, v11, v20, v22, v23, v32, v38, v50, v52, v53, v57, v59, v60, v65, v69, v73, v76, v81, v83,
        v84, v87, v89, v90, v103, v113, v116, v118, v121, v122, v141, v145, v147;
    struct s_14040af60_32 *v4;
    struct s_14040af60_33 *v5;
    uint32_t v6, v15, v16, v21, v27, v28, v36, v40, v43, v44, v46, v51, v58, v72, v82, v88, v95, v96,
        v99, v100, v102, v106, v108, v109, v110, v114, v120, v127, v128, v130, v144;
    int64_t v7, v129;
    bool v12, v14, v111;
    struct s_1402ee560_0 *v18;
    struct s_14040af60_34 *v19;
    void *v24, *v37, *v39, *v54, *v61, *v63, *v67, *v85, *v91, *v93, *v104, *v105, *v123, *v125;
    struct s_14040af60_35 *v30;
    struct s_14040af60_36 *v33;
    uint8_t v34;
    struct s_1402da110_0 *v41;
    struct s_1402da110_1 *v42;
    struct s_14040af60_42 *v49;
    struct s_14040af60_38 *v80;
    struct s_14040af60_40 *v133;
    struct s_14040af60_41 *v136;
    uint32_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    local_98 = (uint64_t)a1;
    local_70 = (uint64_t)a2;
    local_148 = 1;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    local_148 = 1;
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_f8);
        v1 = local_f8;
    } else {
        local_f8 = 0;
        *(uint32_u *)local_f0 = 16;
        *(uint32_u *)&local_f0[4] = 16;
        v1 = sub_140324c10(0, 32, 8) /* likely */;
        local_f8 = v1;
        v2 = *(uint32_u *)local_f0;
        if (v2 != 0) {
            memcpy(v1, u"<uninitialized>", (int64_t)v2 << 1) /* likely */;
            v1 = local_f8;
        }
    }
    local_148 = 129;
    if ((void *)a2 != &local_f8) {
        v3 = a2->f0x0_64;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            v1 = local_f8;
        }
        a2->f0x0_64 = v1;
        local_f8 = 0;
        a2->f0x8_32 = *(uint32_u *)local_f0;
        a2->f0xc_32 = *(uint32_u *)&local_f0[4];
        v1 = 0;
    }
    *(uint64_u *)local_f0 = 0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    local_d0 = 0;
    a2->f0x20_64 = 0;
    if (*(uint32_u *)&g_1423c1778 == 0) {
        return a2;
    }
    v4 = *(ptr_u *)&g_1423d20c8;
    if (v4 == NULL) {
        return a2;
    }
    if (v4->f0x60_64 == 0) {
        return a2;
    }
    v5 = (struct s_14040af60_33 *)sub_140d9d4d0();
    if (v5 == NULL) {
        local_120 = 0;
        *(uint64_u *)local_118 = 0;
        v6 = 133;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = local_130;
    } else {
        v11 = v5->f0x70_32;
        local_130 = 0;
        *(uint32_u *)local_128 = v11;
        *(uint32_u *)&local_128[4] = v11;
        if (v11 < 1) {
            v8 = 0;
            v10 = 0;
        } else {
            v8 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
            local_130 = v8;
            v10 = v8;
        }
        if (v11 != 0) {
            memcpy(v8, v5->f0x68_64, (int64_t)v11 << 1) /* likely */;
        }
        v6 = 131;
        v7 = v11;
        v9 = local_120;
    }
    local_148 = v6;
    local_b8 = 0;
    local_b0 = v7;
    local_ac = v7;
    v12 = (int32_t)v7 < 1;
    if (v12) {
        v13 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_b8 = v13;
    }
    v14 = (uint32_t)v7 == 0;
    if (!v14) {
        memcpy(v13, v8, (int64_t)(int32_t)v7 << 1) /* likely */;
    }
    if (((uint8_t)v6 & 4) != 0) {
        v15 = v6 & 0xfffffffb;
        local_148 = v15;
        if (v9 == 0) {
            v6 = v15;
        } else {
            sub_140324820(v9) /* likely */;
            v6 = v15;
        }
    }
    if (((uint8_t)v6 & 2) != 0) {
        v16 = v6 & 0xfffffffd;
        local_148 = v16;
        if (v10 == 0) {
            v6 = v16;
        } else {
            sub_140324820(v10) /* likely */;
            v6 = v16;
        }
    }
    local_e8 = 0;
    v17 = a1->f0x70_64;
    v18 = (struct s_1402ee560_0 *)local_98;
    if (v17 == 0) {
        v19 = (struct s_14040af60_34 *)sub_1402ee560(GetOutermost(v18), &local_120);
        v20 = v19->f0x8_32;
        v21 = (int32_t)-(int32_t)(v20 != 0) + 4;
        sub_1402d2f70(&local_140, v19, v21);
        v22 = *(uint32_u *)local_138 + v21;
        *(uint32_u *)local_138 = v22;
        v23 = *(uint32_u *)&local_138[4];
        if (v22 <= v23) {
            v24 = (void *)local_140;
        } else {
            v25 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 2);
            *(uint32_u *)&local_138[4] = v25;
            v24 = (void *)local_140;
            if (v24 != NULL || (int32_t)v25 >= 1) {
                v24 = (void *)sub_140324c10(v24, (uint32_t)(v25 << 1), 8) /* likely */;
                local_140 = (uint64_t)v24;
            }
        }
        *(uint64_u *)(v24 + ((int64_t)(v20 == 0 ? v20 : v20 - 1) << 1)) = 0x460053005f;
        v26 = local_140;
        local_130 = v26;
        v27 = *(uint32_u *)local_138;
        *(uint32_u *)local_128 = v27;
        *(uint32_u *)&local_128[4] = *(uint32_u *)&local_138[4];
        v28 = v6 | 0x100;
        local_148 = v28;
        sub_1403a6150(&local_d0, v27 != 0 ? v26 : (uint64_t)&g_141a682c0, 1);
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
        }
        *(uint64_u *)local_118 = 0;
        v29 = local_120;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
        v30 = (struct s_14040af60_35 *)sub_1403ad800();
        v31 = local_d0;
        v32 = v30->f0x48_32;
        if (v32 == 0) {
            v6 = v28;
            v33 = NULL;
            v34 = 0;
        } else {
            v35 = v30->f0x40_64;
            v36 = *(uint32_u *)(((v35 == 0 ? (uint64_t)v30 + 56 : 0) | v35) + ((((int64_t)v32 - 1) & (int32_t)v31) << 2));
            if (v36 == -1) {
                v6 = v28;
                v33 = NULL;
                v34 = 0;
            } else {
                v37 = (void *)v30->f0x0_64;
                v38 = v36;
                for (;;) {
                    v39 = v37 + (int64_t)v38 * 24;
                    if (*(uint64_u *)v39 == v31) break;
                    v40 = *(uint32_u *)(v39 + 16);
                    if (v40 == -1) {
                        v6 = v28;
                        v33 = NULL;
                        v34 = 0;
                        goto L_b49;
                    }
                    v38 = v40;
                }
                v33 = (struct s_14040af60_36 *)(v39 == NULL ? 0 : (uint64_t)v39 + 8);
                if (v33 == NULL) {
                    v6 = v28;
                    v34 = 0;
                } else {
                    v41 = (struct s_1402da110_0 *)sub_1403c4d50(v33, &local_120);
                    local_148 = v6 | 0x108;
                    v42 = (struct s_1402da110_1 *)sub_1402da110(v41, &local_130, 3);
                    v43 = v6 | 0x118;
                    local_148 = v43;
                    if ((uint32_t)sub_1402f1d90(v42) == 0) {
                        v6 = v43;
                        v34 = 0;
                    } else {
                        v6 = v43;
                        v34 = 1;
                    }
                }
            }
        }
    L_b49:
        if (((uint8_t)v6 & 0x10) != 0) {
            v44 = v6 & 0xffffffef;
            local_148 = v44;
            *(uint64_u *)local_128 = 0;
            v45 = local_130;
            if (v45 == 0) {
                v6 = v44;
            } else {
                sub_140324820(v45) /* likely */;
                local_130 = 0;
                v6 = v44;
            }
        }
        if (((uint8_t)v6 & 8) != 0) {
            v46 = v6 & 0xfffffff7;
            local_148 = v46;
            *(uint64_u *)local_118 = 0;
            v47 = local_120;
            if (v47 == 0) {
                v6 = v46;
            } else {
                sub_140324820(v47) /* likely */;
                v6 = v46;
            }
        }
        if (v34 == 0) {
            v17 = local_e8;
        } else {
            v17 = v33->f0x0_64;
            local_e8 = v17;
        }
    } else {
        local_e8 = v17;
    }
    if (v17 == 0) {
        if (!v14 && (int32_t)(v7 - 1) >= 1) {
            sub_1402eed60(&local_68);
            sub_1402e9250(&local_a8, sub_1402ee560(v18, &local_120), &local_68);
            *(uint64_u *)local_118 = 0;
            v48 = local_120;
            if (v48 != 0) {
                sub_140324820(v48) /* likely */;
                local_120 = 0;
            }
            v49 = (struct s_14040af60_42 *)sub_1402d4220(&local_b8, &local_130, &local_a8);
            v50 = v49->f0x8_32;
            v51 = (int32_t)-(int32_t)(v50 != 0) + 2;
            sub_1402d2f70(&local_140, v49, v51);
            v52 = *(uint32_u *)local_138 + v51;
            *(uint32_u *)local_138 = v52;
            v53 = *(uint32_u *)&local_138[4];
            if (v52 <= v53) {
                v54 = (void *)local_140;
            } else {
                v55 = sub_1402d7bd0((uint32_t)v52, (uint32_t)v53, 2);
                *(uint32_u *)&local_138[4] = v55;
                v54 = (void *)local_140;
                if (v54 != NULL || (int32_t)v55 >= 1) {
                    v54 = (void *)sub_140324c10(v54, (uint32_t)(v55 << 1), 8) /* likely */;
                    local_140 = (uint64_t)v54;
                }
            }
            *(uint32_u *)(v54 + ((int64_t)(v50 == 0 ? v50 : v50 - 1) << 1)) = 46;
            v56 = local_140;
            local_120 = v56;
            v57 = *(uint32_u *)local_138;
            *(uint32_u *)local_118 = v57;
            *(uint32_u *)&local_118[4] = *(uint32_u *)&local_138[4];
            local_148 = v6 | 0x800;
            v58 = (int32_t)-(int32_t)(v57 != 0) + 5;
            sub_1402d2f70(&local_140, &local_120, v58);
            v59 = *(uint32_u *)local_138 + v58;
            *(uint32_u *)local_138 = v59;
            v60 = *(uint32_u *)&local_138[4];
            if (v59 <= v60) {
                v61 = (void *)local_140;
            } else {
                v62 = sub_1402d7bd0((uint32_t)v59, (uint32_t)v60, 2);
                *(uint32_u *)&local_138[4] = v62;
                v61 = (void *)local_140;
                if (v61 != NULL || (int32_t)v62 >= 1) {
                    v61 = (void *)sub_140324c10(v61, (uint32_t)(v62 << 1), 8) /* likely */;
                    local_140 = (uint64_t)v61;
                }
            }
            v63 = v61 + ((int64_t)(v57 == 0 ? v57 : v57 - 1) << 1);
            *(uint64_u *)v63 = 0x6b006e00620065;
            *(uint16_u *)(v63 + 8) = 0;
            v64 = local_140;
            local_80 = v64;
            v65 = *(uint32_u *)local_138;
            local_78 = v65;
            local_74 = *(uint32_u *)&local_138[4];
            local_148 = v6 | 0x1800;
            if (v56 != 0) {
                sub_140324820(v56) /* likely */;
            }
            *(uint64_u *)local_128 = 0;
            v66 = local_130;
            if (v66 != 0) {
                sub_140324820(v66) /* likely */;
                local_130 = 0;
            }
            v67 = *(ptr_u *)&g_1423b8e88;
            v68 = v65 != 0 ? v64 : (uint64_t)&g_141a682c0;
            if ((int64_t)VCALL(v67, 24)(v67, v68) /* likely */ >= 1) {
                if ((void *)a2 != &local_a8) {
                    v69 = *(uint32_u *)local_a0;
                    a2->f0xc_32 = v69;
                    a2->f0x8_32 = v69;
                    v70 = a2->f0x0_64;
                    if (v70 != 0 || v69 >= 1) {
                        v71 = sub_140324c10(v70, (uint32_t)(v69 << 1), 8) /* likely */;
                        a2->f0x0_64 = v71;
                        v72 = *(uint32_u *)local_a0;
                    } else {
                        v72 = v69;
                        v71 = 0;
                    }
                    v73 = a2->f0x8_32;
                    if (v73 != 0) {
                        memcpy(v71, v72 != 0 ? local_a8 : (uint64_t)&g_141a682c0, (int64_t)v73 << 1) /* likely */;
                    }
                }
                if ((void *)&a2->f0x10_64 != &local_80) {
                    a2->f0x1c_32 = v65;
                    a2->f0x18_32 = v65;
                    v74 = a2->f0x10_64;
                    if (v74 != 0 || v65 >= 1) {
                        v75 = sub_140324c10(v74, (uint32_t)(v65 << 1), 8) /* likely */;
                        a2->f0x10_64 = v75;
                    } else {
                        v75 = 0;
                    }
                    v76 = a2->f0x18_32;
                    if (v76 != 0) {
                        memcpy(v75, v68, (int64_t)v76 << 1) /* likely */;
                    }
                }
            }
            if (v64 != 0) {
                sub_140324820(v64) /* likely */;
            }
            *(uint64_u *)local_a0 = 0;
            v77 = local_a8;
            if (v77 != 0) {
                sub_140324820(v77) /* likely */;
            }
        }
        local_148 = 0;
        v78 = local_b8;
        if (v78 != 0) {
            sub_140324820(v78) /* likely */;
        }
    } else {
        sub_1402ed780(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), v17, &local_68);
        sub_1402e9250(&local_110, sub_1402ee560(v18, &local_130), &local_68);
        *(uint64_u *)local_128 = 0;
        v79 = local_130;
        if (v79 != 0) {
            sub_140324820(v79) /* likely */;
            local_130 = 0;
        }
        v80 = (struct s_14040af60_38 *)sub_1402d4220(&local_b8, &local_120, &local_110);
        v81 = v80->f0x8_32;
        v82 = (int32_t)-(int32_t)(v81 != 0) + 2;
        sub_1402d2f70(&local_e0, v80, v82);
        v83 = local_d8 + v82;
        local_d8 = v83;
        v84 = local_d4;
        if (v83 <= v84) {
            v85 = (void *)local_e0;
        } else {
            v86 = sub_1402d7bd0((uint32_t)v83, (uint32_t)v84, 2);
            local_d4 = v86;
            v85 = (void *)local_e0;
            if (v85 != NULL || (int32_t)v86 >= 1) {
                v85 = (void *)sub_140324c10(v85, (uint32_t)(v86 << 1), 8) /* likely */;
                local_e0 = (uint64_t)v85;
            }
        }
        *(uint32_u *)(v85 + ((int64_t)(v81 == 0 ? v81 : v81 - 1) << 1)) = 46;
        local_130 = local_e0;
        v87 = local_d8;
        *(uint32_u *)local_128 = v87;
        *(uint32_u *)&local_128[4] = local_d4;
        local_148 = v6 | 0x200;
        v88 = (int32_t)-(int32_t)(v87 != 0) + 5;
        sub_1402d2f70(&local_140, &local_130, v88);
        v89 = *(uint32_u *)local_138 + v88;
        *(uint32_u *)local_138 = v89;
        v90 = *(uint32_u *)&local_138[4];
        if (v89 <= v90) {
            v91 = (void *)local_140;
        } else {
            v92 = sub_1402d7bd0((uint32_t)v89, (uint32_t)v90, 2);
            *(uint32_u *)&local_138[4] = v92;
            v91 = (void *)local_140;
            if (v91 != NULL || (int32_t)v92 >= 1) {
                v91 = (void *)sub_140324c10(v91, (uint32_t)(v92 << 1), 8) /* likely */;
                local_140 = (uint64_t)v91;
            }
        }
        v93 = v91 + ((int64_t)(v87 == 0 ? v87 : v87 - 1) << 1);
        *(uint64_u *)v93 = 0x6b006e00620065;
        *(uint16_u *)(v93 + 8) = 0;
        v94 = local_140;
        local_90 = v94;
        v95 = *(uint32_u *)local_138;
        local_88 = v95;
        local_84 = *(uint32_u *)&local_138[4];
        v96 = v6 | 0x600;
        local_148 = v96;
        v97 = local_e0;
        if (v97 != 0) {
            sub_140324820(v97) /* likely */;
        }
        *(uint64_u *)local_118 = 0;
        v98 = local_120;
        if (v98 != 0) {
            sub_140324820(v98) /* likely */;
            local_120 = 0;
        }
        if (v14) {
            v99 = v96;
            v100 = 0;
            v101 = v95;
            v102 = 1;
        } else {
            v103 = v7 - 1;
            local_c0 = v103;
            if (v103 >= 1) {
                v104 = *(ptr_u *)&g_1423b8e88;
                v105 = *(ptr_u *)v104;
                local_c0 = v103;
                if ((int64_t)VTCALL(v105, 24)(v104, v95 != 0 ? v94 : (uint64_t)&g_141a682c0) /* likely */ >= 1) {
                    v99 = v96;
                    v100 = 1;
                    v102 = 0;
                    v101 = v95;
                    goto L_b110;
                }
            }
            local_100 = 0;
            if (v103 == 0) {
                v99 = v96;
                v100 = 0;
                v101 = v95;
                v102 = 1;
            } else {
                local_e0 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 192);
                v106 = *(uint32_u *)local_108;
                local_130 = 0;
                if (v106 == 0) {
                    *(uint32_u *)local_128 = v7;
                    *(uint32_u *)&local_128[4] = v7;
                    if (v12) {
                        v107 = 0;
                    } else {
                        v107 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
                        local_130 = v107;
                    }
                    memcpy(v107, local_b8, (int64_t)(int32_t)v7 << 1) /* likely */;
                    v108 = v6 | 0x2600;
                    v101 = v95;
                } else {
                    v109 = v106 - 1;
                    local_fc = v109;
                    *(uint64_u *)local_128 = 0;
                    v110 = v109 + (uint64_t)v7;
                    local_d0 = 0;
                    v111 = v110 == 0;
                    if (v111) {
                        v112 = 0;
                        v113 = 0;
                        v114 = 0;
                        v115 = 0;
                    } else {
                        v113 = v110;
                        *(uint32_u *)&local_128[4] = v110;
                        local_d0 = 0;
                        if (v111 | ((v110 >> 31) & 1)) {
                            v112 = 0;
                            v114 = v113;
                            v115 = 0;
                        } else {
                            v112 = sub_140324c10(0, v110 << 1, 8) /* likely */;
                            local_130 = v112;
                            local_d0 = v112;
                            v114 = v113;
                            v115 = v112;
                        }
                    }
                    *(uint32_u *)local_128 = v7;
                    if ((int32_t)v7 > v113) {
                        v116 = (uint32_t)sub_1402d7bd0((uint32_t)v7, v114, 2);
                        *(uint32_u *)&local_128[4] = v116;
                        v117 = local_d0;
                        if (v117 != 0 || v116 >= 1) {
                            v112 = sub_140324c10(v117, (uint32_t)(v116 << 1), 8) /* likely */;
                            local_130 = v112;
                            v114 = v116;
                            v115 = v112;
                        } else {
                            v112 = 0;
                            v114 = v116;
                        }
                    }
                    memcpy(v112, local_b8, (int64_t)(int32_t)v7 << 1) /* likely */;
                    v118 = (uint32_t)v7 + local_fc;
                    *(uint32_u *)local_128 = v118;
                    if (v118 > (int32_t)v114) {
                        v119 = sub_1402d7bd0((uint32_t)v118, v114, 2);
                        v114 = v119;
                        *(uint32_u *)&local_128[4] = v119;
                        if (v112 != 0 || (int32_t)v119 >= 1) {
                            v115 = sub_140324c10(v112, (uint32_t)(v119 << 1), 8) /* likely */;
                        }
                    }
                    memcpy(v115 + ((int64_t)(int32_t)local_c0 << 1), local_110, (int64_t)*(int32_u *)local_108 << 1) /* likely */;
                    local_130 = v115;
                    *(uint32_u *)local_128 = v118;
                    *(uint32_u *)&local_128[4] = v114;
                    v108 = v6 | 0x2600;
                    v7 = (uint32_t)v118;
                    v94 = local_140;
                    v101 = *(uint32_u *)local_138;
                }
                local_148 = v108 | 0x20;
                v120 = (int32_t)-(int32_t)((uint32_t)v7 != 0) + 5;
                local_fc = (uint32_t)v7 == 0 ? (uint32_t)v7 : (uint32_t)(v7 - 1);
                sub_1402d2f70(&local_140, &local_130, v120);
                v121 = *(uint32_u *)local_138 + v120;
                *(uint32_u *)local_138 = v121;
                v122 = *(uint32_u *)&local_138[4];
                if (v121 <= v122) {
                    v123 = (void *)local_140;
                } else {
                    v124 = sub_1402d7bd0((uint32_t)v121, (uint32_t)v122, 2);
                    *(uint32_u *)&local_138[4] = v124;
                    v123 = (void *)local_140;
                    if (v123 != NULL || (int32_t)v124 >= 1) {
                        v123 = (void *)sub_140324c10(v123, (uint32_t)(v124 << 1), 8) /* likely */;
                        local_140 = (uint64_t)v123;
                    }
                }
                v125 = v123 + ((int64_t)(int32_t)local_fc << 1);
                *(uint64_u *)v125 = 0x6b006e0062002e;
                *(uint16_u *)(v125 + 8) = 0;
                v126 = local_140;
                local_d0 = v126;
                v127 = *(uint32_u *)local_138;
                local_c8 = v127;
                local_c4 = *(uint32_u *)&local_138[4];
                v128 = v108 | 0x4060;
                local_148 = v128;
                v129 = ((fn_t)local_e0)(*(uint64_u *)&g_1423b8e88, v127 != 0 ? v126 : (uint64_t)&g_141a682c0, v126) /* likely */;
                v100 = local_100;
                if (v129 > 0) {
                    v99 = v128;
                    v102 = 1;
                } else {
                    v99 = v128;
                    v102 = 0;
                }
            }
        }
    L_b110:
        if (((uint8_t)v99 & 0x40) != 0) {
            v130 = v99 & 0xffffffbf;
            local_148 = v130;
            v131 = local_d0;
            if (v131 == 0) {
                v99 = v130;
            } else {
                sub_140324820(v131) /* likely */;
                v99 = v130;
            }
        }
        if (((uint8_t)v99 & 0x20) != 0) {
            local_148 = v99 & 0xffffffdf;
            v132 = local_130;
            if (v132 != 0) {
                sub_140324820(v132) /* likely */;
            }
        }
        if (v100 == 0) {
            if (v102 == 0) {
                v133 = (struct s_14040af60_40 *)sub_1403c4d50(&local_e8, &local_140);
                if (v133->f0x8_32 == v102) {
                    v134 = (uint64_t)&g_141a682c0;
                } else {
                    v134 = v133->f0x0_64;
                }
                v135 = *(uint32_u *)local_108 != 0 ? local_110 : (uint64_t)&g_141a682c0;
                v136 = (struct s_14040af60_41 *)sub_1402ee560(local_98, &local_130);
                if (v136->f0x8_32 == 0) {
                    v137 = (uint64_t)&g_141a682c0;
                } else {
                    v137 = v136->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 882, u"Encrypted bank %s: no %s.%s or %s.bnk under the key of %s; loading by its clear name", v137, v135, u"ebnk", v135, v134) /* likely */;
                *(uint64_u *)local_128 = 0;
                v138 = local_130;
                if (v138 != 0) {
                    sub_140324820(v138) /* likely */;
                    local_130 = 0;
                }
                *(uint64_u *)local_138 = 0;
                v139 = local_140;
                if (v139 != 0) {
                    sub_140324820(v139) /* likely */;
                }
                local_148 = 0;
                if (v94 != 0) {
                    sub_140324820(v94) /* likely */;
                }
                *(uint64_u *)local_108 = 0;
                v140 = local_110;
                if (v140 != 0) {
                    sub_140324820(v140) /* likely */;
                    local_110 = 0;
                }
                local_68 = 0;
                local_58 = 0;
                goto L_b150;
            }
        }
        if ((void *)a2 != &local_110) {
            v141 = *(uint32_u *)local_108;
            a2->f0xc_32 = v141;
            a2->f0x8_32 = v141;
            v142 = a2->f0x0_64;
            if (v142 != 0 || v141 >= 1) {
                v143 = sub_140324c10(v142, (uint32_t)(v141 << 1), 8) /* likely */;
                a2->f0x0_64 = v143;
                v144 = *(uint32_u *)local_108;
            } else {
                v144 = v141;
                v143 = 0;
            }
            v145 = a2->f0x8_32;
            if (v145 != 0) {
                memcpy(v143, v144 != 0 ? local_110 : (uint64_t)&g_141a682c0, (int64_t)v145 << 1) /* likely */;
            }
        }
        a2->f0x20_64 = local_e8;
        if (v100 != 0 && (void *)&a2->f0x10_64 != &local_90) {
            a2->f0x1c_32 = v101;
            a2->f0x18_32 = v101;
            v146 = a2->f0x10_64;
            if (v146 != 0 || (int32_t)v101 >= 1) {
                v146 = sub_140324c10(v146, (uint32_t)(v101 << 1), 8) /* likely */;
                a2->f0x10_64 = v146;
            }
            v147 = a2->f0x18_32;
            if (v147 != 0) {
                memcpy(v146, (uint32_t)v101 != 0 ? v94 : (uint64_t)&g_141a682c0, (int64_t)v147 << 1) /* likely */;
            }
        }
        local_148 = 0;
        if (v94 != 0) {
            sub_140324820(v94) /* likely */;
        }
        *(uint64_u *)local_108 = 0;
        v148 = local_110;
        if (v148 != 0) {
            sub_140324820(v148) /* likely */;
            local_110 = 0;
        }
        local_68 = 0;
        local_58 = 0;
    L_b150:
        v149 = local_b8;
        if (v149 != 0) {
            sub_140324820(v149) /* likely */;
        }
    }
    return a2;
}
