/* sub_1402eaf50 @ 0x1402eaf50
 * 1748 bytes, 91 blocks, 479 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402eaf92 sub_1403963c0
 *   0x1402eafd3 sub_1402d86e0
 *   0x1402eb02d sub_1403963c0
 *   0x1402eb07d sub_1402e2050
 *   0x1402eb125 sub_1402d7bd0
 *   0x1402eb14a sub_140324c10
 *   0x1402eb19f sub_1402d7bd0
 *   0x1402eb1c0 sub_140324c10
 *   0x1402eb20c sub_1402d7bd0
 *   0x1402eb221 sub_1402dae00
 *   0x1402eb2bd sub_1402e9ce0
 *   0x1402eb325 sub_1402d86e0
 *   0x1402eb36b sub_1402d86e0
 *   0x1402eb3bf sub_1402da9f0
 *   0x1402eb3fa sub_140398f40
 *   0x1402eb41b sub_1403c4d50
 *   0x1402eb445 sub_1403963c0
 *   0x1402eb45a sub_140324820
 *   0x1402eb470 sub_140324820
 *   0x1402eb497 sub_140398f40
 *   0x1402eb4b8 sub_1403c4d50
 *   0x1402eb4dd sub_1403963c0
 *   0x1402eb4f4 sub_140324820
 *   0x1402eb50e sub_140324820
 *   0x1402eb530 sub_140324820
 *   0x1402eb551 sub_140324820
 *   0x1402eb574 sub_140396360
 *   0x1402eb58b sub_140324820
 *   0x1402eb5a0 sub_140324820
 *   0x1402eb5ad sub_1402d3ad0
 *   0x1402eb5c0 sub_1402d86e0
 *   0x1402eb5f1 sub_1402ea2e0
 *   0x1402eb5fe __security_check_cookie
 * structure: 41 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a69180 u"FConfigFile::Dump"
 *   0x141a691a8 u"[%s]"
 *   0x141a691b8 u"\t%s[%i]=%s"
 *   0x141a691d0 u"\t%s=%s"
 *   0x141a691e0 u"\r\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1402eaf50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396360_0; /* likely: accessed elsewhere (types.h) */

struct s_1402eaf50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaf50_0) == 44, "");

struct s_1402eaf50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaf50_32) == 28, "");

struct s_1402eaf50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaf50_33) == 28, "");

struct s_1402eaf50_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaf50_34) == 20, "");

struct s_1402eaf50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaf50_35) == 28, "");

struct s_1402eaf50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaf50_36) == 16, "");

struct s_1402eaf50_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaf50_37) == 12, "");

struct s_1402eaf50_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaf50_38) == 12, "");

struct s_1402eaf50_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaf50_39) == 12, "");

struct s_1402eaf50_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaf50_40) == 12, "");

struct s_1402eaf50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eaf50_41) == 56, "");

// 0x1402eaf50 sub_1402eaf50 (1748 bytes)
// likely: that there is no result (heuristic)
void sub_1402eaf50(struct s_1402eaf50_0 *a1, struct s_140396360_0 *a2)
{
    int32_t v1, v7, v14, v17, v18, v19, v23, v25, v26, v29, v30, v31, v33, v37, v43, v46, v49, v54, v69;
    struct s_1402eaf50_0 *v2;
    uint64_t v3, v4, v5, v8, v9, v11, v21, v22, v27, v28, v34, v35, v36, v38, v39, v42, v44, v47, v48,
        v50, v51, v52, v56, v58, v59, v60, v64, v66, v67, v68, v71, v72;
    void *v6, *v13, *v15, *v20, *v40;
    uint32_t v10, v12, v16, v24, v32, v45, v62;
    struct s_1402eaf50_34 *v41;
    struct s_1402eaf50_36 *v53, *v61, *v70;
    struct s_1402eaf50_39 *v55;
    struct s_1402eaf50_40 *v57;
    struct s_1402eaf50_37 *v63;
    struct s_1402eaf50_38 *v65;
    struct s_1402eaf50_41 *v73;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];

    sub_1403963c0(a2, u"FConfigFile::Dump") /* likely */;
    local_128 = (uint64_t)a1;
    local_120 = 0;
    local_11c = 1;
    local_118 = (uint64_t)a1 + 16;
    local_110 = 0xffffffff;
    local_10c = 0;
    local_108 = 0;
    if (a1->f0x28_32 == 0) {
        v1 = 0;
        v2 = a1;
    } else {
        sub_1402d86e0(&local_120);
        v1 = local_10c;
        v2 = (struct s_1402eaf50_0 *)local_128;
    }
    local_100 = (uint64_t)a1;
    local_f8 = (uint64_t)a1;
    *(uint64_u *)local_f0 = 0;
    for (;;) {
        if (v1 < 0) break;
        if (v1 >= *(int32_u *)(local_118 + 24)) break;
        v3 = (int64_t)v1 * 104;
        v4 = v2->f0x0_64 + v3;
        if (*(uint32_u *)(v4 + 8) == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = *(uint64_u *)v4;
        }
        sub_1403963c0(a2, u"[%s]", v5) /* likely */;
        local_a8 = (uint64_t)&local_98;
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        *(uint64_u *)local_68 = 0;
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        v6 = (void *)(v2->f0x0_64 + v3 + 16);
        sub_1402e2050(&local_168, v6);
        for (;;) {
            v7 = local_14c;
            if (v7 < 0 || v7 >= *(int32_u *)(local_158 + 24)) break;
            v8 = ((int64_t)v7 << 5) + *(uint64_u *)local_168;
            v9 = *(uint64_u *)v8;
            v10 = local_50;
            if (v10 != 0) {
                v11 = local_58;
                v12 = *(uint32_u *)(((v11 != 0 ? 0 : (uint64_t)local_60) | v11) + (((int32_t)(v10 - 1) & (int64_t)(int32_t)v9) << 2));
                v13 = (void *)local_98;
                v14 = v12;
                while (v14 != -1) {
                    v15 = v13 + (int64_t)v14 * 20;
                    if (*(uint64_u *)v15 == v9) {
                        if ((v15 == NULL ? 0 : (uint64_t)v15 + 8) != 0) goto continue_b43;
                        break;
                    }
                    v16 = *(uint32_u *)(v15 + 12);
                    v14 = v16;
                }
            }
            v17 = *(uint32_u *)local_40;
            v18 = v17 + 1;
            *(uint32_u *)local_40 = v18;
            v19 = *(uint32_u *)&local_40[4];
            if (v18 <= v19) {
                v20 = (void *)local_48;
            } else {
                v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                *(uint32_u *)&local_40[4] = v21;
                v20 = (void *)local_48;
                if (v20 != NULL || (int32_t)v21 >= 1) {
                    v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 << 3), 8) /* likely */;
                    local_48 = (uint64_t)v20;
                }
            }
            *(uint64_u *)(v20 + ((int64_t)v17 << 3)) = *(uint64_u *)v8;
            v22 = *(uint64_u *)v8;
            v23 = *(uint32_u *)&local_68[4];
            if (v23 < 1) {
                v24 = *(uint32_u *)local_90;
                v25 = v24 + 1;
                *(uint32_u *)local_90 = v25;
                v26 = *(uint32_u *)&local_90[4];
                if (v25 > v26) {
                    v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 20);
                    *(uint32_u *)&local_90[4] = v27;
                    v28 = local_98;
                    if (v28 != 0 || (int32_t)v27 >= 1) {
                        local_98 = sub_140324c10(v28, (uint32_t)(v27 * 5) << 2, 8) /* likely */;
                    }
                }
                v29 = *(uint32_u *)local_70;
                v30 = v29 + 1;
                *(uint32_u *)local_70 = v30;
                v31 = *(uint32_u *)&local_70[4];
                if (v30 > v31) {
                    v32 = (v29 + 32) / 32;
                    if (v32 > 4) {
                        v33 = (v31 + 31) / 32;
                        v34 = sub_1402d7bd0(v32, (uint32_t)v33, 4);
                        v35 = *(uint32_u *)local_70;
                    } else {
                        v34 = 4;
                        v35 = (uint32_t)v30;
                    }
                    *(uint32_u *)&local_70[4] = (uint32_t)v34 << 5;
                    sub_1402dae00(local_88, (uint32_t)(v35 - 1));
                }
                v36 = local_78;
                if (v29 > -1) {
                    v37 = v29;
                } else {
                    v37 = v29 + 31;
                }
                v38 = ((v36 != 0 ? 0 : (uint64_t)local_88) | v36) + ((int64_t)(v37 >> 5) << 2);
                *(uint32_u *)v38 = *(uint32_u *)v38 | shl32(1, (uint8_t)((uint32_t)v29 & 0x1f));
                v39 = v24;
                v40 = (void *)local_98;
            } else {
                v39 = *(int32_u *)local_68;
                v40 = (void *)local_98;
                *(uint32_u *)local_68 = *(uint32_u *)(v40 + v39 * 20);
                *(uint32_u *)&local_68[4] = v23 - 1;
            }
            v41 = v40 + (int64_t)(int32_t)v39 * 20;
            v42 = local_78;
            if ((int32_t)v39 > -1) {
                v43 = v39;
            } else {
                v43 = v39 + 31;
            }
            v44 = ((v42 != 0 ? 0 : (uint64_t)local_88) | v42) + ((int64_t)(v43 >> 5) << 2);
            *(uint32_u *)v44 = *(uint32_u *)v44 | ((uint32_t)1 << ((uint8_t)v39 & 0x1f));
            if (v41 != NULL) {
                *(uint64_u *)v41 = v22;
                *(uint32_u *)((void *)v41 + 8) = v17;
                v41->f0xc_32 = 0xffffffff;
            }
            v45 = v41->f0x0_32;
            if ((uint32_t)sub_1402e9ce0(&local_98, *(uint32_u *)local_90 - *(uint32_u *)&local_68[4], 0) == 0) {
                v46 = (local_50 - 1) & v45;
                v41->f0x10_32 = v46;
                v47 = local_58;
                v41->f0xc_32 = *(uint32_u *)(((v47 != 0 ? 0 : (uint64_t)local_60) | v47) + (((int32_t)(local_50 - 1) & (int64_t)v46) << 2));
                v48 = local_58;
                *(uint32_u *)(((v48 != 0 ? 0 : (uint64_t)local_60) | v48) + (((int32_t)(local_50 - 1) & (int64_t)v46) << 2)) = v39;
            }
        continue_b43:
            local_150 = local_150 & ~local_15c;
            sub_1402d86e0(&local_160);
        }
        local_168 = (uint64_t)&local_98;
        local_160 = 0;
        local_15c = 1;
        local_158 = (uint64_t)local_88;
        local_150 = 0xffffffff;
        local_14c = 0;
        local_148 = 0;
        if (*(uint32_u *)local_70 == 0) {
            v49 = 0;
        L_b46:
            if (v49 < 0 || v49 >= *(int32_u *)(local_158 + 24)) {
                sub_140396360(a2, u"\r\n") /* likely */;
                *(uint64_u *)local_40 = 0;
                v50 = local_48;
                if (v50 != 0) {
                    sub_140324820(v50) /* likely */;
                    local_48 = 0;
                }
                local_50 = 0;
                v51 = local_58;
                if (v51 == 0) goto continue_b85;
                sub_140324820(v51) /* likely */;
                local_58 = 0;
                goto continue_b85;
            }
            v52 = *(uint64_u *)(*(uint64_u *)local_168 + (int64_t)v49 * 20);
            local_130 = v52;
            local_140 = 0;
            *(uint64_u *)local_138 = 0;
            sub_1402da9f0(v6, v52, &local_140, 1);
            v53 = (struct s_1402eaf50_36 *)local_140;
            v54 = *(uint32_u *)local_138;
            if (v54 < 2) {
                v55 = (struct s_1402eaf50_39 *)sub_140398f40(v53, &local_b8, 0);
                if (v55->f0x8_32 == 0) {
                    v56 = (uint64_t)&g_141a682c0;
                } else {
                    v56 = v55->f0x0_64;
                }
                v57 = (struct s_1402eaf50_40 *)sub_1403c4d50(&local_130, &local_c8);
                if (v57->f0x8_32 == 0) {
                    v58 = (uint64_t)&g_141a682c0;
                } else {
                    v58 = v57->f0x0_64;
                }
                sub_1403963c0(a2, u"\t%s=%s", v58, v56) /* likely */;
                local_c0 = 0;
                v59 = local_c8;
                if (v59 != 0) {
                    sub_140324820(v59) /* likely */;
                    local_c8 = 0;
                }
                local_b0 = 0;
                v60 = local_b8;
                if (v60 != 0) {
                    sub_140324820(v60) /* likely */;
                    local_b8 = 0;
                }
            } else if (v54 >= 1) {
                v61 = v53;
                v62 = 0;
                do {
                    v63 = (struct s_1402eaf50_37 *)sub_140398f40(v61, &local_d8, 0);
                    if (v63->f0x8_32 == 0) {
                        v64 = (uint64_t)&g_141a682c0;
                    } else {
                        v64 = v63->f0x0_64;
                    }
                    v65 = (struct s_1402eaf50_38 *)sub_1403c4d50(&local_130, &local_e8);
                    if (v65->f0x8_32 == 0) {
                        v66 = (uint64_t)&g_141a682c0;
                    } else {
                        v66 = v65->f0x0_64;
                    }
                    sub_1403963c0(a2, u"\t%s[%i]=%s", v66, v62, v64) /* likely */;
                    local_e0 = 0;
                    v67 = local_e8;
                    if (v67 != 0) {
                        sub_140324820(v67) /* likely */;
                        local_e8 = 0;
                    }
                    local_d0 = 0;
                    v68 = local_d8;
                    if (v68 != 0) {
                        sub_140324820(v68) /* likely */;
                        local_d8 = 0;
                    }
                    v69 = v62 + 1;
                    v61 = (void *)v61 + 16;
                    v62 = v69;
                } while ((int32_t)v62 < v54);
            }
            if (v54 >= 1) {
                v70 = v53;
                v71 = v54;
                do {
                    v70->f0x8_64 = 0;
                    v72 = v70->f0x0_64;
                    if (v72 != 0) {
                        sub_140324820(v72) /* likely */;
                        v70->f0x0_64 = 0;
                    }
                    v70 = (void *)v70 + 16;
                    v71 = v71 - 1;
                } while (v71 != 0);
            }
            *(uint64_u *)local_138 = 0;
            if (v53 != NULL) {
                sub_140324820(v53) /* likely */;
                local_140 = 0;
            }
            local_150 = local_150 & ~local_15c;
        }
        sub_1402d86e0(&local_160);
        v49 = local_14c;
        goto L_b46;
    continue_b85:
        sub_1402d3ad0(&local_98);
        local_110 = local_110 & ~local_11c;
        sub_1402d86e0(&local_120);
        v1 = local_10c;
        v2 = (struct s_1402eaf50_0 *)local_128;
    }
    if (*(uint32_u *)local_f0 != 0 && *(uint32_u *)&local_f0[4] != 0) {
        v73 = (struct s_1402eaf50_41 *)local_f8;
        sub_1402ea2e0(v73, v73->f0x8_32 - v73->f0x34_32, 1);
    }
    return;
}
