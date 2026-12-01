/* sub_140391b30 @ 0x140391b30
 * 2850 bytes, 220 blocks, 819 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba1b0, unwind sub_1419ba1e0, unwind sub_1419ba210, unwind sub_1419ba240
 * calls:
 *   0x140391b88 _wcsnicmp (import)
 *   0x140391ca5 sub_1402d7bd0
 *   0x140391cc2 sub_140324c10
 *   0x140391d49 sub_1402d7bd0
 *   0x140391d66 sub_140324c10
 *   0x140391dd0 sub_1402d7bd0
 *   0x140391ded sub_140324c10
 *   0x140391e37 _wcsicmp (import)
 *   0x140391e4b sub_140393c60
 *   0x140391e6d sub_1403adea0
 *   0x140391e8a (indirect)
 *   0x140391ec6 sub_1402d86e0
 *   0x140391f16 sub_1403963c0
 *   0x140391f27 sub_1402d86e0
 *   0x140391f55 sub_1402e9ac0
 *   0x140391f69 wcsstr (import)
 *   0x140391f9a sub_140324c10
 *   0x140391fb2 memcpy (import)
 *   0x140391fc8 sub_14039e730
 *   0x140391ff2 sub_1402d2f70
 *   0x14039200d sub_1402d7bd0
 *   0x140392028 sub_140324c10
 *   0x14039204a memcpy (import)
 *   0x140392087 sub_1402d2f70
 *   0x1403920a2 sub_1402d7bd0
 *   0x1403920bd sub_140324c10
 *   0x14039213f sub_140324820
 *   0x14039215c sub_140324820
 *   0x140392178 sub_140324820
 *   0x140392195 sub_140324820
 *   0x1403921ab sub_1403963c0
 *   0x1403921c7 sub_1402ec810
 *   0x1403921d7 sub_1402eaf50
 *   0x1403921f1 sub_1403963c0
 *   0x1403921ff sub_140324820
 *   0x140392211 sub_1402eabe0
 *   0x14039221f sub_140324820
 *   0x140392258 _wcsnicmp (import)
 *   0x1403922c2 (indirect)
 *   0x1403922f8 _wcsnicmp (import)
 *   0x140392362 (indirect)
 *   0x140392398 _wcsnicmp (import)
 *   0x1403923ff (indirect)
 *   0x140392438 _wcsnicmp (import)
 *   0x14039249f (indirect)
 *   0x1403924ac (indirect)
 *   0x1403924e8 _wcsnicmp (import)
 *   0x140392575 _wcsnicmp (import)
 *   0x1403925f5 sub_140393c60
 *   0x140392617 sub_1403adea0
 *   0x140392634 (indirect)
 *   0x140392638 sub_1403e5250
 * structure: 93 ifs, 0 switches, 18 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141b683b8 u"CONFIGHASH"
 *   0x141b683d0 u"NAMESONLY"
 *   0x141b683e8 u"Files map:"
 *   0x141b68400 u"FileName: %s"
 *   0x141b68430 u"Attempting to dump data for config file: %s"
 *   0x141b68490 u"No config file found using the path '%s'"
 *   0x141b684e8 u"CONFIGMEM"
 *   0x141b68500 u"DUMPALLOCS"
 *   0x141b68518 u"HEAPCHECK"
 *   0x141b68530 u"FLUSHLOG"
 *   0x141b68548 u"EXIT"
 *   0x141b68558 u"QUIT"
 *   0x141b68568 u"Closing by request"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b6841c g_141b6841c arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_140391b30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140391b30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391b30_2) == 12, "");

struct s_140391b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6080];
    uint64_t f0x17c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391b30_32) == 6088, "");

struct s_140391b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391b30_33) == 52, "");

struct s_140391b30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391b30_34) == 28, "");

struct s_140391b30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391b30_35) == 56, "");

struct s_140391b30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391b30_36) == 12, "");

struct s_1402eaf50_0; /* likely: accessed elsewhere (types.h) */

struct s_1402eabe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140391b30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6080];
    uint64_t f0x17c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391b30_37) == 6088, "");

// 0x140391b30 sub_140391b30 (2850 bytes)
// likely: the result (heuristic)
int32_t sub_140391b30(uint64_t a1, void *a2, struct s_140391b30_2 *a3)
{
    uint16_t v1, v3, v4, v5, v6, v15, v20, v22, v23, v26, v31, v70, v72, v73, v74, v76, v78, v79, v80,
        v82, v84, v85, v86, v88, v90, v91, v92, v95, v97, v98, v99, v100, v102, v103, v104;
    void *v2, *v8, *v11, *v19, *v21, *v25, *v30, *v47, *v49, *v50, *v53, *v62, *v65, *v71, *v75, *v77,
        *v81, *v83, *v87, *v89, *v93, *v94, *v96, *v101;
    int64_t v7;
    uint32_t v9, v10, v24, v32, v37, v44, v52, v55, v56, v58, v60;
    int32_t v12, v13, v17, v27, v28, v35, v38, v39, v43, v45, v46, v66;
    uint64_t v14, v18, v29, v33, v40, v41, v42, v48, v51, v54, v57, v59, v61, v67, v68;
    bool v16, v36;
    struct s_140391b30_36 *v34;
    struct s_1402eaf50_0 *v63;
    struct s_140391b30_33 *v64;
    struct s_140391b30_35 *v69;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = 0;
    for (;;) {
        v1 = *(uint16_u *)a2;
        if (v1 == 32) goto continue_140391b72;
        if (v1 == 9) goto continue_140391b72;
        if ((uint32_t)_wcsnicmp(a2, u"CONFIGHASH", 10) /* likely */ == 0) {
            v2 = a2 + 20;
            v3 = *(uint16_u *)v2;
            if ((v3 < 65 || v3 >= 91) && (uint16_t)(v3 - 192) >= 64) {
                v4 = v3 - 97;
                if ((v4 > 62 || !(((uint64_t)0x4800080003ffffff >> ((uint64_t)v4 & 0x3f)) & 1)) && (uint16_t)(v3 - 48) >= 10) {
                    for (;;) {
                        v5 = *(uint16_u *)v2;
                        if (v5 != 32 && v5 != 9) break;
                        v2 = v2 + 2;
                    }
                    local_c8 = 0;
                    *(uint64_u *)local_c0 = 0;
                    v6 = v5;
                    for (;;) {
                        if (v6 != 32 && v6 != 9) break;
                        v2 = v2 + 2;
                        v6 = *(uint16_u *)v2;
                    }
                    if (v6 != 34) {
                        if (v6 == 0) {
                            v7 = 0;
                            v8 = NULL;
                        } else {
                            v9 = 0;
                            v7 = 0;
                            v10 = 0;
                            v8 = NULL;
                            for (;;) {
                                if ((v6 == 32 || v6 == 9) && v9 == 0) break;
                                v11 = v2 + 2;
                                if (v6 != 92) {
                                    if (v6 == 34) {
                                        v9 = v9 == 0;
                                        goto L_b51;
                                    }
                                } else {
                                    if (v9 == 0) goto L_b51;
                                    if ((int32_t)v7 > 0) {
                                        v12 = v7 - 1;
                                    } else {
                                        v12 = 0;
                                    }
                                    v13 = (uint32_t)v7 + ((uint32_t)(((uint32_t)v7 == 0) | (((uint64_t)v7 >> 31) & 1)) + 1);
                                    *(uint32_u *)local_c0 = v13;
                                    if (v13 > (int32_t)v10) {
                                        v14 = sub_1402d7bd0((uint32_t)v13, v10, 2);
                                        v10 = v14;
                                        *(uint32_u *)&local_c0[4] = v14;
                                        if (v8 != NULL || (int32_t)v14 >= 1) {
                                            v8 = (void *)sub_140324c10(v8, (uint32_t)(v14 << 1), 8) /* likely */;
                                            local_c8 = (uint64_t)v8;
                                        }
                                    }
                                    *(uint32_u *)(v8 + ((int64_t)v12 << 1)) = 92;
                                    v15 = *(uint16_u *)v11;
                                    if (v15 == 0) {
                                        v7 = (uint32_t)v13;
                                        break;
                                    }
                                    v6 = v15;
                                    v7 = (uint32_t)v13;
                                    v11 = v2 + 4;
                                }
                                if (v6 == 0) {
                                    v2 = v11;
                                } else {
                                L_b51:
                                    v16 = (int32_t)v7 < 1;
                                    if (v16) {
                                        shadow_3 = 0;
                                    } else {
                                        shadow_3 = v7 - 1;
                                    }
                                    v17 = (uint32_t)v7 + ((uint32_t)v16 + 1);
                                    *(uint32_u *)local_c0 = v17;
                                    if (v17 > (int32_t)v10) {
                                        v18 = sub_1402d7bd0((uint32_t)v17, v10, 2);
                                        v10 = v18;
                                        *(uint32_u *)&local_c0[4] = v18;
                                        if (v8 != NULL || (int32_t)v18 >= 1) {
                                            v8 = (void *)sub_140324c10(v8, (uint32_t)(v18 << 1), 8) /* likely */;
                                            local_c8 = (uint64_t)v8;
                                        }
                                    }
                                    v19 = v8 + ((int64_t)(int32_t)shadow_3 << 1);
                                    *(uint16_u *)v19 = v6;
                                    *(uint16_u *)(v19 + 2) = 0;
                                    v2 = v11;
                                    v7 = (uint32_t)v17;
                                }
                                v20 = *(uint16_u *)v2;
                                if (v20 == 0) break;
                                v6 = v20;
                            }
                        }
                    } else {
                        v21 = v2 + 2;
                        v22 = *(uint16_u *)v21;
                        if (v22 == 0) {
                            v7 = 0;
                            v8 = NULL;
                            goto L_b63;
                        }
                        v23 = v22;
                        v7 = 0;
                        v24 = 0;
                        v8 = NULL;
                        for (;;) {
                            if (v23 == 34) break;
                            v25 = v21 + 2;
                            if (v23 != 92) {
                                if (v23 == 0) {
                                    v21 = v25;
                                    goto continue_b32;
                                }
                            } else {
                                v26 = *(uint16_u *)v25;
                                if (v26 == 0) break;
                                v23 = v26;
                                v25 = v21 + 4;
                            }
                            if ((int32_t)v7 > 0) {
                                v27 = v7 - 1;
                            } else {
                                v27 = 0;
                            }
                            v28 = (uint32_t)v7 + ((uint32_t)(((uint32_t)v7 == 0) | (((uint64_t)v7 >> 31) & 1)) + 1);
                            *(uint32_u *)local_c0 = v28;
                            if (v28 > (int32_t)v24) {
                                v29 = sub_1402d7bd0((uint32_t)v28, v24, 2);
                                v24 = v29;
                                *(uint32_u *)&local_c0[4] = v29;
                                if (v8 != NULL || (int32_t)v29 >= 1) {
                                    v8 = (void *)sub_140324c10(v8, (uint32_t)(v29 << 1), 8) /* likely */;
                                    local_c8 = (uint64_t)v8;
                                }
                            }
                            v30 = v8 + ((int64_t)v27 << 1);
                            *(uint16_u *)v30 = v23;
                            *(uint16_u *)(v30 + 2) = 0;
                            v21 = v25;
                            v7 = (uint32_t)v28;
                        continue_b32:
                            v31 = *(uint16_u *)v21;
                            if (v31 == 0) break;
                            v23 = v31;
                        }
                    }
                    a3 = (struct s_140391b30_2 *)shadow_2;
                L_b63:
                    if ((uint32_t)v7 != 0) {
                        if ((int32_t)(v7 - 1) >= 1) {
                            v32 = (uint32_t)_wcsicmp(v8, u"NAMESONLY") /* likely */;
                            if (v32 != 0) {
                                v33 = wcsstr(v8, &g_141b6841c) /* likely */;
                                if (v33 == 0 || (uint32_t)((v33 - (uint64_t)v8) >> 1) == -1) {
                                    v34 = (struct s_140391b30_36 *)sub_14039e730(&local_58);
                                    shadow_1 = 1;
                                    v35 = v34->f0x8_32;
                                    v36 = v35 == 0;
                                    if (v36) {
                                        v37 = v7;
                                    } else {
                                        v37 = (uint32_t)v7 - 1;
                                    }
                                    sub_1402d2f70(&local_d8, v34, v37);
                                    v38 = local_d0 + v37;
                                    local_d0 = v38;
                                    v39 = local_cc;
                                    if (v38 <= v39) {
                                        v40 = local_d8;
                                    } else {
                                        v41 = sub_1402d7bd0((uint32_t)v38, (uint32_t)v39, 2);
                                        local_cc = v41;
                                        v40 = local_d8;
                                        if (v40 != 0 || (int32_t)v41 >= 1) {
                                            v40 = sub_140324c10(v40, (uint32_t)(v41 << 1), 8) /* likely */;
                                            local_d8 = v40;
                                        }
                                    }
                                    memcpy(v40 + ((int64_t)(v36 ? v35 : v35 - 1) << 1), v8, (int64_t)(int32_t)v7 << 1) /* likely */;
                                    v42 = local_d8;
                                    local_78 = v42;
                                    v43 = local_d0;
                                    local_70 = v43;
                                    local_6c = local_cc;
                                    shadow_1 = 35;
                                    v44 = (int32_t)-(int32_t)(v43 != 0) + 5;
                                    sub_1402d2f70(&local_d8, &local_78, v44);
                                    v45 = local_d0 + v44;
                                    local_d0 = v45;
                                    v46 = local_cc;
                                    if (v45 <= v46) {
                                        v47 = (void *)local_d8;
                                    } else {
                                        v48 = sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 2);
                                        local_cc = v48;
                                        v47 = (void *)local_d8;
                                        if (v47 != NULL || (int32_t)v48 >= 1) {
                                            v47 = (void *)sub_140324c10(v47, (uint32_t)(v48 << 1), 8) /* likely */;
                                            local_d8 = (uint64_t)v47;
                                        }
                                    }
                                    v49 = v47 + ((int64_t)(v43 == 0 ? v43 : v43 - 1) << 1);
                                    *(uint64_u *)v49 = 0x69006e0069002e;
                                    *(uint16_u *)(v49 + 8) = 0;
                                    v50 = (void *)local_d8;
                                    local_68 = (uint64_t)v50;
                                    local_60 = local_d0;
                                    local_5c = local_cc;
                                    v51 = (uint64_t)&local_68;
                                    v52 = 55;
                                } else {
                                    local_d8 = 0;
                                    local_d0 = v7;
                                    local_cc = v7;
                                    if ((int32_t)v7 < 1) {
                                        v53 = NULL;
                                        v50 = NULL;
                                    } else {
                                        v53 = (void *)sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
                                        local_d8 = (uint64_t)v53;
                                        v50 = v53;
                                    }
                                    memcpy(v53, v8, (int64_t)(int32_t)v7 << 1) /* likely */;
                                    v51 = (uint64_t)&local_d8;
                                    v52 = 8;
                                    v42 = local_78;
                                }
                                local_48 = (uint64_t)v50;
                                *(uint64_u *)v51 = 0;
                                v54 = v51 + 8;
                                v55 = *(uint32_u *)v54;
                                local_40 = v55;
                                local_3c = *(uint32_u *)(v51 + 12);
                                *(uint64_u *)v54 = 0;
                                if (((uint8_t)v52 & 8) != 0) {
                                    v56 = v52 & 0xfffffff7;
                                    shadow_1 = v56;
                                    v57 = local_d8;
                                    if (v57 == 0) {
                                        v52 = v56;
                                    } else {
                                        sub_140324820(v57) /* likely */;
                                        v52 = v56;
                                    }
                                }
                                if (((uint8_t)v52 & 4) != 0) {
                                    v58 = v52 & 0xfffffffb;
                                    shadow_1 = v58;
                                    v59 = local_68;
                                    if (v59 == 0) {
                                        v52 = v58;
                                    } else {
                                        sub_140324820(v59) /* likely */;
                                        v52 = v58;
                                    }
                                }
                                if (((uint8_t)v52 & 2) != 0) {
                                    v60 = v52 & 0xfffffffd;
                                    shadow_1 = v60;
                                    if (v42 == 0) {
                                        v52 = v60;
                                    } else {
                                        sub_140324820(v42) /* likely */;
                                        v52 = v60;
                                    }
                                }
                                if (((uint8_t)v52 & 1) != 0) {
                                    local_50 = 0;
                                    v61 = local_58;
                                    if (v61 != 0) {
                                        sub_140324820(v61) /* likely */;
                                        local_58 = 0;
                                    }
                                }
                                sub_1403963c0(a3, u"Attempting to dump data for config file: %s", v8) /* likely */;
                                v62 = v55 != 0 ? v50 : (void *)&g_141a682c0;
                                v63 = (struct s_1402eaf50_0 *)sub_1402ec810(*(uint64_u *)&g_1423b0d78, v62);
                                if (v63 == NULL) {
                                    sub_1403963c0(a3, u"No config file found using the path '%s'", v62) /* likely */;
                                } else {
                                    sub_1402eaf50(v63, a3);
                                }
                                if (v50 != NULL) {
                                    sub_140324820(v50) /* likely */;
                                }
                            } else {
                                if (a3->f0x8_32 != v32) {
                                    if (*(uint32_u *)sub_140393c60() != 0) {
                                        if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 6080), 0x100000000000) != 0) goto L_b70;
                                    }
                                }
                                VCALL(a3, 0)(a3, u"Files map:", 760) /* likely */;
                            L_b70:
                                v64 = *(ptr_u *)&g_1423b0d78;
                                v65 = (void *)v64 + 8;
                                local_b8 = (uint64_t)v65;
                                local_b0 = 0;
                                local_ac = 1;
                                local_a8 = (uint64_t)v64 + 24;
                                local_a0 = 0xffffffff;
                                local_9c = 0;
                                local_98 = 0;
                                if (v64->f0x30_32 == 0) {
                                    v66 = 0;
                                } else {
                                    sub_1402d86e0(&local_b0);
                                    v66 = local_9c;
                                }
                                local_90 = (uint64_t)v65;
                                local_88 = (uint64_t)v65;
                                *(uint64_u *)local_80 = 0;
                                for (;;) {
                                    if (v66 < 0 || v66 >= *(int32_u *)(local_a8 + 24)) break;
                                    v67 = (int64_t)v66 * 120 + *(uint64_u *)local_b8;
                                    if (*(uint32_u *)(v67 + 8) == 0) {
                                        v68 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v68 = *(uint64_u *)v67;
                                    }
                                    sub_1403963c0(a3, u"FileName: %s", v68) /* likely */;
                                    local_a0 = local_a0 & ~local_ac;
                                    sub_1402d86e0(&local_b0);
                                    v66 = local_9c;
                                }
                                if (*(uint32_u *)local_80 != 0 && *(uint32_u *)&local_80[4] != 0) {
                                    v69 = (struct s_140391b30_35 *)local_88;
                                    sub_1402e9ac0(v69, v69->f0x8_32 - v69->f0x34_32, 1);
                                }
                            }
                            goto L_b119;
                        }
                    }
                    sub_1402eabe0(*(uint64_u *)&g_1423b0d78, a3);
                L_b119:
                    if (v8 != NULL) {
                        sub_140324820(v8) /* likely */;
                    }
                    return 1;
                }
            }
        }
        for (;;) {
            v70 = *(uint16_u *)a2;
            if (v70 != 32 && v70 != 9) break;
            a2 = a2 + 2;
        }
        if ((uint32_t)_wcsnicmp(a2, u"CONFIGMEM", 9) /* likely */ == 0) {
            v71 = a2 + 18;
            v72 = *(uint16_u *)v71;
            if ((v72 < 65 || v72 >= 91) && (uint16_t)(v72 - 192) >= 64) {
                v73 = v72 - 97;
                if ((v73 > 62 || !(((uint64_t)0x4800080003ffffff >> ((uint64_t)v73 & 0x3f)) & 1)) && (uint16_t)(v72 - 48) >= 10) {
                    for (;;) {
                        v74 = *(uint16_u *)v71;
                        if (v74 != 32 && v74 != 9) break;
                        v71 = v71 + 2;
                    }
                    v75 = *(ptr_u *)&g_1423b0d78;
                    VCALL(v75, 7)(v75, a3) /* likely */;
                    return 1;
                }
            }
        }
        for (;;) {
            v76 = *(uint16_u *)a2;
            if (v76 != 32 && v76 != 9) break;
            a2 = a2 + 2;
        }
        if ((uint32_t)_wcsnicmp(a2, u"DUMPALLOCS", 10) /* likely */ == 0) {
            v77 = a2 + 20;
            v78 = *(uint16_u *)v77;
            if ((v78 < 65 || v78 >= 91) && (uint16_t)(v78 - 192) >= 64) {
                v79 = v78 - 97;
                if ((v79 > 62 || !(((uint64_t)0x4800080003ffffff >> ((uint64_t)v79 & 0x3f)) & 1)) && (uint16_t)(v78 - 48) >= 10) {
                    for (;;) {
                        v80 = *(uint16_u *)v77;
                        if (v80 != 32 && v80 != 9) break;
                        v77 = v77 + 2;
                    }
                    v81 = *(ptr_u *)&g_1423b8e90;
                    VCALL(v81, 14)(v81, a3) /* likely */;
                    return 1;
                }
            }
        }
        for (;;) {
            v82 = *(uint16_u *)a2;
            if (v82 != 32 && v82 != 9) break;
            a2 = a2 + 2;
        }
        if ((uint32_t)_wcsnicmp(a2, u"HEAPCHECK", 9) /* likely */ == 0) {
            v83 = a2 + 18;
            v84 = *(uint16_u *)v83;
            if ((v84 < 65 || v84 >= 91) && (uint16_t)(v84 - 192) >= 64) {
                v85 = v84 - 97;
                if ((v85 > 62 || !(((uint64_t)0x4800080003ffffff >> ((uint64_t)v85 & 0x3f)) & 1)) && (uint16_t)(v84 - 48) >= 10) {
                    for (;;) {
                        v86 = *(uint16_u *)v83;
                        if (v86 != 32 && v86 != 9) break;
                        v83 = v83 + 2;
                    }
                    v87 = *(ptr_u *)&g_1423b8e90;
                    VCALL(v87, 15)(v87) /* likely */;
                    return 1;
                }
            }
        }
        for (;;) {
            v88 = *(uint16_u *)a2;
            if (v88 != 32 && v88 != 9) break;
            a2 = a2 + 2;
        }
        if ((uint32_t)_wcsnicmp(a2, u"FLUSHLOG", 8) /* likely */ == 0) {
            v89 = a2 + 16;
            v90 = *(uint16_u *)v89;
            if ((v90 < 65 || v90 >= 91) && (uint16_t)(v90 - 192) >= 64) {
                v91 = v90 - 97;
                if ((v91 > 62 || !(((uint64_t)0x4800080003ffffff >> ((uint64_t)v91 & 0x3f)) & 1)) && (uint16_t)(v90 - 48) >= 10) {
                    for (;;) {
                        v92 = *(uint16_u *)v89;
                        if (v92 != 32 && v92 != 9) break;
                        v89 = v89 + 2;
                    }
                    v93 = *(ptr_u *)&g_1422b1420;
                    VCALL(v93, 7)(v93) /* likely */;
                    v94 = *(ptr_u *)&g_1422b1420;
                    VCALL(v94, 2)(v94) /* likely */;
                    return 1;
                }
            }
        }
        for (;;) {
            v95 = *(uint16_u *)a2;
            if (v95 != 32 && v95 != 9) break;
            a2 = a2 + 2;
        }
        if ((uint32_t)_wcsnicmp(a2, u"EXIT", 4) /* likely */ == 0) {
            v96 = a2 + 8;
            v97 = *(uint16_u *)v96;
            if ((v97 < 65 || v97 >= 91) && (uint16_t)(v97 - 192) >= 64) {
                v98 = v97 - 97;
                if ((v98 > 62 || !(((uint64_t)0x4800080003ffffff >> ((uint64_t)v98 & 0x3f)) & 1)) && (uint16_t)(v97 - 48) >= 10) {
                    for (;;) {
                        v99 = *(uint16_u *)v96;
                        if (v99 != 32 && v99 != 9) goto L_b211;
                        v96 = v96 + 2;
                    }
                }
            }
        }
        for (;;) {
            v100 = *(uint16_u *)a2;
            if (v100 != 32 && v100 != 9) break;
            a2 = a2 + 2;
        }
        if ((uint32_t)_wcsnicmp(a2, u"QUIT", 4) /* likely */ != 0) {
            return 0;
        }
        v101 = a2 + 8;
        v102 = *(uint16_u *)v101;
        if ((v102 >= 65 && v102 < 91) || (uint16_t)(v102 - 192) < 64) {
            return 0;
        }
        v103 = v102 - 97;
        if ((v103 <= 62 && ((uint64_t)0x4800080003ffffff >> ((uint64_t)v103 & 0x3f)) & 1) || (uint16_t)(v102 - 48) < 10) {
            return 0;
        }
        for (;;) {
            v104 = *(uint16_u *)v101;
            if (v104 != 32 && v104 != 9) break;
            v101 = v101 + 2;
        }
    L_b211:
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            return 1;
        }
        if (a3->f0x8_32 != 0) {
            if (*(uint32_u *)sub_140393c60() != 0) {
                if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 6080), 0x100000000000) != 0) {
                    sub_1403e5250(0);
                    return 1;
                }
            }
        }
        VCALL(a3, 0)(a3, u"Closing by request", 760) /* likely */;
        sub_1403e5250(0);
        return 1;
    continue_140391b72:
        a2 = a2 + 2;
    }
}
