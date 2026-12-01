/* sub_1402ff5f0 @ 0x1402ff5f0
 * 1609 bytes, 100 blocks, 436 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b7f80, unwind sub_1419b7fc0
 * calls:
 *   0x1402ff62a sub_14039caf0
 *   0x1402ff63c sub_140397a90
 *   0x1402ff662 wcslen (import)
 *   0x1402ff68a sub_140324c10
 *   0x1402ff6a8 memcpy (import)
 *   0x1402ff6bb sub_140393820
 *   0x1402ff6d0 sub_1403ab830
 *   0x1402ff6ea _wcsicmp (import)
 *   0x1402ff701 sub_140393820
 *   0x1402ff724 _wcsicmp (import)
 *   0x1402ff74f sub_140324820
 *   0x1402ff771 sub_140324820
 *   0x1402ff7b8 sub_1402d86e0
 *   0x1402ff81c sub_140398300
 *   0x1402ff85d sub_1402d7bd0
 *   0x1402ff884 sub_140324c10
 *   0x1402ff8af memcpy (import)
 *   0x1402ff8c9 sub_140324820
 *   0x1402ff8de sub_1402ffc40
 *   0x1402ff90f sub_1402d86e0
 *   0x1402ff98e sub_140398f40
 *   0x1402ff9c0 sub_1403c4d50
 *   0x1402ff9f6 sub_140398300
 *   0x1402ffa37 sub_1402d7bd0
 *   0x1402ffa5e sub_140324c10
 *   0x1402ffa89 memcpy (import)
 *   0x1402ffaa2 sub_140324820
 *   0x1402ffabd sub_140324820
 *   0x1402ffae5 sub_140324820
 *   0x1402ffb25 sub_1402d7bd0
 *   0x1402ffb45 sub_140324c10
 *   0x1402ffb7f sub_1402d86e0
 *   0x1402ffba9 sub_1402ea2e0
 *   0x1402ffbd1 sub_1403a4790
 *   0x1402ffbf8 sub_140324820
 *   0x1402ffc15 sub_140324820
 * structure: 43 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a69138 u"nowrite"
 *   0x141a69148 u"INT"
 *   0x141a69150 u"[%s]\r\n"
 *   0x141a69160 u"%s=%s%s%s\r\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_1402ff5f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ff5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ff5f0_0) == 92, "");

struct s_1402ff5f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ff5f0_32) == 12, "");

struct s_1402ff5f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ff5f0_33) == 12, "");

struct s_1402ff5f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ff5f0_34) == 28, "");

struct s_1402ff5f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ff5f0_35) == 8, "");

struct s_1402ff5f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ff5f0_36) == 28, "");

struct s_1402ff5f0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ff5f0_37) == 12, "");

struct s_1402ff5f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ff5f0_38) == 12, "");

struct s_1402ff5f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ff5f0_39) == 56, "");

// 0x1402ff5f0 sub_1402ff5f0 (1609 bytes)
// likely: the result (heuristic)
int32_t sub_1402ff5f0(struct s_1402ff5f0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v5, v6, v10, v12, v13, v16, v19, v20, v28, v29, v30, v36, v37, v38, v39, v40,
        v44, v52, v53, v54, v55, v57, v59, v64, v65;
    struct s_1402ff5f0_32 *v4;
    uint32_t v7, v8, v11, v21, v22, v42, v45, v46, v56, v61, v62, v63;
    struct s_1402ff5f0_33 *v9;
    bool v14, v24, v48;
    int32_t v15, v23, v25, v26, v27, v31, v32, v33, v34, v47, v49, v50, v51;
    void *v17, *v35, *v58;
    struct s_1402ff5f0_35 *v18;
    struct s_1402ff5f0_37 *v41;
    struct s_1402ff5f0_38 *v43;
    struct s_1402ff5f0_39 *v60;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = 0;
    if (a1->f0x50_32 == 0 || a1->f0x54_32 != 0) {
        return 1;
    }
    v1 = sub_140397a90(sub_14039caf0(), u"nowrite", 0);
    if ((uint32_t)v1 != 0) {
        return 1;
    }
    local_118 = 0;
    *(uint64_u *)local_110 = 0;
    if (a2 == NULL || *(uint16_u *)a2 == (uint16_t)v1) {
        v2 = 0;
    } else {
        v2 = (uint32_t)wcslen(a2) /* likely */ + 1;
    }
    local_f8 = 0;
    *(uint32_u *)local_f0 = v2;
    *(uint32_u *)&local_f0[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_f8 = v3;
        v2 = *(uint32_u *)local_f0;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a2, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v4 = (struct s_1402ff5f0_32 *)sub_140393820(&local_f8, &local_d8, 0);
    shadow_0 = 1;
    v5 = sub_1403ab830();
    if (v4->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v4->f0x0_64;
    }
    if ((uint32_t)_wcsicmp(v6, v5) /* likely */ == 0) {
        v7 = 1;
        v8 = 1;
    } else {
        v9 = (struct s_1402ff5f0_33 *)sub_140393820(&local_f8, &local_108, 0);
        if (v9->f0x8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = v9->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v10, u"INT") /* likely */ != 0) {
            v7 = 3;
            v8 = 0;
        } else {
            v7 = 3;
            v8 = 1;
        }
    }
    if (((uint8_t)v7 & 2) != 0) {
        v11 = v7 & 0xfffffffd;
        shadow_0 = v11;
        *(uint64_u *)local_100 = 0;
        v12 = local_108;
        if (v12 == 0) {
            v7 = v11;
        } else {
            sub_140324820(v12) /* likely */;
            local_108 = 0;
            v7 = v11;
        }
    }
    if (((uint8_t)v7 & 1) != 0) {
        v7 = v7 & 0xfffffffe;
        local_d0 = 0;
        v13 = local_d8;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    }
    v14 = v8 == 0;
    if (v14 || *(uint32_u *)&g_1423b8e00 != 0) {
        local_98 = (uint64_t)a1;
        local_90 = 0;
        local_8c = 1;
        local_88 = (uint64_t)a1 + 16;
        local_80 = 0xffffffff;
        local_7c = 0;
        local_78 = 0;
        if (a1->f0x28_32 == 0) {
            v15 = 0;
        } else {
            sub_1402d86e0(&local_90);
            v15 = local_7c;
        }
        local_70 = (uint64_t)a1;
        local_68 = (uint64_t)a1;
        *(uint64_u *)local_60 = 0;
        for (;;) {
            if (v15 < 0) break;
            if (v15 >= *(int32_u *)(local_88 + 24)) break;
            v16 = (int64_t)v15 * 104;
            v17 = *(ptr_u *)local_98;
            v18 = v17 + 16 + v16;
            v19 = v16 + (uint64_t)v17;
            if (*(uint32_u *)(v19 + 8) == 0) {
                v20 = (uint64_t)&g_141a682c0;
            } else {
                v20 = *(uint64_u *)v19;
            }
            sub_140398300(&local_e8, u"[%s]\r\n", v20) /* likely */;
            v21 = v7 | 0x10;
            shadow_0 = v21;
            v22 = *(uint32_u *)local_e0;
            if (v22 != 0) {
                v23 = *(uint32_u *)local_110;
                v24 = v23 == 0;
                v25 = v23 + (v24 ? v22 : v22 - 1);
                *(uint32_u *)local_110 = v25;
                v26 = *(uint32_u *)&local_110[4];
                if (v25 <= v26) {
                    v27 = v22;
                    v28 = local_118;
                } else {
                    v29 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 2);
                    *(uint32_u *)&local_110[4] = v29;
                    v28 = local_118;
                    if (v28 != 0 || (int32_t)v29 > 0) {
                        v28 = sub_140324c10(v28, (uint32_t)(v29 << 1), 8) /* likely */;
                        local_118 = v28;
                        v27 = *(uint32_u *)local_e0;
                    } else {
                        v27 = *(uint32_u *)local_e0;
                    }
                }
                memcpy(v28 + ((int64_t)(v24 ? v23 : v23 - 1) << 1), local_e8, (int64_t)v27 << 1) /* likely */;
            }
            *(uint64_u *)local_e0 = 0;
            v30 = local_e8;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                local_e8 = 0;
            }
            sub_1402ffc40(&local_118, a1, v18);
            local_c8 = (uint64_t)v18;
            local_c0 = 0;
            local_bc = 1;
            local_b8 = (uint64_t)v18 + 16;
            local_b0 = 0xffffffff;
            local_ac = 0;
            local_a8 = 0;
            if (*(uint32_u *)((void *)v18 + 40) == 0) {
                v31 = 0;
                v7 = v21;
            L_b49:
                if (v31 < 0 || v31 >= *(int32_u *)(local_b8 + 24)) {
                    v32 = *(uint32_u *)local_110;
                    v33 = -(int32_t)(v32 != 0) + (v32 + 3);
                    *(uint32_u *)local_110 = v33;
                    v34 = *(uint32_u *)&local_110[4];
                    if (v33 <= v34) {
                        v35 = (void *)local_118;
                        goto continue_b86;
                    }
                    v36 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 2);
                    *(uint32_u *)&local_110[4] = v36;
                    v35 = (void *)local_118;
                    if (v35 == NULL && (int32_t)v36 < 1) goto continue_b86;
                    v35 = (void *)sub_140324c10(v35, (uint32_t)(v36 << 1), 8) /* likely */;
                    local_118 = (uint64_t)v35;
                    goto continue_b86;
                }
                v37 = (int64_t)v31 << 5;
                v38 = *(uint64_u *)(v37 + v18->f0x0_64);
                shadow_3 = v38;
                v39 = v18->f0x0_64 + v37;
                if (v38 != 678) {
                    *(uint32_u *)shadow_2 = 0;
                    if (a1->f0x58_32 != 0 || (*(uint32_u *)(v39 + 16) != 0 && *(uint16_u *)*(uint64_u *)(v39 + 8) == 32)) {
                        *(uint16_u *)shadow_2 = 34;
                    }
                    if (v14) {
                        if (*(uint32_u *)(v39 + 16) == 0) {
                            v40 = (uint64_t)&g_141a682c0;
                        } else {
                            v40 = *(uint64_u *)(v39 + 8);
                        }
                    } else {
                        v41 = (struct s_1402ff5f0_37 *)sub_140398f40(v39 + 8, &local_d8, 0);
                        v42 = v7 | 4;
                        shadow_0 = v42;
                        if (v41->f0x8_32 == 0) {
                            v7 = v42;
                            v40 = (uint64_t)&g_141a682c0;
                        } else {
                            v40 = v41->f0x0_64;
                            v7 = v42;
                        }
                    }
                    v43 = (struct s_1402ff5f0_38 *)sub_1403c4d50(&shadow_3, &local_58);
                    if (v43->f0x8_32 == 0) {
                        v44 = (uint64_t)&g_141a682c0;
                    } else {
                        v44 = v43->f0x0_64;
                    }
                    sub_140398300(&local_108, u"%s=%s%s%s\r\n", v44, shadow_2, v40, shadow_2) /* likely */;
                    v45 = v7 | 8;
                    shadow_0 = v45;
                    v46 = *(uint32_u *)local_100;
                    if (v46 != 0) {
                        v47 = *(uint32_u *)local_110;
                        v48 = v47 == 0;
                        v49 = v47 + (v48 ? v46 : v46 - 1);
                        *(uint32_u *)local_110 = v49;
                        v50 = *(uint32_u *)&local_110[4];
                        if (v49 <= v50) {
                            v51 = v46;
                            v52 = local_118;
                        } else {
                            v53 = sub_1402d7bd0((uint32_t)v49, (uint32_t)v50, 2);
                            *(uint32_u *)&local_110[4] = v53;
                            v52 = local_118;
                            if (v52 != 0 || (int32_t)v53 > 0) {
                                v52 = sub_140324c10(v52, (uint32_t)(v53 << 1), 8) /* likely */;
                                local_118 = v52;
                                v51 = *(uint32_u *)local_100;
                            } else {
                                v51 = *(uint32_u *)local_100;
                            }
                        }
                        memcpy(v52 + ((int64_t)(v48 ? v47 : v47 - 1) << 1), local_108, (int64_t)v51 << 1) /* likely */;
                    }
                    *(uint64_u *)local_100 = 0;
                    v54 = local_108;
                    if (v54 != 0) {
                        sub_140324820(v54) /* likely */;
                        local_108 = 0;
                    }
                    local_50 = 0;
                    v55 = local_58;
                    if (v55 != 0) {
                        sub_140324820(v55) /* likely */;
                        local_58 = 0;
                    }
                    if (((uint8_t)v45 & 4) == 0) {
                        v7 = v45;
                    } else {
                        v56 = v45 & 0xfffffffb;
                        shadow_0 = v56;
                        local_d0 = 0;
                        v57 = local_d8;
                        if (v57 == 0) {
                            v7 = v56;
                        } else {
                            sub_140324820(v57) /* likely */;
                            local_d8 = 0;
                            v7 = v56;
                        }
                    }
                }
                local_b0 = local_b0 & ~local_bc;
            } else {
                v7 = v21;
            }
            sub_1402d86e0(&local_c0);
            v31 = local_ac;
            v18 = (struct s_1402ff5f0_35 *)local_c8;
            goto L_b49;
        continue_b86:
            v58 = v35 + ((int64_t)(v32 == 0 ? v32 : v32 - 1) << 1);
            *(uint32_u *)v58 = 0xa000d;
            *(uint16_u *)(v58 + 4) = 0;
            local_80 = local_80 & ~local_8c;
            sub_1402d86e0(&local_90);
            v15 = local_7c;
        }
        v59 = shadow_1;
        if (*(uint32_u *)local_60 != 0 && *(uint32_u *)&local_60[4] != 0) {
            v60 = (struct s_1402ff5f0_39 *)local_68;
            sub_1402ea2e0(v60, v60->f0x8_32 - v60->f0x34_32, 1);
        }
        v61 = *(uint32_u *)local_110;
        if ((int32_t)(v61 == 0 ? 0 : v61 - 1) < 1) {
            v62 = 1;
        } else {
            v62 = (uint32_t)sub_1403a4790(&local_118, v59, 0, *(uint64_u *)&g_1423b8e88);
        }
        v63 = v62 == 0;
    } else {
        v63 = 0;
        v62 = 1;
    }
    a1->f0x50_32 = v63;
    *(uint64_u *)local_f0 = 0;
    v64 = local_f8;
    if (v64 != 0) {
        sub_140324820(v64) /* likely */;
        local_f8 = 0;
    }
    *(uint64_u *)local_110 = 0;
    v65 = local_118;
    if (v65 != 0) {
        sub_140324820(v65) /* likely */;
    }
    return v62;
}
