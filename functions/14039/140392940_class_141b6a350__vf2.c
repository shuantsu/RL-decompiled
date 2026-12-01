/* class_141b6a350::vf2 @ 0x140392940
 * name: class_141b6a350::vf2 (vtable); C name class_141b6a350__vf2
 * 2645 bytes, 171 blocks, 727 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba270, unwind sub_1419ba2a0
 * calls:
 *   0x140392994 sub_1403ab830
 *   0x1403929a3 _wcsicmp (import)
 *   0x1403929ac wcslen (import)
 *   0x1403929b9 wcslen (import)
 *   0x1403929d0 _wcsicmp (import)
 *   0x1403929e6 sub_140396720
 *   0x140392a18 sub_140324c10
 *   0x140392a39 memcpy (import)
 *   0x140392a4e sub_140324820
 *   0x140392a76 sub_1403a6150
 *   0x140392a7b sub_1403ad800
 *   0x140392b06 sub_1403c4d50
 *   0x140392b35 sub_140324c10
 *   0x140392b53 memcpy (import)
 *   0x140392b61 sub_140324820
 *   0x140392b84 sub_140324820
 *   0x140392bb1 wcslen (import)
 *   0x140392bdd sub_140324c10
 *   0x140392bff memcpy (import)
 *   0x140392c1d sub_140393f30
 *   0x140392c47 (indirect)
 *   0x140392c6f sub_140324820
 *   0x140392c81 sub_140324820
 *   0x140392c9e wcslen (import)
 *   0x140392cc2 sub_140324c10
 *   0x140392ce0 memcpy (import)
 *   0x140392d26 sub_140324c10
 *   0x140392d46 memcpy (import)
 *   0x140392d64 wcslen (import)
 *   0x140392d98 sub_140324c10
 *   0x140392db3 memcpy (import)
 *   0x140392dd3 sub_1402d9420
 *   0x140392e2d _wcsicmp (import)
 *   0x140392e5f sub_140324820
 *   0x140392e98 sub_140324c10
 *   0x140392ed0 memcpy (import)
 *   0x140392efa (indirect)
 *   0x140392f2b wcslen (import)
 *   0x140392f59 sub_140324c10
 *   0x140392f76 memcpy (import)
 *   0x140392f85 sub_140398970
 *   0x140392f93 sub_140324820
 *   0x140392fbb wcslen (import)
 *   0x140392fed sub_140324c10
 *   0x14039300a memcpy (import)
 *   0x14039301d sub_140334c90
 *   0x14039302d sub_140324820
 *   0x140393066 sub_140324c10
 *   0x140393090 memcpy (import)
 *   0x1403930ba (indirect)
 *   0x1403930e6 wcslen (import)
 *   0x140393114 sub_140324c10
 *   0x140393131 memcpy (import)
 *   0x140393145 sub_14033f4b0
 *   0x140393153 sub_140324820
 *   0x140393178 wcslen (import)
 *   0x1403931aa sub_140324c10
 *   0x1403931c7 memcpy (import)
 *   0x1403931d5 sub_14033f150
 *   0x1403931e3 sub_140324820
 *   0x1403931f6 sub_140324820
 *   0x140393241 (indirect)
 *   0x14039324b sub_1403778d0
 *   0x140393258 sub_140379030
 *   0x14039329c (indirect)
 *   0x1403932a3 sub_140378680
 *   0x1403932bc sub_1402f1df0
 *   0x1403932e0 sub_140391050
 *   0x1403932f5 sub_140324820
 *   0x140393308 sub_140324820
 *   0x14039331b __security_check_cookie
 *   0x140393361 sub_140324c10
 *   0x14039338b memcpy (import)
 * structure: 89 ifs, 0 switches, 2 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b66bd8 u"INT"
 *   0x141b66bf0 u".dll"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 * class: class_141b6a350 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141b6a350 vtable_141b6a350 [code]
 * interface:
 *   signature: i64@rax class_141b6a350__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140392940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392940_32) == 12, "");

struct s_140392940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392940_33) == 76, "");

struct s_140392940_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392940_34) == 12, "");

struct s_140392940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392940_35) == 12, "");

struct s_140392940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[56];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392940_36) == 164, "");

struct s_140392940_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392940_37) == 12, "");

struct s_140392940_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392940_38) == 16, "");

struct s_140392940_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392940_39) == 8, "");

struct s_140392940_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402f1df0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392940_40) == 104, "");

struct s_1402f1df0_0; /* likely: accessed elsewhere (types.h) */

struct s_140391050_3; /* likely: accessed elsewhere (types.h) */

struct s_140392940_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392940_41) == 16, "");

// 0x140392940 class_141b6a350__vf2 (2645 bytes)
// likely: the result (heuristic)
uint64_t class_141b6a350__vf2(struct class_141b6a350 *this, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v6, v7, v8, v10, v12, v13, v22, v23, v25, v26, v27, v28, v33, v37, v38, v40,
        v41, v44, v45, v46, v47, v49, v50, v53, v54, v56, v58, v59, v62, v63, v65, v66, v70, v71, v73,
        v75, v76, v80, v82, v88, v89, v91, v92;
    struct s_140392940_32 *v4;
    int32_t v5, v11, v16, v21, v39, v43, v57, v69, v79, v90;
    struct s_140392940_33 *v9;
    uint32_t v14, v18, v30, v42, v48, v77, v85, v86;
    void *v15, *v17, *v19, *v24, *v32, *v34, *v51, *v52, *v60, *v61, *v64, *v67, *v68, *v72, *v74, *v78,
        *v83;
    struct s_140392940_34 *v20;
    struct s_140392940_35 *v29;
    uint8_t v31;
    bool v35;
    struct s_140392940_36 *v36;
    struct s_140392940_37 *v55;
    struct s_140392940_38 *v81;
    struct s_140392940_39 *v84;
    struct s_140392940_41 *v87;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_138[76];
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;

    local_148 = a4;
    local_150 = a3;
    local_178 = (uint64_t)a2;
    local_160 = (uint64_t)this;
    v1 = a5;
    local_180 = 0;
    if (v1 == 0) {
        sub_1403ab830(/*out rax*/ &v1);
    }
    _wcsicmp(v1, u"INT") /* likely */;
    if ((int32_t)wcslen(a2) /* likely */ >= 5) {
        v2 = wcslen(a2) /* likely */;
        v3 = _wcsicmp(a2 + (((int64_t)(int32_t)v2 - 4) << 1), u".dll") /* likely */;
        if ((uint32_t)v3 == 0) {
            return v3;
        }
    }
    v4 = (struct s_140392940_32 *)sub_140396720(&local_1b8, a2);
    v5 = v4->f0x8_32;
    local_170 = 0;
    local_168 = v5;
    local_164 = v5;
    if (v5 < 1) {
        v6 = 0;
        v7 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_170 = v6;
        v7 = v6;
    }
    if (v5 != 0) {
        memcpy(v6, v4->f0x0_64, (int64_t)v5 << 1) /* likely */;
    }
    *(uint64_u *)local_1b0 = 0;
    v8 = local_1b8;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_1b8 = 0;
    }
    sub_1403a6150(&local_158, v5 != 0 ? v6 : (uint64_t)&g_141a682c0, 1);
    v9 = (struct s_140392940_33 *)sub_1403ad800();
    v10 = local_158;
    v11 = v9->f0x48_32;
    if (v11 == 0) {
        v12 = v5;
    } else {
        v13 = v9->f0x40_64;
        v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)v9 + 56 : 0) | v13) + ((((int64_t)v11 - 1) & (int32_t)v10) << 2));
        if (v14 == -1) {
            v12 = v5;
        } else {
            v15 = (void *)v9->f0x0_64;
            v16 = v14;
            for (;;) {
                v17 = v15 + (int64_t)v16 * 24;
                if (*(uint64_u *)v17 == v10) break;
                v18 = *(uint32_u *)(v17 + 16);
                if (v18 == -1) {
                    v12 = v5;
                    goto L_b25;
                }
                v16 = v18;
            }
            v19 = (void *)(v17 == NULL ? 0 : (uint64_t)v17 + 8);
            if (v19 == NULL) {
                v12 = v5;
            } else {
                v20 = (struct s_140392940_34 *)sub_1403c4d50(v19, &local_190);
                v21 = v20->f0x8_32;
                local_1b8 = 0;
                *(uint32_u *)local_1b0 = v21;
                *(uint32_u *)&local_1b0[4] = v21;
                if (v21 < 1) {
                    v22 = 0;
                } else {
                    v22 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
                    local_1b8 = v22;
                }
                if (v21 != 0) {
                    memcpy(v22, v20->f0x0_64, (int64_t)v21 << 1) /* likely */;
                }
                if (v7 != 0) {
                    sub_140324820(v7) /* likely */;
                }
                local_170 = v22;
                local_168 = v21;
                local_164 = v21;
                *(uint64_u *)local_188 = 0;
                v23 = local_190;
                if (v23 == 0) {
                    v12 = v21;
                } else {
                    sub_140324820(v23) /* likely */;
                    v12 = v21;
                }
            }
        }
    }
L_b25:
    local_1a8 = 0;
    local_1a0 = 0;
    *(uint64_u *)local_198 = 0;
    v24 = (void *)local_178;
    if (v24 == NULL || *(uint16_u *)v24 == 0) {
        v25 = 0;
    } else {
        v25 = (uint32_t)(wcslen(v24) /* likely */ + 1);
    }
    local_1b8 = 0;
    *(uint32_u *)local_1b0 = v25;
    *(uint32_u *)&local_1b0[4] = v25;
    if ((int32_t)v25 < 1) {
        v26 = 0;
        v27 = 0;
    } else {
        v26 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
        local_1b8 = v26;
        v27 = v26;
    }
    if ((uint32_t)v25 == 0) {
        v28 = local_178;
    } else {
        v28 = local_178;
        memcpy(v26, v28, (int64_t)(int32_t)v25 << 1) /* likely */;
    }
    local_180 = 1;
    v29 = (struct s_140392940_35 *)sub_140393f30(&local_1b8, &local_190);
    local_180 = 3;
    v30 = v29->f0x8_32;
    if ((int32_t)(v30 == 0 ? 0 : v30 - 1) < 1) {
        v31 = 0;
    } else {
        v32 = *(ptr_u *)&g_1423b8e88;
        if ((int64_t)VCALL(v32, 24)(v32, v28) /* likely */ < 1) {
            v31 = 0;
        } else {
            v31 = 1;
        }
    }
    local_180 = 1;
    *(uint64_u *)local_188 = 0;
    v33 = local_190;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
        local_190 = 0;
    }
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    if (v31 == 0) {
        local_190 = 0;
        *(uint32_u *)local_188 = v12;
        *(uint32_u *)&local_188[4] = v12;
        if ((int32_t)v12 < 1) {
            v34 = NULL;
        } else {
            v34 = (void *)sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
            local_190 = (uint64_t)v34;
        }
        v35 = (uint32_t)v12 == 0;
        if (!v35) {
            memcpy(v34, local_170, (int64_t)(int32_t)v12 << 1) /* likely */;
        }
        v36 = (struct s_140392940_36 *)local_160;
        if (v35) {
            v34 = (void *)&g_141a682c0;
            v37 = 0;
        } else if (v34 == NULL) {
            v37 = 0;
        } else if (*(uint16_u *)v34 == 0) {
            v37 = 0;
        } else {
            v37 = (uint32_t)(wcslen(v34) /* likely */ + 1);
        }
        local_1b8 = 0;
        *(uint32_u *)local_1b0 = v37;
        *(uint32_u *)&local_1b0[4] = v37;
        if ((int32_t)v37 < 1) {
            v38 = 0;
        } else {
            v38 = sub_140324c10(0, (uint32_t)(v37 << 1), 8) /* likely */;
            local_1b8 = v38;
        }
        if ((uint32_t)v37 != 0) {
            memcpy(v38, v34, (int64_t)(int32_t)v37 << 1) /* likely */;
        }
        v39 = v36->f0xa0_32;
        if (v39 == 0) {
            v40 = 0;
        } else {
            v41 = v36->f0x98_64;
            v42 = *(uint32_u *)(((v41 == 0 ? (uint64_t)v36 + 144 : 0) | v41) + (((int32_t)sub_1402d9420(&local_1b8) & ((int64_t)v39 - 1)) << 2));
            if (v42 == -1) {
                v40 = 0;
            } else {
                v43 = v42;
                do {
                    v44 = (int64_t)v43 * 48;
                    v45 = (uint32_t)v37 != 0 ? local_1b8 : (uint64_t)&g_141a682c0;
                    v46 = v44 + v36->f0x58_64;
                    if (*(uint32_u *)(v46 + 8) == 0) {
                        v47 = (uint64_t)&g_141a682c0;
                    } else {
                        v47 = *(uint64_u *)v46;
                    }
                    if ((uint32_t)_wcsicmp(v47, v45) /* likely */ != 0) goto continue_140392e37;
                    if (v43 == -1) {
                        v40 = 0;
                        goto L_b73;
                    }
                    v40 = v36->f0x58_64 + v44;
                    goto L_b73;
                continue_140392e37:
                    v48 = *(uint32_u *)(v44 + v36->f0x58_64 + 40);
                    v43 = v48;
                } while (v43 != -1);
                v40 = 0;
            }
        }
    L_b73:
        v49 = v40 == 0 ? 0 : v40 + 16;
        v50 = local_1b8;
        if (v50 != 0) {
            sub_140324820(v50) /* likely */;
        }
        if (v49 == 0) {
            v51 = (void *)local_190;
            if (v35) {
                v52 = (void *)&g_141a682c0;
                v53 = 0;
            } else if (v51 == NULL) {
                v52 = v51;
                v53 = 0;
            } else if (*(uint16_u *)v51 == 0) {
                v52 = v51;
                v53 = 0;
            } else {
                v53 = (uint32_t)(wcslen(v51) /* likely */ + 1);
                v52 = v51;
            }
            local_1b8 = 0;
            *(uint32_u *)local_1b0 = v53;
            *(uint32_u *)&local_1b0[4] = v53;
            if ((int32_t)v53 < 1) {
                v54 = 0;
            } else {
                v54 = sub_140324c10(0, (uint32_t)(v53 << 1), 8) /* likely */;
                local_1b8 = v54;
            }
            if ((uint32_t)v53 != 0) {
                memcpy(v54, v52, (int64_t)(int32_t)v53 << 1) /* likely */;
            }
            v55 = (struct s_140392940_37 *)sub_140334c90(local_160 + 8, &local_1b8);
            if (v54 != 0) {
                sub_140324820(v54) /* likely */;
            }
            if (v55 == NULL) {
                v56 = 0;
            } else {
                if ((void *)&local_1a0 == v55) {
                    v56 = 0;
                } else {
                    v57 = v55->f0x8_32;
                    *(uint32_u *)&local_198[4] = v57;
                    *(uint32_u *)local_198 = v57;
                    if (v57 < 1) {
                        v58 = 0;
                    } else {
                        v58 = sub_140324c10(0, (uint32_t)(v57 << 1), 8) /* likely */;
                        local_1a0 = v58;
                    }
                    if (v57 == 0) {
                        v56 = v57;
                    } else {
                        if (v55->f0x8_32 == 0) {
                            v59 = (uint64_t)&g_141a682c0;
                        } else {
                            v59 = v55->f0x0_64;
                        }
                        memcpy(v58, v59, (int64_t)v57 << 1) /* likely */;
                        v56 = v57;
                    }
                }
                local_1a8 = 1;
                v60 = *(ptr_u *)&g_1423b8e88;
                if (VCALL(v60, 24)(v60, (uint32_t)v56 != 0 ? local_1a0 : (uint64_t)&g_141a682c0) /* likely */ == -1) {
                    local_1a8 = 0;
                    if (v35) {
                        v61 = (void *)&g_141a682c0;
                        v62 = 0;
                    } else if (v51 == NULL) {
                        v61 = v51;
                        v62 = 0;
                    } else if (*(uint16_u *)v51 == 0) {
                        v61 = v51;
                        v62 = 0;
                    } else {
                        v62 = (uint32_t)(wcslen(v51) /* likely */ + 1);
                        v61 = v51;
                    }
                    local_1b8 = 0;
                    *(uint32_u *)local_1b0 = v62;
                    *(uint32_u *)&local_1b0[4] = v62;
                    if ((int32_t)v62 < 1) {
                        v63 = 0;
                    } else {
                        v63 = sub_140324c10(0, (uint32_t)(v62 << 1), 8) /* likely */;
                        local_1b8 = v63;
                    }
                    if ((uint32_t)v62 != 0) {
                        memcpy(v63, v61, (int64_t)(int32_t)v62 << 1) /* likely */;
                    }
                    v64 = (void *)local_160;
                    sub_14033f4b0(v64 + 8, &local_1b8);
                    if (v63 != 0) {
                        sub_140324820(v63) /* likely */;
                    }
                    if (v35) {
                        v51 = (void *)&g_141a682c0;
                        v65 = 0;
                    } else if (v51 == NULL) {
                        v65 = 0;
                    } else if (*(uint16_u *)v51 == 0) {
                        v65 = 0;
                    } else {
                        v65 = (uint32_t)(wcslen(v51) /* likely */ + 1);
                    }
                    local_1b8 = 0;
                    *(uint32_u *)local_1b0 = v65;
                    *(uint32_u *)&local_1b0[4] = v65;
                    if ((int32_t)v65 < 1) {
                        v66 = 0;
                    } else {
                        v66 = sub_140324c10(0, (uint32_t)(v65 << 1), 8) /* likely */;
                        local_1b8 = v66;
                    }
                    if ((uint32_t)v65 != 0) {
                        memcpy(v66, v51, (int64_t)(int32_t)v65 << 1) /* likely */;
                    }
                    sub_14033f150(v64 + 168, &local_1b8);
                    if (v66 != 0) {
                        sub_140324820(v66) /* likely */;
                    }
                }
            }
            v67 = (void *)local_190;
        } else {
            if ((uint64_t)&local_1a0 == v49) {
                v56 = 0;
            } else {
                v68 = (void *)(v49 + 8);
                v69 = *(uint32_u *)v68;
                *(uint32_u *)&local_198[4] = v69;
                *(uint32_u *)local_198 = v69;
                if (v69 < 1) {
                    v70 = 0;
                } else {
                    v70 = sub_140324c10(0, (uint32_t)(v69 << 1), 8) /* likely */;
                    local_1a0 = v70;
                }
                if (v69 == 0) {
                    v56 = v69;
                } else {
                    if (*(uint32_u *)v68 == 0) {
                        v71 = (uint64_t)&g_141a682c0;
                    } else {
                        v71 = *(uint64_u *)v49;
                    }
                    memcpy(v70, v71, (int64_t)v69 << 1) /* likely */;
                    v56 = v69;
                }
            }
            local_1a8 = 1;
            v72 = *(ptr_u *)&g_1423b8e88;
            v73 = VCALL(v72, 24)(v72, (uint32_t)v56 != 0 ? local_1a0 : (uint64_t)&g_141a682c0) /* likely */;
            v67 = (void *)local_190;
            if (v73 == -1) {
                local_1a8 = 0;
                if (v35) {
                    v74 = (void *)&g_141a682c0;
                    v75 = 0;
                } else if (v67 == NULL) {
                    v74 = v67;
                    v75 = 0;
                } else if (*(uint16_u *)v67 == 0) {
                    v74 = v67;
                    v75 = 0;
                } else {
                    v75 = (uint32_t)(wcslen(v67) /* likely */ + 1);
                    v74 = v67;
                }
                local_1b8 = 0;
                *(uint32_u *)local_1b0 = v75;
                *(uint32_u *)&local_1b0[4] = v75;
                if ((int32_t)v75 < 1) {
                    v76 = 0;
                } else {
                    v76 = sub_140324c10(0, (uint32_t)(v75 << 1), 8) /* likely */;
                    local_1b8 = v76;
                }
                if ((uint32_t)v75 != 0) {
                    memcpy(v76, v74, (int64_t)(int32_t)v75 << 1) /* likely */;
                }
                sub_140398970((void *)v36 + 88, &local_1b8);
                if (v76 != 0) {
                    sub_140324820(v76) /* likely */;
                }
            }
        }
        if (v67 == NULL) {
            v77 = local_1a8;
        } else {
            sub_140324820(v67) /* likely */;
            v77 = local_1a8;
        }
    } else {
        v78 = (void *)local_178;
        if (v78 == NULL) {
            v56 = 0;
            v77 = 1;
        } else if (*(uint16_u *)v78 == 0) {
            *(uint64_u *)local_198 = 0;
            v56 = 0;
            v77 = 1;
        } else {
            v79 = (uint32_t)(wcslen(v78) /* likely */ + 1);
            *(uint32_u *)&local_198[4] = v79;
            *(uint32_u *)local_198 = v79;
            if (v79 < 1) {
                v80 = 0;
            } else {
                v80 = sub_140324c10(0, (uint32_t)(v79 << 1), 8) /* likely */;
                local_1a0 = v80;
            }
            if (v79 == 0) {
                v56 = (uint32_t)v79;
                v77 = 1;
            } else {
                memcpy(v80, v78, (int64_t)v79 << 1) /* likely */;
                v77 = 1;
                v56 = (uint32_t)v79;
            }
        }
    }
    v81 = (struct s_140392940_38 *)local_150;
    if (v77 != 0) {
        v82 = local_1a0;
        if (v81 != NULL) {
            v83 = *(ptr_u *)&g_1423b8e88;
            v84 = (struct s_140392940_39 *)VCALL(v83, 2)(v83, (uint32_t)v56 != 0 ? v82 : (uint64_t)&g_141a682c0, 0, *(uint64_u *)&g_1422b1418) /* likely */;
            sub_1403778d0(local_138);
            sub_140379030(v84, local_138);
            v85 = (local_e0 ^ v81->f0xc_32) | (local_e4 ^ v81->f0x8_32) | (local_e8 ^ v81->f0x4_32) | (local_ec ^ v81->f0x0_32);
            v86 = v85 == 0 ? v77 : 0;
            if (v84 != NULL) {
                VCALL(v84, 0)(v84, 1, v85) /* likely */;
            }
            sub_140378680(local_138);
            if (v86 == 0) {
                v77 = (uint32_t)sub_140391050(*(uint64_u *)&g_1423b0d98, v81, local_178, local_148);
                goto L_b159;
            }
            v77 = v86;
        }
        if ((uint32_t)sub_1402f1df0(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), local_158) != 0) {
            v87 = (struct s_140392940_41 *)local_148;
            if ((void *)v87 == &local_1a0) goto L_b159;
            v87->f0xc_32 = v56;
            v87->f0x8_32 = v56;
            v88 = v87->f0x0_64;
            if (v88 != 0 || (int32_t)v56 >= 1) {
                v89 = sub_140324c10(v88, (uint32_t)(v56 << 1), 8) /* likely */;
                v87->f0x0_64 = v89;
            } else {
                v89 = 0;
            }
            v90 = v87->f0x8_32;
            if (v90 == 0) goto L_b159;
            memcpy(v89, (uint32_t)v56 != 0 ? v82 : (uint64_t)&g_141a682c0, (int64_t)v90 << 1) /* likely */;
            goto L_b159;
        }
        v77 = 0;
    }
    if (v81 != NULL) {
        v77 = (uint32_t)sub_140391050(*(uint64_u *)&g_1423b0d98, v81, local_178, local_148);
    }
L_b159:
    v91 = local_1a0;
    if (v91 != 0) {
        sub_140324820(v91) /* likely */;
    }
    v92 = local_170;
    if (v92 != 0) {
        sub_140324820(v92) /* likely */;
    }
    return v77;
}
