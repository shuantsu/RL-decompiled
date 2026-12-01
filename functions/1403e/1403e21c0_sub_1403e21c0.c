/* sub_1403e21c0 @ 0x1403e21c0
 * 2121 bytes, 133 blocks, 561 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e21ea sub_140398110
 *   0x1403e2212 GetModuleFileNameW (import)
 *   0x1403e221b wcslen (import)
 *   0x1403e227a wcslen (import)
 *   0x1403e22a3 sub_140324c10
 *   0x1403e22bf memcpy (import)
 *   0x1403e22d4 sub_1402d40b0
 *   0x1403e22e2 sub_140324820
 *   0x1403e230d (indirect)
 *   0x1403e2331 (indirect)
 *   0x1403e2341 sub_140324820
 *   0x1403e2368 (indirect)
 *   0x1403e2390 _wcsicmp (import)
 *   0x1403e23a5 sub_140324820
 *   0x1403e23db sub_14039e000
 *   0x1403e241d (indirect)
 *   0x1403e2453 sub_140324820
 *   0x1403e2475 sub_140324820
 *   0x1403e2488 sub_14039caf0
 *   0x1403e249a sub_140397a90
 *   0x1403e24b7 wcslen (import)
 *   0x1403e24e0 sub_140324c10
 *   0x1403e2500 memcpy (import)
 *   0x1403e2515 sub_1402d40b0
 *   0x1403e2523 sub_140324820
 *   0x1403e2529 sub_14039f4d0
 *   0x1403e253a wcslen (import)
 *   0x1403e2562 sub_1402d7bd0
 *   0x1403e2580 sub_140324c10
 *   0x1403e25a2 memcpy (import)
 *   0x1403e25cc sub_14039e000
 *   0x1403e2601 wcsstr (import)
 *   0x1403e2654 (indirect)
 *   0x1403e2675 sub_1402d40b0
 *   0x1403e26ac (indirect)
 *   0x1403e26eb sub_1402d40b0
 *   0x1403e2700 sub_1402d40b0
 *   0x1403e2713 sub_140324820
 *   0x1403e2746 (indirect)
 *   0x1403e278f sub_1402d40b0
 *   0x1403e27b6 sub_1402d40b0
 *   0x1403e27d9 (indirect)
 *   0x1403e27e9 sub_140324820
 *   0x1403e27ff sub_140324820
 *   0x1403e2847 sub_1402d40b0
 *   0x1403e286a (indirect)
 *   0x1403e287a sub_140324820
 *   0x1403e2890 sub_140324820
 *   0x1403e28c3 sub_140324820
 *   0x1403e28e5 sub_140324820
 *   0x1403e2922 sub_140324820
 *   0x1403e2942 sub_140324820
 *   0x1403e2958 sub_140324820
 *   0x1403e2982 sub_140324820
 *   0x1403e29a2 sub_140324820
 *   0x1403e29b8 sub_140324820
 *   0x1403e29cb sub_140324820
 *   0x1403e29e1 sub_140324820
 *   0x1403e2a03 __report_rangecheckfailure
 * structure: 67 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b79dd8 u"nocleanworkdir"
 *   0x141b79df8 u"WorkingDirectory\\"
 *   0x141b79e20 u"DO_NOT_DELETE"
 *   0x141b79e40 u"*.*"
 *   0x141b79e48 u"*.*"
 *   0x1422b5240 u"..\\..\\Engine\\Shaders"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e10 g_1423b8e10 read 4
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1424f290e g_1424f290e addr
 *   0x1424f2910 g_1424f2910 read|write|addr|arg|indexed 2
 *   0x142511830 g_142511830 read 8
 * interface:
 *   signature: void sub_1403e21c0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398110_0; /* likely: accessed elsewhere (types.h) */

struct s_1403e21c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e21c0_32) == 12, "");

struct s_1403e21c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e21c0_33) == 12, "");

struct s_1403e21c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e21c0_34) == 104, "");

struct s_1403e21c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e21c0_35) == 104, "");

// 0x1403e21c0 sub_1403e21c0 (2121 bytes)
// likely: that there is no result (heuristic)
void sub_1403e21c0(void)
{
    uint64_t v1, v2, v7, v8, v11, v13, v14, v17, v18, v19, v20, v23, v26, v27, v28, v31, v32, v33, v34,
        v35, v36, v37, v38, v40, v46, v47, v48, v50, v52, v53, v54, v56, v57, v58, v63, v65, v67, v69,
        v71, v72, v74, v76, v77, v79, v80, v82, v83, v85, v86, v87, v88, v89, v92, v93, v94, v95, v96,
        v97, v99, v100, v101, v102, v103, v104, v105, v106;
    int32_t v3, v21, v22, v24, v29, v30, v41, v42, v44, v45, v49, v59, v61, v62, v64, v70, v78, v84, v90,
        v91, v98;
    void *v4, *v9, *v10, *v15, *v25, *v39, *v51, *v55, *v60, *v66, *v68, *v73, *v75, *v81;
    int64_t v5;
    uint16_t v6;
    struct s_1403e21c0_32 *v12;
    struct s_1403e21c0_33 *v16;
    bool v43;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    sub_140398110(*(uint64_u *)&g_1423b0d98, 0);
    if (*(uint16_u *)g_1424f2910 != 0) {
        v1 = (uint32_t)(wcslen(g_1424f2910) /* likely */ + 1);
    } else {
        GetModuleFileNameW(*(uint64_u *)&g_142511830, g_1424f2910, 512) /* likely */;
        v2 = wcslen(g_1424f2910) /* likely */;
        if ((int32_t)v2 >= 1) {
            v3 = (uint32_t)v2 - 1;
            if (v3 < 1) {
                v2 = (uint32_t)v3;
            } else {
                v4 = (void *)&g_1424f290e + ((int64_t)v3 << 1);
                v2 = (uint32_t)v3;
                v5 = v3;
                do {
                    v6 = *(uint16_u *)v4;
                    if (v6 == 92 || v6 == 47) break;
                    v2 = (uint32_t)v2 - 1;
                    v5 = v5 - 1;
                    v4 = v4 - 2;
                } while (v5 > 0);
            }
        }
        v7 = (int64_t)(int32_t)v2 << 1;
        if (v7 > 1023) {
            __report_rangecheckfailure();
            __trap("bp");
        }
        *(uint16_u *)(g_1424f2910 + v7) = 0;
        if (*(uint16_u *)g_1424f2910 == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)(wcslen(g_1424f2910) /* likely */ + 1);
        }
    }
    local_d8 = 0;
    *(uint32_u *)local_d0 = v1;
    *(uint32_u *)&local_d0[4] = v1;
    if ((int32_t)v1 < 1) {
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_d8 = v8;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v8, g_1424f2910, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    sub_1402d40b0(&local_d8, &local_78, &g_1422b5240);
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    v9 = *(ptr_u *)&g_1423b8e88;
    v10 = *(ptr_u *)v9;
    v11 = *(uint64_u *)(v10 + 176);
    v12 = (struct s_1403e21c0_32 *)VTCALL(v10, 21)(v9, &local_d8, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
    if (v12->f0x8_32 == 0) {
        v13 = (uint64_t)&g_141a682c0;
    } else {
        v13 = v12->f0x0_64;
    }
    ((fn_t)v11)(*(uint64_u *)&g_1423b8e88, &local_88, v13) /* likely */;
    *(uint64_u *)local_d0 = 0;
    v14 = local_d8;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_d8 = 0;
    }
    v15 = *(ptr_u *)&g_1423b8e88;
    v16 = (struct s_1403e21c0_33 *)VCALL(v15, 21)(v15, &local_98, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
    v17 = *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0;
    if (v16->f0x8_32 == 0) {
        v18 = (uint64_t)&g_141a682c0;
    } else {
        v18 = v16->f0x0_64;
    }
    v19 = _wcsicmp(v18, v17) /* likely */;
    local_90 = 0;
    v20 = local_98;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    if ((uint32_t)v19 != 0) {
        local_e8 = 0;
        *(uint64_u *)local_e0 = 0;
        sub_14039e000(&local_e8, *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, 0, 1);
        v21 = *(uint32_u *)local_e0;
        if (v21 < 1) {
            v22 = v21;
        } else {
            v23 = 0;
            v24 = 0;
            do {
                v25 = *(ptr_u *)&g_1423b8e88;
                v26 = *(uint64_u *)(*(uint64_u *)v25 + 48);
                v27 = v23 + local_e8;
                if (*(uint32_u *)(v27 + 8) == 0) {
                    v28 = (uint64_t)&g_141a682c0;
                } else {
                    v28 = *(uint64_u *)v27;
                }
                ((fn_t)v26)(v25, v28, 0, 0) /* likely */;
                v29 = v24 + 1;
                v30 = *(uint32_u *)local_e0;
                v23 = v23 + 16;
                v24 = v29;
            } while (v24 < v30);
            v22 = v30;
        }
        if (v22 >= 1) {
            v31 = 0;
            v32 = v22;
            do {
                v33 = local_e8 + v31;
                *(uint64_u *)(v33 + 8) = 0;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_140324820(v34) /* likely */;
                    *(uint64_u *)v33 = 0;
                }
                v31 = v31 + 16;
                v32 = v32 - 1;
            } while (v32 != 0);
        }
        *(uint64_u *)local_e0 = 0;
        v35 = local_e8;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
        }
    }
    if (*(uint32_u *)&g_1423b8e10 == 0) {
        v36 = sub_140397a90(sub_14039caf0(), u"nocleanworkdir", 0);
        if ((uint32_t)v36 == 0) {
            if (*(uint16_u *)&g_1422b5240 == (uint16_t)v36) {
                v37 = 0;
            } else {
                v37 = (uint32_t)(wcslen(&g_1422b5240) /* likely */ + 1);
            }
            local_d8 = 0;
            *(uint32_u *)local_d0 = v37;
            *(uint32_u *)&local_d0[4] = v37;
            if ((int32_t)v37 < 1) {
                v38 = 0;
            } else {
                v38 = sub_140324c10(0, (uint32_t)(v37 << 1), 8) /* likely */;
                local_d8 = v38;
            }
            if ((uint32_t)v37 != 0) {
                memcpy(v38, &g_1422b5240, (int64_t)(int32_t)v37 << 1) /* likely */;
            }
            sub_1402d40b0(&local_d8, &local_c8, u"WorkingDirectory\\");
            if (v38 != 0) {
                sub_140324820(v38) /* likely */;
            }
            v39 = (void *)sub_14039f4d0();
            if (*(uint16_u *)v39 != 0) {
                v40 = wcslen(v39) /* likely */;
                v41 = v40 + 1;
                v42 = *(uint32_u *)local_c0;
                v43 = v42 == 0;
                v44 = v42 + (v43 ? (uint32_t)v41 : (uint32_t)v40);
                *(uint32_u *)local_c0 = v44;
                v45 = *(uint32_u *)&local_c0[4];
                if (v44 <= v45) {
                    v46 = local_c8;
                } else {
                    v47 = sub_1402d7bd0((uint32_t)v44, (uint32_t)v45, 2);
                    *(uint32_u *)&local_c0[4] = v47;
                    v46 = local_c8;
                    if (v46 != 0 || (int32_t)v47 >= 1) {
                        v46 = sub_140324c10(v46, (uint32_t)(v47 << 1), 8) /* likely */;
                        local_c8 = v46;
                    }
                }
                memcpy(v46 + ((int64_t)(v43 ? v42 : v42 - 1) << 1), v39, (int64_t)v41 << 1) /* likely */;
            }
            local_a8 = 0;
            *(uint64_u *)local_a0 = 0;
            sub_14039e000(&local_a8, *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0, 0, 1);
            if (*(int32_u *)local_a0 >= 1) {
                v48 = 0;
                v49 = 0;
                do {
                    v50 = local_a8 + v48;
                    v51 = (void *)(v50 + 8);
                    if (*(uint32_u *)v51 == 0) {
                        v52 = (uint64_t)&g_141a682c0;
                    } else {
                        v52 = *(uint64_u *)v50;
                    }
                    v53 = wcsstr(v52, u"DO_NOT_DELETE") /* likely */;
                    if (v53 != 0) {
                        if (*(uint32_u *)v51 == 0) {
                            v54 = (uint64_t)&g_141a682c0;
                        } else {
                            v54 = *(uint64_u *)v50;
                        }
                        if ((uint32_t)((v53 - v54) >> 1) != -1) goto continue_b73;
                    }
                    v55 = *(ptr_u *)&g_1423b8e88;
                    v56 = *(uint64_u *)(*(uint64_u *)v55 + 48);
                    v57 = v48 + local_a8;
                    if (*(uint32_u *)(v57 + 8) == 0) {
                        v58 = (uint64_t)&g_141a682c0;
                    } else {
                        v58 = *(uint64_u *)v57;
                    }
                    ((fn_t)v56)(v55, v58, 0, 0) /* likely */;
                continue_b73:
                    v59 = v49 + 1;
                    v48 = v48 + 16;
                    v49 = v59;
                } while (v49 < *(int32_u *)local_a0);
            }
            sub_1402d40b0(&local_c8, &local_38, u"*.*");
            local_b8 = 0;
            *(uint64_u *)local_b0 = 0;
            v60 = *(ptr_u *)&g_1423b8e88;
            VCALL(v60, 13)(v60, &local_b8, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, 0, 1) /* likely */;
            v61 = *(uint32_u *)local_b0;
            if (v61 < 1) {
                v62 = v61;
            } else {
                v63 = 0;
                v64 = 0;
                do {
                    local_e8 = 0;
                    *(uint64_u *)local_e0 = 0;
                    v65 = v63 + local_b8;
                    if (*(uint32_u *)(v65 + 8) == 0) {
                        v66 = (void *)&g_141a682c0;
                    } else {
                        v66 = *(ptr_u *)v65;
                    }
                    sub_1402d40b0(&local_c8, &local_98, v66);
                    sub_1402d40b0(&local_98, &local_48, u"*.*");
                    local_90 = 0;
                    v67 = local_98;
                    if (v67 != 0) {
                        sub_140324820(v67) /* likely */;
                        local_98 = 0;
                    }
                    v68 = *(ptr_u *)&g_1423b8e88;
                    VCALL(v68, 13)(v68, &local_e8, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, 0, 1) /* likely */;
                    if (*(int32_u *)local_e0 >= 1) {
                        v69 = 0;
                        v70 = 0;
                        do {
                            v71 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 96);
                            v72 = v63 + local_b8;
                            if (*(uint32_u *)(v72 + 8) == 0) {
                                v73 = (void *)&g_141a682c0;
                            } else {
                                v73 = *(ptr_u *)v72;
                            }
                            sub_1402d40b0(&local_c8, &local_d8, v73);
                            v74 = v69 + local_e8;
                            if (*(uint32_u *)(v74 + 8) == 0) {
                                v75 = (void *)&g_141a682c0;
                            } else {
                                v75 = *(ptr_u *)v74;
                            }
                            sub_1402d40b0(&local_d8, &local_68, v75);
                            ((fn_t)v71)(*(uint64_u *)&g_1423b8e88, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
                            *(uint64_u *)local_60 = 0;
                            v76 = local_68;
                            if (v76 != 0) {
                                sub_140324820(v76) /* likely */;
                                local_68 = 0;
                            }
                            *(uint64_u *)local_d0 = 0;
                            v77 = local_d8;
                            if (v77 != 0) {
                                sub_140324820(v77) /* likely */;
                                local_d8 = 0;
                            }
                            v78 = v70 + 1;
                            v69 = v69 + 16;
                            v70 = v78;
                        } while (v70 < *(int32_u *)local_e0);
                    }
                    v79 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 96);
                    v80 = v63 + local_b8;
                    if (*(uint32_u *)(v80 + 8) == 0) {
                        v81 = (void *)&g_141a682c0;
                    } else {
                        v81 = *(ptr_u *)v80;
                    }
                    sub_1402d40b0(&local_c8, &local_58, v81);
                    ((fn_t)v79)(*(uint64_u *)&g_1423b8e88, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
                    *(uint64_u *)local_50 = 0;
                    v82 = local_58;
                    if (v82 != 0) {
                        sub_140324820(v82) /* likely */;
                        local_58 = 0;
                    }
                    *(uint64_u *)local_40 = 0;
                    v83 = local_48;
                    if (v83 != 0) {
                        sub_140324820(v83) /* likely */;
                        local_48 = 0;
                    }
                    v84 = *(uint32_u *)local_e0;
                    if (v84 >= 1) {
                        v85 = 0;
                        v86 = v84;
                        do {
                            v87 = local_e8 + v85;
                            *(uint64_u *)(v87 + 8) = 0;
                            v88 = *(uint64_u *)v87;
                            if (v88 != 0) {
                                sub_140324820(v88) /* likely */;
                                *(uint64_u *)v87 = 0;
                            }
                            v85 = v85 + 16;
                            v86 = v86 - 1;
                        } while (v86 != 0);
                    }
                    *(uint64_u *)local_e0 = 0;
                    v89 = local_e8;
                    if (v89 != 0) {
                        sub_140324820(v89) /* likely */;
                        local_e8 = 0;
                    }
                    v90 = v64 + 1;
                    v91 = *(uint32_u *)local_b0;
                    v63 = v63 + 16;
                    v64 = v90;
                } while (v64 < v91);
                v62 = v91;
            }
            if (v62 >= 1) {
                v92 = 0;
                v93 = v62;
                do {
                    v94 = local_b8 + v92;
                    *(uint64_u *)(v94 + 8) = 0;
                    v95 = *(uint64_u *)v94;
                    if (v95 != 0) {
                        sub_140324820(v95) /* likely */;
                        *(uint64_u *)v94 = 0;
                    }
                    v92 = v92 + 16;
                    v93 = v93 - 1;
                } while (v93 != 0);
            }
            *(uint64_u *)local_b0 = 0;
            v96 = local_b8;
            if (v96 != 0) {
                sub_140324820(v96) /* likely */;
                local_b8 = 0;
            }
            *(uint64_u *)local_30 = 0;
            v97 = local_38;
            if (v97 != 0) {
                sub_140324820(v97) /* likely */;
                local_38 = 0;
            }
            v98 = *(uint32_u *)local_a0;
            if (v98 >= 1) {
                v99 = 0;
                v100 = v98;
                do {
                    v101 = local_a8 + v99;
                    *(uint64_u *)(v101 + 8) = 0;
                    v102 = *(uint64_u *)v101;
                    if (v102 != 0) {
                        sub_140324820(v102) /* likely */;
                        *(uint64_u *)v101 = 0;
                    }
                    v99 = v99 + 16;
                    v100 = v100 - 1;
                } while (v100 != 0);
            }
            *(uint64_u *)local_a0 = 0;
            v103 = local_a8;
            if (v103 != 0) {
                sub_140324820(v103) /* likely */;
                local_a8 = 0;
            }
            *(uint64_u *)local_c0 = 0;
            v104 = local_c8;
            if (v104 != 0) {
                sub_140324820(v104) /* likely */;
            }
        }
    }
    *(uint64_u *)local_80 = 0;
    v105 = local_88;
    if (v105 != 0) {
        sub_140324820(v105) /* likely */;
        local_88 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v106 = local_78;
    if (v106 != 0) {
        sub_140324820(v106) /* likely */;
    }
    return;
}
