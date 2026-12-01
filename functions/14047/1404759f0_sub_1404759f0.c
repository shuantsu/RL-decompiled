/* sub_1404759f0 @ 0x1404759f0
 * 2967 bytes, 197 blocks, 832 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140475a5d sub_1403963c0
 *   0x140475a80 sub_140324c10
 *   0x140475aa0 memcpy (import)
 *   0x140475af7 wcslen (import)
 *   0x140475b25 sub_140324c10
 *   0x140475b42 memcpy (import)
 *   0x140475b9d sub_1402d7bd0
 *   0x140475bbc sub_140324c10
 *   0x140475c02 sub_140324c10
 *   0x140475c41 _wcsnicmp (import)
 *   0x140475c58 sub_140324820
 *   0x140475c9c sub_140398300
 *   0x140475ccc sub_1402d7bd0
 *   0x140475ceb sub_140324c10
 *   0x140475d0c memcpy (import)
 *   0x140475d22 sub_140324820
 *   0x140475d4c sub_140398300
 *   0x140475d7c sub_1402d7bd0
 *   0x140475d9b sub_140324c10
 *   0x140475dbc memcpy (import)
 *   0x140475dd2 sub_140324820
 *   0x140475e3d sub_1402d7bd0
 *   0x140475e5c sub_140324c10
 *   0x140475e8f sub_1404759f0
 *   0x140475eb2 sub_140398300
 *   0x140475ee2 sub_1402d7bd0
 *   0x140475f01 sub_140324c10
 *   0x140475f22 memcpy (import)
 *   0x140475f3b sub_140324820
 *   0x140475f55 sub_140324820
 *   0x140475faf sub_1402d86e0
 *   0x140476014 sub_1402d7bd0
 *   0x140476033 sub_140324c10
 *   0x14047607e sub_140324c10
 *   0x1404760be _wcsnicmp (import)
 *   0x1404760d5 sub_140324820
 *   0x14047612c sub_140398300
 *   0x14047615c sub_1402d7bd0
 *   0x14047617b sub_140324c10
 *   0x14047619c memcpy (import)
 *   0x1404761b2 sub_140324820
 *   0x1404761f4 sub_140398300
 *   0x140476224 sub_1402d7bd0
 *   0x140476243 sub_140324c10
 *   0x140476264 memcpy (import)
 *   0x14047627a sub_140324820
 *   0x14047628f sub_1402d86e0
 *   0x1404762c0 sub_1402ea0c0
 *   0x140476304 sub_1402d86e0
 *   0x140476369 sub_1402d7bd0
 *   0x140476388 sub_140324c10
 *   0x1404763bc sub_1404759f0
 *   0x1404763f8 sub_140398300
 *   0x140476428 sub_1402d7bd0
 *   0x140476447 sub_140324c10
 *   0x140476468 memcpy (import)
 *   0x14047647e sub_140324820
 *   0x140476494 sub_140324820
 *   0x1404764a9 sub_1402d86e0
 *   0x1404764d7 sub_1402d6370
 *   0x140476500 wcslen (import)
 *   0x140476529 sub_1402d7bd0
 *   0x140476548 sub_140324c10
 *   0x140476560 memcpy (import)
 * structure: 84 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b97f10 u"A JsonObject can't have map values and array values"
 *   0x141b97f78 u"ERROR!"
 *   0x141b97f9c u"%s"
 *   0x141b97fa8 u"\"%s\""
 *   0x141b97fb8 u"%s"
 *   0x141b97fd0 u"\"%s\":%s"
 *   0x141b97fe0 u"\"%s\":\"%s\""
 *   0x141b97ff8 u"\"%s\":%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b97f88 g_141b97f88 addr
 *   0x141b97f8c g_141b97f8c addr
 *   0x141b98008 g_141b98008 addr
 *   0x141b9800c g_141b9800c addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_1404759f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404759f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[28];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[8];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[32];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[40];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[24];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[12];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_2) == 292, "");

struct s_1404759f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_1) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404759f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_32) == 6, "");

struct s_1404759f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_33) == 264, "");

struct s_1404759f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_34) == 284, "");

struct s_1404759f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_35) == 12, "");

struct s_1404759f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_36) == 28, "");

struct s_1404759f0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_37) == 6, "");

struct s_1404759f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_38) == 56, "");

struct s_1404759f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_39) == 220, "");

struct s_1404759f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_40) == 28, "");

struct s_1404759f0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_41) == 12, "");

struct s_1404759f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_42) == 56, "");

struct s_1404759f0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404759f0_43) == 16, "");

// 0x1404759f0 sub_1404759f0 (2967 bytes)
// likely: the result (heuristic)
void *sub_1404759f0(uint64_t a1, struct s_1404759f0_1 *a2, struct s_1404759f0_2 *a3)
{
    uint32_t v1, v2, v6, v11, v13, v26, v27, v36, v37, v48, v49, v58, v59, v67, v70, v80, v82, v83, v90,
        v91, v101, v107, v108, v119;
    bool v3;
    void *v4, *v7, *v8, *v9, *v12, *v22, *v23, *v33, *v45, *v47, *v74, *v76, *v116;
    int64_t v5;
    int32_t v10, v14, v15, v28, v29, v30, v38, v39, v40, v46, v50, v51, v60, v61, v62, v69, v71, v72,
        v84, v85, v86, v92, v93, v94, v97, v100, v102, v103, v109, v110, v111, v115, v118, v120, v121,
        v124;
    uint64_t v16, v17, v18, v20, v21, v24, v25, v31, v32, v34, v35, v41, v42, v52, v53, v55, v56, v57,
        v63, v64, v65, v68, v73, v77, v78, v79, v81, v87, v88, v89, v95, v96, v99, v104, v106, v112, v113,
        v114, v117, v122, v123;
    struct s_1404759f0_37 *v19;
    struct s_1404759f0_38 *v43;
    struct s_1404759f0_39 *v44;
    struct s_1404759f0_41 *v54;
    struct s_1404759f0_42 *v66;
    struct s_1404759f0_32 *v75;
    struct s_1404759f0_34 *v98;
    struct s_1404759f0_35 *v105;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_7c[8];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = a1;
    if ((int32_t)(a3->f0xb8_32 - a3->f0xe4_32 - a3->f0x94_32 + a3->f0x68_32) < 1 || (int32_t)(a3->f0x108_32 + a3->f0x118_32) < 1) {
        v1 = a3->f0x120_32 & 1;
        local_a8 = v1;
        if (v1 != 0) {
            v2 = v1;
        } else {
            v3 = (int32_t)(a3->f0x118_32 + a3->f0x108_32) > 0;
            local_a8 = v3;
            v2 = v3;
        }
        v4 = v2 != 0 ? (void *)&g_141b97f88 : (void *)&g_141b97f8c;
        if (*(uint16_u *)v4 == 0) {
            v5 = 0;
        } else {
            v5 = (uint32_t)(wcslen(v4) /* likely */ + 1);
        }
        local_e8 = 0;
        local_e0 = v5;
        v6 = v5;
        local_dc = v5;
        if ((int32_t)v5 < 1) {
            v7 = NULL;
            v8 = NULL;
        } else {
            v7 = (void *)sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
            local_e8 = (uint64_t)v7;
            v8 = v7;
        }
        if ((uint32_t)v5 != 0) {
            memcpy(v7, v4, (int64_t)(int32_t)v5 << 1) /* likely */;
        }
        shadow_3 = 1;
        if (v2 == 0) {
            v9 = (void *)a3 + 96;
            local_98 = (uint64_t)v9;
            local_90 = 0;
            local_8c = 1;
            local_88 = (uint64_t)a3 + 112;
            local_80 = 0xffffffff;
            *(uint64_u *)local_7c = 0;
            if (a3->f0x88_32 == 0) {
                v10 = 0;
                v11 = 1;
                v12 = v9;
            } else {
                sub_1402d86e0(&local_90);
                v10 = *(uint32_u *)local_7c;
                v11 = shadow_3;
                v12 = (void *)local_98;
            }
            local_70 = (uint64_t)v9;
            local_68 = (uint64_t)v9;
            *(uint64_u *)local_60 = 0;
            for (;;) {
                if (v10 < 0 || v10 >= *(int32_u *)(local_88 + 24)) break;
                if (v11 != 0) {
                    shadow_3 = 0;
                } else {
                    if ((uint32_t)v5 == 0) {
                        v13 = 2;
                        v14 = v5;
                    } else {
                        v13 = 1;
                        v14 = v5 - 1;
                    }
                    v15 = (uint32_t)v5 + v13;
                    local_e0 = v15;
                    if (v15 > (int32_t)v6) {
                        v16 = sub_1402d7bd0((uint32_t)v15, v6, 2);
                        v6 = v16;
                        local_dc = v16;
                        if (v8 != NULL || (int32_t)v16 >= 1) {
                            v8 = (void *)sub_140324c10(v8, (uint32_t)(v16 << 1), 8) /* likely */;
                            local_e8 = (uint64_t)v8;
                        }
                    }
                    *(uint32_u *)(v8 + ((int64_t)v14 << 1)) = 44;
                    v5 = (uint32_t)v15;
                }
                v17 = (int64_t)v10 * 40;
                v18 = *(uint64_u *)v12 + v17;
                local_c8 = 0;
                *(uint32_u *)local_c0 = 3;
                *(uint32_u *)&local_c0[4] = 3;
                v19 = (struct s_1404759f0_37 *)sub_140324c10(0, 6, 8) /* likely */;
                local_c8 = (uint64_t)v19;
                v19->f0x0_32 = 0x23005c;
                v19->f0x4_16 = 0;
                if (*(uint32_u *)(v18 + 24) == 0) {
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    v20 = *(uint64_u *)(v18 + 16);
                }
                v21 = _wcsnicmp(v20, v19, 2) /* likely */;
                *(uint64_u *)local_c0 = 0;
                if (v19 != NULL) {
                    sub_140324820(v19) /* likely */;
                    local_c8 = 0;
                }
                v22 = *(ptr_u *)v12;
                if ((uint32_t)v21 != 0) {
                    v23 = v22 + v17;
                    if (*(uint32_u *)(v23 + 24) == 0) {
                        v24 = (uint64_t)&g_141a682c0;
                    } else {
                        v24 = *(uint64_u *)(v23 + 16);
                    }
                    if (*(uint32_u *)(v23 + 8) == 0) {
                        v25 = (uint64_t)&g_141a682c0;
                    } else {
                        v25 = *(uint64_u *)v23;
                    }
                    sub_140398300(&local_b8, u"\"%s\":\"%s\"", v25, v24) /* likely */;
                    v26 = *(uint32_u *)local_b0;
                    if (v26 != 0) {
                        if ((uint32_t)v5 == 0) {
                            v27 = v26;
                            v28 = v5;
                        } else {
                            v27 = v26 - 1;
                            v28 = v5 - 1;
                        }
                        v29 = (uint32_t)v5 + v27;
                        local_e0 = v29;
                        if (v29 <= (int32_t)v6) {
                            v30 = v26;
                        } else {
                            v31 = sub_1402d7bd0((uint32_t)v29, v6, 2);
                            local_dc = v31;
                            if (v8 != NULL || (int32_t)v31 >= 1) {
                                v8 = (void *)sub_140324c10(v8, (uint32_t)(v31 << 1), 8) /* likely */;
                                local_e8 = (uint64_t)v8;
                            }
                            v30 = *(uint32_u *)local_b0;
                            v6 = v31;
                        }
                        memcpy(v8 + ((int64_t)v28 << 1), local_b8, (int64_t)v30 << 1) /* likely */;
                        v5 = (uint32_t)v29;
                    }
                    *(uint64_u *)local_b0 = 0;
                    v32 = local_b8;
                    if (v32 != 0) {
                        sub_140324820(v32) /* likely */;
                        local_b8 = 0;
                    }
                } else {
                    v33 = v22 + v17;
                    if (*(uint32_u *)(v33 + 24) == (uint32_t)v21) {
                        v34 = (uint64_t)&g_141a682c0;
                    } else {
                        v34 = *(uint64_u *)(v33 + 16);
                    }
                    if (*(uint32_u *)(v33 + 8) == 0) {
                        v35 = (uint64_t)&g_141a682c0;
                    } else {
                        v35 = *(uint64_u *)v33;
                    }
                    sub_140398300(&local_d8, u"\"%s\":%s", v35, v34 + 4) /* likely */;
                    v36 = *(uint32_u *)local_d0;
                    if (v36 != 0) {
                        if ((uint32_t)v5 == 0) {
                            v37 = v36;
                            v38 = v5;
                        } else {
                            v37 = v36 - 1;
                            v38 = v5 - 1;
                        }
                        v39 = (uint32_t)v5 + v37;
                        local_e0 = v39;
                        if (v39 <= (int32_t)v6) {
                            v40 = v36;
                        } else {
                            v41 = sub_1402d7bd0((uint32_t)v39, v6, 2);
                            local_dc = v41;
                            if (v8 != NULL || (int32_t)v41 >= 1) {
                                v8 = (void *)sub_140324c10(v8, (uint32_t)(v41 << 1), 8) /* likely */;
                                local_e8 = (uint64_t)v8;
                            }
                            v40 = *(uint32_u *)local_d0;
                            v6 = v41;
                        }
                        memcpy(v8 + ((int64_t)v38 << 1), local_d8, (int64_t)v40 << 1) /* likely */;
                        v5 = (uint32_t)v39;
                    }
                    *(uint64_u *)local_d0 = 0;
                    v42 = local_d8;
                    if (v42 != 0) {
                        sub_140324820(v42) /* likely */;
                        local_d8 = 0;
                    }
                }
                local_80 = local_80 & ~local_8c;
                sub_1402d86e0(&local_90);
                v10 = *(uint32_u *)local_7c;
                v11 = shadow_3;
                v12 = (void *)local_98;
            }
            if (*(uint32_u *)local_60 != 0 && *(uint32_u *)&local_60[4] != 0) {
                v43 = (struct s_1404759f0_38 *)local_68;
                sub_1402ea0c0(v43, v43->f0x8_32 - v43->f0x34_32, 1);
            }
            v44 = (struct s_1404759f0_39 *)shadow_2;
            v45 = (void *)v44 + 176;
            local_98 = (uint64_t)v45;
            local_90 = 0;
            local_8c = 1;
            local_88 = (uint64_t)v44 + 192;
            local_80 = 0xffffffff;
            *(uint64_u *)local_7c = 0;
            if (v44->f0xd8_32 == 0) {
                v46 = 0;
                v47 = v45;
            } else {
                sub_1402d86e0(&local_90);
                v46 = *(uint32_u *)local_7c;
                v47 = (void *)local_98;
            }
            local_70 = (uint64_t)v45;
            local_68 = (uint64_t)v45;
            *(uint64_u *)local_60 = 0;
            v48 = shadow_3;
            for (;;) {
                if (v46 < 0 || v46 >= *(int32_u *)(local_88 + 24)) break;
                if (v48 != 0) {
                    v48 = 0;
                } else {
                    if ((uint32_t)v5 == 0) {
                        v49 = 2;
                        v50 = v5;
                    } else {
                        v49 = 1;
                        v50 = v5 - 1;
                    }
                    v51 = (uint32_t)v5 + v49;
                    local_e0 = v51;
                    if (v51 > (int32_t)v6) {
                        v52 = sub_1402d7bd0((uint32_t)v51, v6, 2);
                        v6 = v52;
                        local_dc = v52;
                        if (v8 != NULL || (int32_t)v52 >= 1) {
                            v8 = (void *)sub_140324c10(v8, (uint32_t)(v52 << 1), 8) /* likely */;
                            local_e8 = (uint64_t)v8;
                        }
                    }
                    *(uint32_u *)(v8 + ((int64_t)v50 << 1)) = 44;
                    v5 = (uint32_t)v51;
                }
                v53 = (int64_t)v46 << 5;
                v54 = (struct s_1404759f0_41 *)sub_1404759f0(shadow_0, &local_c8, *(uint64_u *)(v53 + *(uint64_u *)v47 + 16)) /* likely */;
                if (v54->f0x8_32 == 0) {
                    v55 = (uint64_t)&g_141a682c0;
                } else {
                    v55 = v54->f0x0_64;
                }
                v56 = *(uint64_u *)v47 + v53;
                if (*(uint32_u *)(v56 + 8) == 0) {
                    v57 = (uint64_t)&g_141a682c0;
                } else {
                    v57 = *(uint64_u *)v56;
                }
                sub_140398300(&local_d8, u"\"%s\":%s", v57, v55) /* likely */;
                v58 = *(uint32_u *)local_d0;
                if (v58 != 0) {
                    if ((uint32_t)v5 == 0) {
                        v59 = v58;
                        v60 = v5;
                    } else {
                        v59 = v58 - 1;
                        v60 = v5 - 1;
                    }
                    v61 = (uint32_t)v5 + v59;
                    local_e0 = v61;
                    if (v61 <= (int32_t)v6) {
                        v62 = v58;
                    } else {
                        v63 = sub_1402d7bd0((uint32_t)v61, v6, 2);
                        local_dc = v63;
                        if (v8 != NULL || (int32_t)v63 >= 1) {
                            v8 = (void *)sub_140324c10(v8, (uint32_t)(v63 << 1), 8) /* likely */;
                            local_e8 = (uint64_t)v8;
                        }
                        v62 = *(uint32_u *)local_d0;
                        v6 = v63;
                    }
                    memcpy(v8 + ((int64_t)v60 << 1), local_d8, (int64_t)v62 << 1) /* likely */;
                    v5 = (uint32_t)v61;
                }
                *(uint64_u *)local_d0 = 0;
                v64 = local_d8;
                if (v64 != 0) {
                    sub_140324820(v64) /* likely */;
                    local_d8 = 0;
                }
                *(uint64_u *)local_c0 = 0;
                v65 = local_c8;
                if (v65 != 0) {
                    sub_140324820(v65) /* likely */;
                    local_c8 = 0;
                }
                local_80 = local_80 & ~local_8c;
                sub_1402d86e0(&local_90);
                v46 = *(uint32_u *)local_7c;
                v47 = (void *)local_98;
            }
            if (*(uint32_u *)local_60 != 0 && *(uint32_u *)&local_60[4] != 0) {
                v66 = (struct s_1404759f0_42 *)local_68;
                sub_1402d6370(v66, v66->f0x8_32 - v66->f0x34_32, 1);
            }
        } else {
            if ((int32_t)a3->f0x108_32 < 1) {
                v67 = 1;
            } else {
                v67 = 1;
                v68 = 0;
                v69 = 0;
                do {
                    if (v67 != 0) {
                        shadow_3 = 0;
                    } else {
                        if ((uint32_t)v5 == 0) {
                            v70 = 2;
                            v71 = v5;
                        } else {
                            v70 = 1;
                            v71 = v5 - 1;
                        }
                        v72 = (uint32_t)v5 + v70;
                        local_e0 = v72;
                        if (v72 > (int32_t)v6) {
                            v73 = sub_1402d7bd0((uint32_t)v72, v6, 2);
                            v6 = v73;
                            local_dc = v73;
                            if (v8 != NULL || (int32_t)v73 >= 1) {
                                v8 = (void *)sub_140324c10(v8, (uint32_t)(v73 << 1), 8) /* likely */;
                                local_e8 = (uint64_t)v8;
                            }
                        }
                        *(uint32_u *)(v8 + ((int64_t)v71 << 1)) = 44;
                        v5 = (uint32_t)v72;
                    }
                    v74 = (void *)a3->f0x100_64;
                    local_c8 = 0;
                    *(uint32_u *)local_c0 = 3;
                    *(uint32_u *)&local_c0[4] = 3;
                    v75 = (struct s_1404759f0_32 *)sub_140324c10(0, 6, 8) /* likely */;
                    local_c8 = (uint64_t)v75;
                    v75->f0x0_32 = 0x23005c;
                    v75->f0x4_16 = 0;
                    v76 = v74 + v68;
                    if (*(uint32_u *)(v76 + 8) == 0) {
                        v77 = (uint64_t)&g_141a682c0;
                    } else {
                        v77 = *(uint64_u *)v76;
                    }
                    v78 = _wcsnicmp(v77, v75, 2) /* likely */;
                    *(uint64_u *)local_c0 = 0;
                    if (v75 != NULL) {
                        sub_140324820(v75) /* likely */;
                        local_c8 = 0;
                    }
                    v79 = *(uint64_u *)(shadow_2 + 256) + v68;
                    v80 = *(uint32_u *)(v79 + 8);
                    if ((uint32_t)v78 != 0) {
                        if (v80 == 0) {
                            v81 = (uint64_t)&g_141a682c0;
                        } else {
                            v81 = *(uint64_u *)v79;
                        }
                        sub_140398300(&local_d8, u"\"%s\"", v81) /* likely */;
                        v82 = *(uint32_u *)local_d0;
                        if (v82 != 0) {
                            if ((uint32_t)v5 == 0) {
                                v83 = v82;
                                v84 = v5;
                            } else {
                                v83 = v82 - 1;
                                v84 = v5 - 1;
                            }
                            v85 = (uint32_t)v5 + v83;
                            local_e0 = v85;
                            if (v85 <= (int32_t)v6) {
                                v86 = v82;
                            } else {
                                v87 = sub_1402d7bd0((uint32_t)v85, v6, 2);
                                local_dc = v87;
                                if (v8 != NULL || (int32_t)v87 >= 1) {
                                    v8 = (void *)sub_140324c10(v8, (uint32_t)(v87 << 1), 8) /* likely */;
                                    local_e8 = (uint64_t)v8;
                                }
                                v86 = *(uint32_u *)local_d0;
                                v6 = v87;
                            }
                            memcpy(v8 + ((int64_t)v84 << 1), local_d8, (int64_t)v86 << 1) /* likely */;
                            v5 = (uint32_t)v85;
                        }
                        *(uint64_u *)local_d0 = 0;
                        v88 = local_d8;
                        if (v88 != 0) {
                            sub_140324820(v88) /* likely */;
                            local_d8 = 0;
                        }
                    } else {
                        if (v80 == 0) {
                            v89 = (uint64_t)&g_141a682c0;
                        } else {
                            v89 = *(uint64_u *)v79;
                        }
                        sub_140398300(&local_b8, u"%s", v89 + 4) /* likely */;
                        v90 = *(uint32_u *)local_b0;
                        if (v90 != 0) {
                            if ((uint32_t)v5 == 0) {
                                v91 = v90;
                                v92 = v5;
                            } else {
                                v91 = v90 - 1;
                                v92 = v5 - 1;
                            }
                            v93 = (uint32_t)v5 + v91;
                            local_e0 = v93;
                            if (v93 <= (int32_t)v6) {
                                v94 = v90;
                            } else {
                                v95 = sub_1402d7bd0((uint32_t)v93, v6, 2);
                                local_dc = v95;
                                if (v8 != NULL || (int32_t)v95 >= 1) {
                                    v8 = (void *)sub_140324c10(v8, (uint32_t)(v95 << 1), 8) /* likely */;
                                    local_e8 = (uint64_t)v8;
                                }
                                v94 = *(uint32_u *)local_b0;
                                v6 = v95;
                            }
                            memcpy(v8 + ((int64_t)v92 << 1), local_b8, (int64_t)v94 << 1) /* likely */;
                            v5 = (uint32_t)v93;
                        }
                        *(uint64_u *)local_b0 = 0;
                        v96 = local_b8;
                        if (v96 != 0) {
                            sub_140324820(v96) /* likely */;
                            local_b8 = 0;
                        }
                    }
                    v97 = v69 + 1;
                    a3 = (struct s_1404759f0_2 *)shadow_2;
                    v67 = shadow_3;
                    v68 = v68 + 16;
                    v69 = v97;
                } while (v69 < (int32_t)a3->f0x108_32);
            }
            v98 = (struct s_1404759f0_34 *)shadow_2;
            if ((int32_t)v98->f0x118_32 >= 1) {
                v99 = 0;
                v100 = 0;
                do {
                    if (v67 != 0) {
                        shadow_3 = 0;
                    } else {
                        if ((uint32_t)v5 == 0) {
                            v101 = 2;
                            v102 = v5;
                        } else {
                            v101 = 1;
                            v102 = v5 - 1;
                        }
                        v103 = (uint32_t)v5 + v101;
                        local_e0 = v103;
                        if (v103 > (int32_t)v6) {
                            v104 = sub_1402d7bd0((uint32_t)v103, v6, 2);
                            v6 = v104;
                            local_dc = v104;
                            if (v8 != NULL || (int32_t)v104 >= 1) {
                                v8 = (void *)sub_140324c10(v8, (uint32_t)(v104 << 1), 8) /* likely */;
                                local_e8 = (uint64_t)v8;
                            }
                        }
                        *(uint32_u *)(v8 + ((int64_t)v102 << 1)) = 44;
                        v5 = (uint32_t)v103;
                    }
                    v105 = (struct s_1404759f0_35 *)sub_1404759f0(shadow_0, &local_c8, *(uint64_u *)(v99 + v98->f0x110_64)) /* likely */;
                    if (v105->f0x8_32 == 0) {
                        v106 = (uint64_t)&g_141a682c0;
                    } else {
                        v106 = v105->f0x0_64;
                    }
                    sub_140398300(&local_d8, u"%s", v106) /* likely */;
                    v107 = *(uint32_u *)local_d0;
                    if (v107 != 0) {
                        if ((uint32_t)v5 == 0) {
                            v108 = v107;
                            v109 = v5;
                        } else {
                            v108 = v107 - 1;
                            v109 = v5 - 1;
                        }
                        v110 = (uint32_t)v5 + v108;
                        local_e0 = v110;
                        if (v110 <= (int32_t)v6) {
                            v111 = v107;
                        } else {
                            v112 = sub_1402d7bd0((uint32_t)v110, v6, 2);
                            local_dc = v112;
                            if (v8 != NULL || (int32_t)v112 >= 1) {
                                v8 = (void *)sub_140324c10(v8, (uint32_t)(v112 << 1), 8) /* likely */;
                                local_e8 = (uint64_t)v8;
                            }
                            v111 = *(uint32_u *)local_d0;
                            v6 = v112;
                        }
                        memcpy(v8 + ((int64_t)v109 << 1), local_d8, (int64_t)v111 << 1) /* likely */;
                        v5 = (uint32_t)v110;
                    }
                    *(uint64_u *)local_d0 = 0;
                    v113 = local_d8;
                    if (v113 != 0) {
                        sub_140324820(v113) /* likely */;
                        local_d8 = 0;
                    }
                    *(uint64_u *)local_c0 = 0;
                    v114 = local_c8;
                    if (v114 != 0) {
                        sub_140324820(v114) /* likely */;
                        local_c8 = 0;
                    }
                    v115 = v100 + 1;
                    v67 = shadow_3;
                    v99 = v99 + 8;
                    v100 = v115;
                } while (v100 < (int32_t)v98->f0x118_32);
            }
        }
        v116 = local_a8 != 0 ? (void *)&g_141b98008 : (void *)&g_141b9800c;
        if (*(uint16_u *)v116 != 0) {
            v117 = wcslen(v116) /* likely */;
            v118 = v117 + 1;
            if ((uint32_t)v5 == 0) {
                v119 = v118;
                v120 = v5;
            } else {
                v119 = v117;
                v120 = v5 - 1;
            }
            v121 = (uint32_t)v5 + v119;
            local_e0 = v121;
            if (v121 > (int32_t)v6) {
                v122 = sub_1402d7bd0((uint32_t)v121, v6, 2);
                v6 = v122;
                local_dc = v122;
                if (v8 != NULL || (int32_t)v122 >= 1) {
                    v8 = (void *)sub_140324c10(v8, (uint32_t)(v122 << 1), 8) /* likely */;
                }
            }
            memcpy(v8 + ((int64_t)v120 << 1), v116, (int64_t)v118 << 1) /* likely */;
            v5 = (uint32_t)v121;
        }
        a2 = (struct s_1404759f0_1 *)shadow_1;
        a2->f0x0_64 = (uint64_t)v8;
        a2->f0x8_32 = v5;
        a2->f0xc_32 = v6;
    } else {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"A JsonObject can't have map values and array values") /* likely */;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 7;
        a2->f0xc_32 = 7;
        v123 = sub_140324c10(0, 14, 8) /* likely */;
        a2->f0x0_64 = v123;
        v124 = a2->f0x8_32;
        if (v124 != 0) {
            memcpy(v123, u"ERROR!", (int64_t)v124 << 1) /* likely */;
        }
    }
    return (void *)a2;
}
