/* sub_140086200 @ 0x140086200
 * 2901 bytes, 120 blocks, 645 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140086d60, unwind sub_140086df0, unwind sub_140086e90, unwind sub_140086f30, unwind sub_140086fd0, unwind sub_140087060, unwind sub_140087100, unwind sub_140087180 (+6)
 * calls:
 *   0x14008623c (indirect)
 *   0x140086250 (indirect)
 *   0x140086264 (indirect)
 *   0x14008627a sub_14008d0d0
 *   0x140086291 sub_14008d290
 *   0x14008629c (indirect)
 *   0x1400862ac (indirect)
 *   0x1400862e0 sub_14008e710
 *   0x1400862fe (indirect)
 *   0x140086320 (indirect)
 *   0x140086336 sub_14008d0d0
 *   0x14008634d sub_14008d290
 *   0x140086358 (indirect)
 *   0x140086368 (indirect)
 *   0x140086398 sub_14008e710
 *   0x14008654f memmove (import)
 *   0x1400865a4 memmove (import)
 *   0x1400865f5 sub_14008e710
 *   0x14008664c sub_14008e710
 *   0x1400866e2 memmove (import)
 *   0x1400866f0 memcpy (import)
 *   0x140086707 memcpy (import)
 *   0x14008677c sub_14008e710
 *   0x140086897 memmove (import)
 *   0x140086911 memmove (import)
 *   0x14008691f memcpy (import)
 *   0x140086936 memcpy (import)
 *   0x1400869ab sub_14008e710
 *   0x140086ac9 memmove (import)
 *   0x140086b04 sub_14008e710
 *   0x140086b75 sub_14008e710
 *   0x140086be3 memmove (import)
 *   0x140086bf1 memcpy (import)
 *   0x140086c08 memcpy (import)
 *   0x140086c4e class_141c3bf80::class_141c3bf80 (2)
 *   0x140086c69 _CxxThrowException (import)
 *   0x140086cc8 memmove (import)
 *   0x140086cd6 memcpy (import)
 *   0x140086ced memcpy (import)
 *   0x140086d33 class_141c3bf80::class_141c3bf80 (2)
 *   0x140086d4e _CxxThrowException (import)
 * structure: 47 ifs, 0 switches, 0 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141ffebed " is less than the minimum of "
 *   0x141ffec0b ": IV length "
 *   0x141ffec18 " exceeds the maximum of "
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: i32@rax sub_140086200(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140086200 sub_140086200 (2901 bytes)
// likely: the result (heuristic)
int32_t sub_140086200(void *a1, int32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v27, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v51, v53, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v80, v81, v82, v83, v84, v85, v86, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102;
    void *v3, *v54;
    uint128_t v11, v26, v28, v36, v50, v52, v62, v77, v79, v87, v101, v103;
    uint64_t local_1b8;
    uint64_t local_178;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_110;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (a2 >= 0) {
        v1 = a2;
        if (v1 < (uint32_t)VCALL(a1, 9)(a1) /* likely */) {
            v2 = VCALL(a1, 9)(a1) /* likely */;
            local_f0 = (uint64_t)local_e8;
            sub_14008d0d0(local_e8, (uint32_t)v2, 10);
            sub_14008d290(local_68, (uint32_t)a2, 10);
            v3 = (void *)VCALL(a1, 13)(a1) /* likely */;
            VCALL(v3, 2)(v3, &local_110) /* likely */;
            v4 = local_100;
            v5 = local_f8;
            if (v5 - v4 > 11) {
                local_100 = v4 + 12;
                if (v5 < 16) {
                    v6 = (uint64_t)&local_110;
                } else {
                    v6 = local_110;
                }
                v7 = v6 + v4;
                *(uint64_u *)v7 = 0x6e656c205649203a;
                *(uint32_u *)(v7 + 8) = 0x20687467;
                *(uint8_t *)(v7 + 12) = 0;
                v8 = (uint64_t)&local_110;
                v9 = (uint64_t)&local_100;
                v10 = (uint64_t)&local_f8;
            } else {
                v8 = sub_14008e710(&local_110, 12, __noarg, ": IV length ", 12);
                v9 = v8 + 16;
                v10 = v8 + 24;
            }
            v11 = *(uint128_u *)v8;
            *(uint128_u *)local_78 = *(uint128_u *)(v8 + 16);
            *(uint128_u *)local_88 = v11;
            *(uint64_u *)v9 = 0;
            *(uint64_u *)v10 = 15;
            *(uint8_t *)v8 = 0;
            v12 = *(uint64_u *)local_58;
            v13 = *(uint64_u *)&local_58[8];
            v14 = *(uint64_u *)local_78;
            v15 = *(uint64_u *)&local_78[8];
            if (v12 <= v15 - v14) {
                if (v13 < 16) {
                    v16 = (uint64_t)local_68;
                } else {
                    v16 = *(uint64_u *)local_68;
                }
                v17 = v14 + v12;
                *(uint64_u *)local_78 = v17;
                if (v15 < 16) {
                    v18 = (uint64_t)local_88;
                } else {
                    v18 = *(uint64_u *)local_88;
                }
                memmove(v14 + v18, v16, v12) /* likely */;
                *(uint8_t *)(v18 + v17) = 0;
                v19 = (uint64_t)local_88;
                v20 = (uint64_t)local_78;
                v21 = (uint64_t)&local_78[8];
            } else {
                if (v13 - v12 >= v14) {
                    if (v15 < 16) {
                        v22 = (uint64_t)local_88;
                    } else {
                        v22 = *(uint64_u *)local_88;
                    }
                    *(uint64_u *)local_58 = v14 + v12;
                    if (v13 < 16) {
                        v23 = (uint64_t)local_68;
                    } else {
                        v23 = *(uint64_u *)local_68;
                    }
                    v24 = v22 + v14;
                    if (v24 <= v23 || v23 + v12 < v22) {
                        v25 = v14;
                    } else if (v23 > v22) {
                        v25 = v23 - v22;
                    } else {
                        v25 = 0;
                    }
                    memmove(v23 + v14, v23, v12 + 1) /* likely */;
                    memcpy(v23, v22, v25) /* likely */;
                    memcpy(v23 + v25, v24 + v25, v14 - v25) /* likely */;
                    v26 = *(uint128_u *)local_58;
                    *(uint128_u *)local_a8 = *(uint128_u *)local_68;
                    *(uint128_u *)local_98 = v26;
                    *(uint64_u *)local_58 = 0;
                    *(uint64_u *)&local_58[8] = 15;
                    *(uint8_t *)local_68 = 0;
                    goto L_b52;
                }
                if (v13 < 16) {
                    v27 = (uint64_t)local_68;
                } else {
                    v27 = *(uint64_u *)local_68;
                }
                v19 = sub_14008e710(local_88, v12, v12, v27, v12);
                v20 = v19 + 16;
                v21 = v19 + 24;
            }
            v28 = *(uint128_u *)v19;
            *(uint128_u *)local_98 = *(uint128_u *)(v19 + 16);
            *(uint128_u *)local_a8 = v28;
            *(uint64_u *)v20 = 0;
            *(uint64_u *)v21 = 15;
            *(uint8_t *)v19 = 0;
        L_b52:
            v29 = *(uint64_u *)local_98;
            v30 = *(uint64_u *)&local_98[8];
            if (v30 - v29 > 28) {
                *(uint64_u *)local_98 = v29 + 29;
                if (v30 < 16) {
                    v31 = (uint64_t)local_a8;
                } else {
                    v31 = *(uint64_u *)local_a8;
                }
                v32 = v31 + v29;
                *(uint64_u *)(v32 + 13) = 0x6e696d2065687420;
                *(uint64_u *)((void *)(v32 + 13) + 8) = 0x20666f206d756d69;
                *(uint64_u *)v32 = 0x7373656c20736920;
                *(uint64_u *)((void *)v32 + 8) = 0x6874206e61687420;
                *(uint8_t *)(v32 + 29) = 0;
                v33 = (uint64_t)local_a8;
                v34 = (uint64_t)local_98;
                v35 = (uint64_t)&local_98[8];
            } else {
                v33 = sub_14008e710(local_a8, 29, __noarg, " is less than the minimum of ", 29);
                v34 = v33 + 16;
                v35 = v33 + 24;
            }
            v36 = *(uint128_u *)v33;
            *(uint128_u *)local_b8 = *(uint128_u *)(v33 + 16);
            *(uint128_u *)local_c8 = v36;
            *(uint64_u *)v34 = 0;
            *(uint64_u *)v35 = 15;
            *(uint8_t *)v33 = 0;
            v37 = *(uint64_u *)local_d8;
            v38 = *(uint64_u *)&local_d8[8];
            v39 = *(uint64_u *)local_b8;
            v40 = *(uint64_u *)&local_b8[8];
            if (v37 <= v40 - v39) {
                if (v38 >= 16) {
                    local_f0 = *(uint64_u *)local_e8;
                }
                v41 = v39 + v37;
                *(uint64_u *)local_b8 = v41;
                if (v40 < 16) {
                    v42 = (uint64_t)local_c8;
                } else {
                    v42 = *(uint64_u *)local_c8;
                }
                memmove(v39 + v42, local_f0, v37) /* likely */;
                *(uint8_t *)(v42 + v41) = 0;
                v43 = (uint64_t)local_c8;
                v44 = (uint64_t)local_b8;
                v45 = (uint64_t)&local_b8[8];
            } else {
                if (v38 - v37 >= v39) {
                    if (v40 < 16) {
                        v46 = (uint64_t)local_c8;
                    } else {
                        v46 = *(uint64_u *)local_c8;
                    }
                    *(uint64_u *)local_d8 = v39 + v37;
                    if (v38 < 16) {
                        v47 = (uint64_t)local_e8;
                    } else {
                        v47 = *(uint64_u *)local_e8;
                    }
                    v48 = v46 + v39;
                    if (v48 <= v47 || v47 + v37 < v46) {
                        v49 = v39;
                    } else if (v47 > v46) {
                        v49 = v47 - v46;
                    } else {
                        v49 = 0;
                    }
                    memmove(v47 + v39, v47, v37 + 1) /* likely */;
                    memcpy(v47, v46, v49) /* likely */;
                    memcpy(v47 + v49, v48 + v49, v39 - v49) /* likely */;
                    v50 = *(uint128_u *)local_d8;
                    local_138 = *(uint128_u *)local_e8;
                    local_128 = v50;
                    *(uint64_u *)local_d8 = 0;
                    *(uint64_u *)&local_d8[8] = 15;
                    *(uint8_t *)local_e8 = 0;
                    goto L_b108;
                }
                if (v38 < 16) {
                    v51 = (uint64_t)local_e8;
                } else {
                    v51 = *(uint64_u *)local_e8;
                }
                v43 = sub_14008e710(local_c8, v37, v37, v51, v37);
                v44 = v43 + 16;
                v45 = v43 + 24;
            }
            v52 = *(uint128_u *)v43;
            local_128 = *(uint128_u *)(v43 + 16);
            local_138 = v52;
            *(uint64_u *)v44 = 0;
            *(uint64_u *)v45 = 15;
            *(uint8_t *)v43 = 0;
        L_b108:
            class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_1b8, 1, &local_138);
            local_1b8 = (uint64_t)&g_141c3bf80;
            _CxxThrowException(&local_1b8, &g_14229ca10) /* likely */;
        } else {
            if (v1 <= (uint32_t)VCALL(a1, 10)(a1) /* likely */) {
                return v1;
            }
            v53 = VCALL(a1, 10)(a1) /* likely */;
            local_f0 = (uint64_t)local_e8;
            sub_14008d0d0(local_e8, (uint32_t)v53, 10);
            sub_14008d290(local_68, (uint32_t)a2, 10);
            v54 = (void *)VCALL(a1, 13)(a1) /* likely */;
            VCALL(v54, 2)(v54, &local_110) /* likely */;
            v55 = local_100;
            v56 = local_f8;
            if (v56 - v55 > 11) {
                local_100 = v55 + 12;
                if (v56 < 16) {
                    v57 = (uint64_t)&local_110;
                } else {
                    v57 = local_110;
                }
                v58 = v57 + v55;
                *(uint64_u *)v58 = 0x6e656c205649203a;
                *(uint32_u *)(v58 + 8) = 0x20687467;
                *(uint8_t *)(v58 + 12) = 0;
                v59 = (uint64_t)&local_110;
                v60 = (uint64_t)&local_100;
                v61 = (uint64_t)&local_f8;
            } else {
                v59 = sub_14008e710(&local_110, 12, __noarg, ": IV length ", 12);
                v60 = v59 + 16;
                v61 = v59 + 24;
            }
            v62 = *(uint128_u *)v59;
            *(uint128_u *)local_78 = *(uint128_u *)(v59 + 16);
            *(uint128_u *)local_88 = v62;
            *(uint64_u *)v60 = 0;
            *(uint64_u *)v61 = 15;
            *(uint8_t *)v59 = 0;
            v63 = *(uint64_u *)local_58;
            v64 = *(uint64_u *)&local_58[8];
            v65 = *(uint64_u *)local_78;
            v66 = *(uint64_u *)&local_78[8];
            if (v63 <= v66 - v65) {
                if (v64 < 16) {
                    v67 = (uint64_t)local_68;
                } else {
                    v67 = *(uint64_u *)local_68;
                }
                v68 = v65 + v63;
                *(uint64_u *)local_78 = v68;
                if (v66 < 16) {
                    v69 = (uint64_t)local_88;
                } else {
                    v69 = *(uint64_u *)local_88;
                }
                memmove(v65 + v69, v67, v63) /* likely */;
                *(uint8_t *)(v69 + v68) = 0;
                v70 = (uint64_t)local_88;
                v71 = (uint64_t)local_78;
                v72 = (uint64_t)&local_78[8];
            } else {
                if (v64 - v63 >= v65) {
                    if (v66 < 16) {
                        v73 = (uint64_t)local_88;
                    } else {
                        v73 = *(uint64_u *)local_88;
                    }
                    *(uint64_u *)local_58 = v65 + v63;
                    if (v64 < 16) {
                        v74 = (uint64_t)local_68;
                    } else {
                        v74 = *(uint64_u *)local_68;
                    }
                    v75 = v73 + v65;
                    if (v75 <= v74 || v74 + v63 < v73) {
                        v76 = v65;
                    } else if (v74 > v73) {
                        v76 = v74 - v73;
                    } else {
                        v76 = 0;
                    }
                    memmove(v74 + v65, v74, v63 + 1) /* likely */;
                    memcpy(v74, v73, v76) /* likely */;
                    memcpy(v74 + v76, v75 + v76, v65 - v76) /* likely */;
                    v77 = *(uint128_u *)local_58;
                    *(uint128_u *)local_a8 = *(uint128_u *)local_68;
                    *(uint128_u *)local_98 = v77;
                    *(uint64_u *)local_58 = 0;
                    *(uint64_u *)&local_58[8] = 15;
                    *(uint8_t *)local_68 = 0;
                    goto L_b77;
                }
                if (v64 < 16) {
                    v78 = (uint64_t)local_68;
                } else {
                    v78 = *(uint64_u *)local_68;
                }
                v70 = sub_14008e710(local_88, v63, v63, v78, v63);
                v71 = v70 + 16;
                v72 = v70 + 24;
            }
            v79 = *(uint128_u *)v70;
            *(uint128_u *)local_98 = *(uint128_u *)(v70 + 16);
            *(uint128_u *)local_a8 = v79;
            *(uint64_u *)v71 = 0;
            *(uint64_u *)v72 = 15;
            *(uint8_t *)v70 = 0;
        L_b77:
            v80 = *(uint64_u *)local_98;
            v81 = *(uint64_u *)&local_98[8];
            if (v81 - v80 > 23) {
                *(uint64_u *)local_98 = v80 + 24;
                if (v81 < 16) {
                    v82 = (uint64_t)local_a8;
                } else {
                    v82 = *(uint64_u *)local_a8;
                }
                v83 = v82 + v80;
                *(uint64_u *)(v83 + 16) = 0x20666f206d756d69;
                *(uint64_u *)v83 = 0x7364656563786520;
                *(uint64_u *)((void *)v83 + 8) = 0x78616d2065687420;
                *(uint8_t *)(v83 + 24) = 0;
                v84 = (uint64_t)local_a8;
                v85 = (uint64_t)local_98;
                v86 = (uint64_t)&local_98[8];
            } else {
                v84 = sub_14008e710(local_a8, 24, __noarg, " exceeds the maximum of ", 24);
                v85 = v84 + 16;
                v86 = v84 + 24;
            }
            v87 = *(uint128_u *)v84;
            *(uint128_u *)local_b8 = *(uint128_u *)(v84 + 16);
            *(uint128_u *)local_c8 = v87;
            *(uint64_u *)v85 = 0;
            *(uint64_u *)v86 = 15;
            *(uint8_t *)v84 = 0;
            v88 = *(uint64_u *)local_d8;
            v89 = *(uint64_u *)&local_d8[8];
            v90 = *(uint64_u *)local_b8;
            v91 = *(uint64_u *)&local_b8[8];
            if (v88 <= v91 - v90) {
                if (v89 >= 16) {
                    local_f0 = *(uint64_u *)local_e8;
                }
                v92 = v90 + v88;
                *(uint64_u *)local_b8 = v92;
                if (v91 < 16) {
                    v93 = (uint64_t)local_c8;
                } else {
                    v93 = *(uint64_u *)local_c8;
                }
                memmove(v90 + v93, local_f0, v88) /* likely */;
                *(uint8_t *)(v93 + v92) = 0;
                v94 = (uint64_t)local_c8;
                v95 = (uint64_t)local_b8;
                v96 = (uint64_t)&local_b8[8];
            } else {
                if (v89 - v88 >= v90) {
                    if (v91 < 16) {
                        v97 = (uint64_t)local_c8;
                    } else {
                        v97 = *(uint64_u *)local_c8;
                    }
                    *(uint64_u *)local_d8 = v90 + v88;
                    if (v89 < 16) {
                        v98 = (uint64_t)local_e8;
                    } else {
                        v98 = *(uint64_u *)local_e8;
                    }
                    v99 = v97 + v90;
                    if (v99 <= v98 || v98 + v88 < v97) {
                        v100 = v90;
                    } else if (v98 > v97) {
                        v100 = v98 - v97;
                    } else {
                        v100 = 0;
                    }
                    memmove(v98 + v90, v98, v88 + 1) /* likely */;
                    memcpy(v98, v97, v100) /* likely */;
                    memcpy(v98 + v100, v99 + v100, v90 - v100) /* likely */;
                    v101 = *(uint128_u *)local_d8;
                    local_138 = *(uint128_u *)local_e8;
                    local_128 = v101;
                    *(uint64_u *)local_d8 = 0;
                    *(uint64_u *)&local_d8[8] = 15;
                    *(uint8_t *)local_e8 = 0;
                    goto L_b118;
                }
                if (v89 < 16) {
                    v102 = (uint64_t)local_e8;
                } else {
                    v102 = *(uint64_u *)local_e8;
                }
                v94 = sub_14008e710(local_c8, v88, v88, v102, v88);
                v95 = v94 + 16;
                v96 = v94 + 24;
            }
            v103 = *(uint128_u *)v94;
            local_128 = *(uint128_u *)(v94 + 16);
            local_138 = v103;
            *(uint64_u *)v95 = 0;
            *(uint64_u *)v96 = 15;
            *(uint8_t *)v94 = 0;
        L_b118:
            class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_178, 1, &local_138);
            local_178 = (uint64_t)&g_141c3bf80;
            _CxxThrowException(&local_178, &g_14229ca10) /* likely */;
        }
        __trap("ud");
    }
    v1 = (uint32_t)VCALL(a1, 8)(a1) /* likely */;
    return v1;
}
