/* sub_140087d20 @ 0x140087d20
 * 4450 bytes, 176 blocks, 946 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140088e90, unwind sub_140088f20, unwind sub_140088fc0, unwind sub_140089060, unwind sub_140089100, unwind sub_1400891a0, unwind sub_140089240, unwind sub_1400892c0 (+13)
 * calls:
 *   0x140087d55 (indirect)
 *   0x140087d63 (indirect)
 *   0x140087d78 (indirect)
 *   0x140087db9 (indirect)
 *   0x140087dd3 sub_1400bc250
 *   0x140087deb sub_1400bc250
 *   0x140087df6 (indirect)
 *   0x140087e09 (indirect)
 *   0x140087e46 sub_14008e710
 *   0x140087e64 (indirect)
 *   0x140087e81 sub_1400bc250
 *   0x140087e99 sub_1400bc250
 *   0x140087ea4 (indirect)
 *   0x140087eb7 (indirect)
 *   0x140087ef4 sub_14008e710
 *   0x140087f12 (indirect)
 *   0x140087f2f sub_1400bc250
 *   0x140087f47 sub_1400bc250
 *   0x140087f52 (indirect)
 *   0x140087f65 (indirect)
 *   0x140087fa2 sub_14008e710
 *   0x140088218 memmove (import)
 *   0x14008826d memmove (import)
 *   0x1400882c2 memmove (import)
 *   0x140088329 sub_14008e710
 *   0x1400883bf memmove (import)
 *   0x1400883cd memcpy (import)
 *   0x1400883e4 memcpy (import)
 *   0x140088459 sub_14008e710
 *   0x14008857d memmove (import)
 *   0x1400885b8 sub_14008e710
 *   0x14008860f sub_14008e710
 *   0x1400886cc memmove (import)
 *   0x1400886da memcpy (import)
 *   0x1400886f1 memcpy (import)
 *   0x140088766 sub_14008e710
 *   0x14008888a memmove (import)
 *   0x1400888e3 memmove (import)
 *   0x1400888f1 memcpy (import)
 *   0x140088908 memcpy (import)
 *   0x14008897d sub_14008e710
 *   0x140088aa1 memmove (import)
 *   0x140088adc sub_14008e710
 *   0x140088b6e memmove (import)
 *   0x140088b7c memcpy (import)
 *   0x140088b93 memcpy (import)
 *   0x140088bdc class_141c3bf80::class_141c3bf80 (2)
 *   0x140088bf7 _CxxThrowException (import)
 *   0x140088c17 sub_14008e710
 *   0x140088c92 sub_14008e710
 *   0x140088d2b memmove (import)
 *   0x140088d39 memcpy (import)
 *   0x140088d50 memcpy (import)
 *   0x140088d99 class_141c3bf80::class_141c3bf80 (2)
 *   0x140088db4 _CxxThrowException (import)
 *   0x140088df2 memmove (import)
 *   0x140088e00 memcpy (import)
 *   0x140088e17 memcpy (import)
 *   0x140088e60 class_141c3bf80::class_141c3bf80 (2)
 *   0x140088e7b _CxxThrowException (import)
 * tail calls:
 *   (through a pointer)
 * structure: 69 ifs, 0 switches, 0 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141ffec18 " exceeds the maximum of "
 *   0x141ffec64 ": header length "
 *   0x141ffec75 ": message length "
 *   0x141ffec87 ": footer length "
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: void sub_140087d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140087d20 sub_140087d20 (4450 bytes)
// likely: that there is no result (heuristic)
void sub_140087d20(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v26, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v50, v52, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v77, v79, v80, v81, v82, v83, v84, v85, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v103, v105, v106, v107, v108, v109, v110,
        v111, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v128,
        v130, v131, v132, v133, v134, v135, v136, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v152;
    void *v2, *v53, *v104;
    uint128_t v10, v25, v27, v35, v49, v51, v61, v76, v78, v86, v100, v102, v112, v127, v129, v137, v151,
        v153;
    uint64_t local_1f8;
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
    if (VCALL(a1, 15)(a1) /* likely */ < a2) {
        v1 = VCALL(a1, 15)(a1) /* likely */;
        local_f0 = (uint64_t)local_e8;
        sub_1400bc250(local_e8, v1, 10);
        sub_1400bc250(local_68, a2, 10);
        v2 = (void *)VCALL(a1, 13)(a1) /* likely */;
        VCALL(v2, 2)(v2, &local_110) /* likely */;
        v3 = local_100;
        v4 = local_f8;
        if (v4 - v3 > 15) {
            local_100 = v3 + 16;
            if (v4 < 16) {
                v5 = (uint64_t)&local_110;
            } else {
                v5 = local_110;
            }
            v6 = v5 + v3;
            *(uint64_u *)v6 = 0x726564616568203a;
            *(uint64_u *)((void *)v6 + 8) = 0x206874676e656c20;
            *(uint8_t *)(v6 + 16) = 0;
            v7 = (uint64_t)&local_110;
            v8 = (uint64_t)&local_100;
            v9 = (uint64_t)&local_f8;
        } else {
            v7 = sub_14008e710(&local_110, 16, __noarg, ": header length ", 16);
            v8 = v7 + 16;
            v9 = v7 + 24;
        }
        v10 = *(uint128_u *)v7;
        *(uint128_u *)local_78 = *(uint128_u *)(v7 + 16);
        *(uint128_u *)local_88 = v10;
        *(uint64_u *)v8 = 0;
        *(uint64_u *)v9 = 15;
        *(uint8_t *)v7 = 0;
        v11 = *(uint64_u *)local_58;
        v12 = *(uint64_u *)&local_58[8];
        v13 = *(uint64_u *)local_78;
        v14 = *(uint64_u *)&local_78[8];
        if (v11 <= v14 - v13) {
            if (v12 < 16) {
                v15 = (uint64_t)local_68;
            } else {
                v15 = *(uint64_u *)local_68;
            }
            v16 = v13 + v11;
            *(uint64_u *)local_78 = v16;
            if (v14 < 16) {
                v17 = (uint64_t)local_88;
            } else {
                v17 = *(uint64_u *)local_88;
            }
            memmove(v13 + v17, v15, v11) /* likely */;
            *(uint8_t *)(v17 + v16) = 0;
            v18 = (uint64_t)local_88;
            v19 = (uint64_t)local_78;
            v20 = (uint64_t)&local_78[8];
        } else {
            if (v12 - v11 >= v13) {
                if (v14 < 16) {
                    v21 = (uint64_t)local_88;
                } else {
                    v21 = *(uint64_u *)local_88;
                }
                *(uint64_u *)local_58 = v13 + v11;
                if (v12 < 16) {
                    v22 = (uint64_t)local_68;
                } else {
                    v22 = *(uint64_u *)local_68;
                }
                v23 = v21 + v13;
                if (v23 <= v22 || v22 + v11 < v21) {
                    v24 = v13;
                } else if (v22 > v21) {
                    v24 = v22 - v21;
                } else {
                    v24 = 0;
                }
                memmove(v22 + v13, v22, v11 + 1) /* likely */;
                memcpy(v22, v21, v24) /* likely */;
                memcpy(v22 + v24, v23 + v24, v13 - v24) /* likely */;
                v25 = *(uint128_u *)local_58;
                *(uint128_u *)local_a8 = *(uint128_u *)local_68;
                *(uint128_u *)local_98 = v25;
                *(uint64_u *)local_58 = 0;
                *(uint64_u *)&local_58[8] = 15;
                *(uint8_t *)local_68 = 0;
                goto L_b64;
            }
            if (v12 < 16) {
                v26 = (uint64_t)local_68;
            } else {
                v26 = *(uint64_u *)local_68;
            }
            v18 = sub_14008e710(local_88, v11, v11, v26, v11);
            v19 = v18 + 16;
            v20 = v18 + 24;
        }
        v27 = *(uint128_u *)v18;
        *(uint128_u *)local_98 = *(uint128_u *)(v18 + 16);
        *(uint128_u *)local_a8 = v27;
        *(uint64_u *)v19 = 0;
        *(uint64_u *)v20 = 15;
        *(uint8_t *)v18 = 0;
    L_b64:
        v28 = *(uint64_u *)local_98;
        v29 = *(uint64_u *)&local_98[8];
        if (v29 - v28 > 23) {
            *(uint64_u *)local_98 = v28 + 24;
            if (v29 < 16) {
                v30 = (uint64_t)local_a8;
            } else {
                v30 = *(uint64_u *)local_a8;
            }
            v31 = v30 + v28;
            *(uint64_u *)(v31 + 16) = 0x20666f206d756d69;
            *(uint64_u *)v31 = 0x7364656563786520;
            *(uint64_u *)((void *)v31 + 8) = 0x78616d2065687420;
            *(uint8_t *)(v31 + 24) = 0;
            v32 = (uint64_t)local_a8;
            v33 = (uint64_t)local_98;
            v34 = (uint64_t)&local_98[8];
        } else {
            v32 = sub_14008e710(local_a8, 24, __noarg, " exceeds the maximum of ", 24);
            v33 = v32 + 16;
            v34 = v32 + 24;
        }
        v35 = *(uint128_u *)v32;
        *(uint128_u *)local_b8 = *(uint128_u *)(v32 + 16);
        *(uint128_u *)local_c8 = v35;
        *(uint64_u *)v33 = 0;
        *(uint64_u *)v34 = 15;
        *(uint8_t *)v32 = 0;
        v36 = *(uint64_u *)local_d8;
        v37 = *(uint64_u *)&local_d8[8];
        v38 = *(uint64_u *)local_b8;
        v39 = *(uint64_u *)&local_b8[8];
        if (v36 <= v39 - v38) {
            if (v37 >= 16) {
                local_f0 = *(uint64_u *)local_e8;
            }
            v40 = v38 + v36;
            *(uint64_u *)local_b8 = v40;
            if (v39 < 16) {
                v41 = (uint64_t)local_c8;
            } else {
                v41 = *(uint64_u *)local_c8;
            }
            memmove(v38 + v41, local_f0, v36) /* likely */;
            *(uint8_t *)(v41 + v40) = 0;
            v42 = (uint64_t)local_c8;
            v43 = (uint64_t)local_b8;
            v44 = (uint64_t)&local_b8[8];
        } else {
            if (v37 - v36 >= v38) {
                if (v39 < 16) {
                    v45 = (uint64_t)local_c8;
                } else {
                    v45 = *(uint64_u *)local_c8;
                }
                *(uint64_u *)local_d8 = v38 + v36;
                if (v37 < 16) {
                    v46 = (uint64_t)local_e8;
                } else {
                    v46 = *(uint64_u *)local_e8;
                }
                v47 = v45 + v38;
                if (v47 <= v46 || v46 + v36 < v45) {
                    v48 = v38;
                } else if (v46 > v45) {
                    v48 = v46 - v45;
                } else {
                    v48 = 0;
                }
                memmove(v46 + v38, v46, v36 + 1) /* likely */;
                memcpy(v46, v45, v48) /* likely */;
                memcpy(v46 + v48, v47 + v48, v38 - v48) /* likely */;
                v49 = *(uint128_u *)local_d8;
                local_138 = *(uint128_u *)local_e8;
                local_128 = v49;
                *(uint64_u *)local_d8 = 0;
                *(uint64_u *)&local_d8[8] = 15;
                *(uint8_t *)local_e8 = 0;
                goto L_b148;
            }
            if (v37 < 16) {
                v50 = (uint64_t)local_e8;
            } else {
                v50 = *(uint64_u *)local_e8;
            }
            v42 = sub_14008e710(local_c8, v36, v36, v50, v36);
            v43 = v42 + 16;
            v44 = v42 + 24;
        }
        v51 = *(uint128_u *)v42;
        local_128 = *(uint128_u *)(v42 + 16);
        local_138 = v51;
        *(uint64_u *)v43 = 0;
        *(uint64_u *)v44 = 15;
        *(uint8_t *)v42 = 0;
    L_b148:
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_1f8, 1, &local_138);
        local_1f8 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_1f8, &g_14229ca10) /* likely */;
    } else if (VCALL(a1, 16)(a1) /* likely */ < a3) {
        v52 = VCALL(a1, 16)(a1) /* likely */;
        local_f0 = (uint64_t)local_e8;
        sub_1400bc250(local_e8, v52, 10);
        sub_1400bc250(local_68, a3, 10);
        v53 = (void *)VCALL(a1, 13)(a1) /* likely */;
        VCALL(v53, 2)(v53, &local_110) /* likely */;
        v54 = local_100;
        v55 = local_f8;
        if (v55 - v54 > 16) {
            local_100 = v54 + 17;
            if (v55 < 16) {
                v56 = (uint64_t)&local_110;
            } else {
                v56 = local_110;
            }
            v57 = v56 + v54;
            *(uint64_u *)v57 = 0x67617373656d203a;
            *(uint64_u *)((void *)v57 + 8) = 0x6874676e656c2065;
            *(uint8_t *)(v57 + 16) = 32;
            *(uint8_t *)(v57 + 17) = 0;
            v58 = (uint64_t)&local_110;
            v59 = (uint64_t)&local_100;
            v60 = (uint64_t)&local_f8;
        } else {
            v58 = sub_14008e710(&local_110, 17, __noarg, ": message length ", 17);
            v59 = v58 + 16;
            v60 = v58 + 24;
        }
        v61 = *(uint128_u *)v58;
        *(uint128_u *)local_78 = *(uint128_u *)(v58 + 16);
        *(uint128_u *)local_88 = v61;
        *(uint64_u *)v59 = 0;
        *(uint64_u *)v60 = 15;
        *(uint8_t *)v58 = 0;
        v62 = *(uint64_u *)local_58;
        v63 = *(uint64_u *)&local_58[8];
        v64 = *(uint64_u *)local_78;
        v65 = *(uint64_u *)&local_78[8];
        if (v62 <= v65 - v64) {
            if (v63 < 16) {
                v66 = (uint64_t)local_68;
            } else {
                v66 = *(uint64_u *)local_68;
            }
            v67 = v64 + v62;
            *(uint64_u *)local_78 = v67;
            if (v65 < 16) {
                v68 = (uint64_t)local_88;
            } else {
                v68 = *(uint64_u *)local_88;
            }
            memmove(v64 + v68, v66, v62) /* likely */;
            *(uint8_t *)(v68 + v67) = 0;
            v69 = (uint64_t)local_88;
            v70 = (uint64_t)local_78;
            v71 = (uint64_t)&local_78[8];
        } else {
            if (v63 - v62 >= v64) {
                if (v65 < 16) {
                    v72 = (uint64_t)local_88;
                } else {
                    v72 = *(uint64_u *)local_88;
                }
                *(uint64_u *)local_58 = v64 + v62;
                if (v63 < 16) {
                    v73 = (uint64_t)local_68;
                } else {
                    v73 = *(uint64_u *)local_68;
                }
                v74 = v72 + v64;
                if (v74 <= v73 || v73 + v62 < v72) {
                    v75 = v64;
                } else if (v73 > v72) {
                    v75 = v73 - v72;
                } else {
                    v75 = 0;
                }
                memmove(v73 + v64, v73, v62 + 1) /* likely */;
                memcpy(v73, v72, v75) /* likely */;
                memcpy(v73 + v75, v74 + v75, v64 - v75) /* likely */;
                v76 = *(uint128_u *)local_58;
                *(uint128_u *)local_a8 = *(uint128_u *)local_68;
                *(uint128_u *)local_98 = v76;
                *(uint64_u *)local_58 = 0;
                *(uint64_u *)&local_58[8] = 15;
                *(uint8_t *)local_68 = 0;
                goto L_b98;
            }
            if (v63 < 16) {
                v77 = (uint64_t)local_68;
            } else {
                v77 = *(uint64_u *)local_68;
            }
            v69 = sub_14008e710(local_88, v62, v62, v77, v62);
            v70 = v69 + 16;
            v71 = v69 + 24;
        }
        v78 = *(uint128_u *)v69;
        *(uint128_u *)local_98 = *(uint128_u *)(v69 + 16);
        *(uint128_u *)local_a8 = v78;
        *(uint64_u *)v70 = 0;
        *(uint64_u *)v71 = 15;
        *(uint8_t *)v69 = 0;
    L_b98:
        v79 = *(uint64_u *)local_98;
        v80 = *(uint64_u *)&local_98[8];
        if (v80 - v79 > 23) {
            *(uint64_u *)local_98 = v79 + 24;
            if (v80 < 16) {
                v81 = (uint64_t)local_a8;
            } else {
                v81 = *(uint64_u *)local_a8;
            }
            v82 = v81 + v79;
            *(uint64_u *)(v82 + 16) = 0x20666f206d756d69;
            *(uint64_u *)v82 = 0x7364656563786520;
            *(uint64_u *)((void *)v82 + 8) = 0x78616d2065687420;
            *(uint8_t *)(v82 + 24) = 0;
            v83 = (uint64_t)local_a8;
            v84 = (uint64_t)local_98;
            v85 = (uint64_t)&local_98[8];
        } else {
            v83 = sub_14008e710(local_a8, 24, __noarg, " exceeds the maximum of ", 24);
            v84 = v83 + 16;
            v85 = v83 + 24;
        }
        v86 = *(uint128_u *)v83;
        *(uint128_u *)local_b8 = *(uint128_u *)(v83 + 16);
        *(uint128_u *)local_c8 = v86;
        *(uint64_u *)v84 = 0;
        *(uint64_u *)v85 = 15;
        *(uint8_t *)v83 = 0;
        v87 = *(uint64_u *)local_d8;
        v88 = *(uint64_u *)&local_d8[8];
        v89 = *(uint64_u *)local_b8;
        v90 = *(uint64_u *)&local_b8[8];
        if (v87 <= v90 - v89) {
            if (v88 >= 16) {
                local_f0 = *(uint64_u *)local_e8;
            }
            v91 = v89 + v87;
            *(uint64_u *)local_b8 = v91;
            if (v90 < 16) {
                v92 = (uint64_t)local_c8;
            } else {
                v92 = *(uint64_u *)local_c8;
            }
            memmove(v89 + v92, local_f0, v87) /* likely */;
            *(uint8_t *)(v92 + v91) = 0;
            v93 = (uint64_t)local_c8;
            v94 = (uint64_t)local_b8;
            v95 = (uint64_t)&local_b8[8];
        } else {
            if (v88 - v87 >= v89) {
                if (v90 < 16) {
                    v96 = (uint64_t)local_c8;
                } else {
                    v96 = *(uint64_u *)local_c8;
                }
                *(uint64_u *)local_d8 = v89 + v87;
                if (v88 < 16) {
                    v97 = (uint64_t)local_e8;
                } else {
                    v97 = *(uint64_u *)local_e8;
                }
                v98 = v96 + v89;
                if (v98 <= v97 || v97 + v87 < v96) {
                    v99 = v89;
                } else if (v97 > v96) {
                    v99 = v97 - v96;
                } else {
                    v99 = 0;
                }
                memmove(v97 + v89, v97, v87 + 1) /* likely */;
                memcpy(v97, v96, v99) /* likely */;
                memcpy(v97 + v99, v98 + v99, v89 - v99) /* likely */;
                v100 = *(uint128_u *)local_d8;
                local_138 = *(uint128_u *)local_e8;
                local_128 = v100;
                *(uint64_u *)local_d8 = 0;
                *(uint64_u *)&local_d8[8] = 15;
                *(uint8_t *)local_e8 = 0;
                goto L_b167;
            }
            if (v88 < 16) {
                v101 = (uint64_t)local_e8;
            } else {
                v101 = *(uint64_u *)local_e8;
            }
            v93 = sub_14008e710(local_c8, v87, v87, v101, v87);
            v94 = v93 + 16;
            v95 = v93 + 24;
        }
        v102 = *(uint128_u *)v93;
        local_128 = *(uint128_u *)(v93 + 16);
        local_138 = v102;
        *(uint64_u *)v94 = 0;
        *(uint64_u *)v95 = 15;
        *(uint8_t *)v93 = 0;
    L_b167:
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_1b8, 1, &local_138);
        local_1b8 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_1b8, &g_14229ca10) /* likely */;
    } else {
        if (VCALL(a1, 17)(a1) /* likely */ >= a4) {
            VCALL(a1, 21)(a1, a2, a3, a4) /* likely */; return;
        }
        v103 = VCALL(a1, 17)(a1) /* likely */;
        local_f0 = (uint64_t)local_e8;
        sub_1400bc250(local_e8, v103, 10);
        sub_1400bc250(local_68, a4, 10);
        v104 = (void *)VCALL(a1, 13)(a1) /* likely */;
        VCALL(v104, 2)(v104, &local_110) /* likely */;
        v105 = local_100;
        v106 = local_f8;
        if (v106 - v105 > 15) {
            local_100 = v105 + 16;
            if (v106 < 16) {
                v107 = (uint64_t)&local_110;
            } else {
                v107 = local_110;
            }
            v108 = v107 + v105;
            *(uint64_u *)v108 = 0x7265746f6f66203a;
            *(uint64_u *)((void *)v108 + 8) = 0x206874676e656c20;
            *(uint8_t *)(v108 + 16) = 0;
            v109 = (uint64_t)&local_110;
            v110 = (uint64_t)&local_100;
            v111 = (uint64_t)&local_f8;
        } else {
            v109 = sub_14008e710(&local_110, 16, __noarg, ": footer length ", 16);
            v110 = v109 + 16;
            v111 = v109 + 24;
        }
        v112 = *(uint128_u *)v109;
        *(uint128_u *)local_78 = *(uint128_u *)(v109 + 16);
        *(uint128_u *)local_88 = v112;
        *(uint64_u *)v110 = 0;
        *(uint64_u *)v111 = 15;
        *(uint8_t *)v109 = 0;
        v113 = *(uint64_u *)local_58;
        v114 = *(uint64_u *)&local_58[8];
        v115 = *(uint64_u *)local_78;
        v116 = *(uint64_u *)&local_78[8];
        if (v113 <= v116 - v115) {
            if (v114 < 16) {
                v117 = (uint64_t)local_68;
            } else {
                v117 = *(uint64_u *)local_68;
            }
            v118 = v115 + v113;
            *(uint64_u *)local_78 = v118;
            if (v116 < 16) {
                v119 = (uint64_t)local_88;
            } else {
                v119 = *(uint64_u *)local_88;
            }
            memmove(v115 + v119, v117, v113) /* likely */;
            *(uint8_t *)(v119 + v118) = 0;
            v120 = (uint64_t)local_88;
            v121 = (uint64_t)local_78;
            v122 = (uint64_t)&local_78[8];
        } else {
            if (v114 - v113 >= v115) {
                if (v116 < 16) {
                    v123 = (uint64_t)local_88;
                } else {
                    v123 = *(uint64_u *)local_88;
                }
                *(uint64_u *)local_58 = v115 + v113;
                if (v114 < 16) {
                    v124 = (uint64_t)local_68;
                } else {
                    v124 = *(uint64_u *)local_68;
                }
                v125 = v123 + v115;
                if (v125 <= v124 || v124 + v113 < v123) {
                    v126 = v115;
                } else if (v124 > v123) {
                    v126 = v124 - v123;
                } else {
                    v126 = 0;
                }
                memmove(v124 + v115, v124, v113 + 1) /* likely */;
                memcpy(v124, v123, v126) /* likely */;
                memcpy(v124 + v126, v125 + v126, v115 - v126) /* likely */;
                v127 = *(uint128_u *)local_58;
                *(uint128_u *)local_a8 = *(uint128_u *)local_68;
                *(uint128_u *)local_98 = v127;
                *(uint64_u *)local_58 = 0;
                *(uint64_u *)&local_58[8] = 15;
                *(uint8_t *)local_68 = 0;
                goto L_b120;
            }
            if (v114 < 16) {
                v128 = (uint64_t)local_68;
            } else {
                v128 = *(uint64_u *)local_68;
            }
            v120 = sub_14008e710(local_88, v113, v113, v128, v113);
            v121 = v120 + 16;
            v122 = v120 + 24;
        }
        v129 = *(uint128_u *)v120;
        *(uint128_u *)local_98 = *(uint128_u *)(v120 + 16);
        *(uint128_u *)local_a8 = v129;
        *(uint64_u *)v121 = 0;
        *(uint64_u *)v122 = 15;
        *(uint8_t *)v120 = 0;
    L_b120:
        v130 = *(uint64_u *)local_98;
        v131 = *(uint64_u *)&local_98[8];
        if (v131 - v130 > 23) {
            *(uint64_u *)local_98 = v130 + 24;
            if (v131 < 16) {
                v132 = (uint64_t)local_a8;
            } else {
                v132 = *(uint64_u *)local_a8;
            }
            v133 = v132 + v130;
            *(uint64_u *)(v133 + 16) = 0x20666f206d756d69;
            *(uint64_u *)v133 = 0x7364656563786520;
            *(uint64_u *)((void *)v133 + 8) = 0x78616d2065687420;
            *(uint8_t *)(v133 + 24) = 0;
            v134 = (uint64_t)local_a8;
            v135 = (uint64_t)local_98;
            v136 = (uint64_t)&local_98[8];
        } else {
            v134 = sub_14008e710(local_a8, 24, __noarg, " exceeds the maximum of ", 24);
            v135 = v134 + 16;
            v136 = v134 + 24;
        }
        v137 = *(uint128_u *)v134;
        *(uint128_u *)local_b8 = *(uint128_u *)(v134 + 16);
        *(uint128_u *)local_c8 = v137;
        *(uint64_u *)v135 = 0;
        *(uint64_u *)v136 = 15;
        *(uint8_t *)v134 = 0;
        v138 = *(uint64_u *)local_d8;
        v139 = *(uint64_u *)&local_d8[8];
        v140 = *(uint64_u *)local_b8;
        v141 = *(uint64_u *)&local_b8[8];
        if (v138 <= v141 - v140) {
            if (v139 >= 16) {
                local_f0 = *(uint64_u *)local_e8;
            }
            v142 = v140 + v138;
            *(uint64_u *)local_b8 = v142;
            if (v141 < 16) {
                v143 = (uint64_t)local_c8;
            } else {
                v143 = *(uint64_u *)local_c8;
            }
            memmove(v140 + v143, local_f0, v138) /* likely */;
            *(uint8_t *)(v143 + v142) = 0;
            v144 = (uint64_t)local_c8;
            v145 = (uint64_t)local_b8;
            v146 = (uint64_t)&local_b8[8];
        } else {
            if (v139 - v138 >= v140) {
                if (v141 < 16) {
                    v147 = (uint64_t)local_c8;
                } else {
                    v147 = *(uint64_u *)local_c8;
                }
                *(uint64_u *)local_d8 = v140 + v138;
                if (v139 < 16) {
                    v148 = (uint64_t)local_e8;
                } else {
                    v148 = *(uint64_u *)local_e8;
                }
                v149 = v147 + v140;
                if (v149 <= v148 || v148 + v138 < v147) {
                    v150 = v140;
                } else if (v148 > v147) {
                    v150 = v148 - v147;
                } else {
                    v150 = 0;
                }
                memmove(v148 + v140, v148, v138 + 1) /* likely */;
                memcpy(v148, v147, v150) /* likely */;
                memcpy(v148 + v150, v149 + v150, v140 - v150) /* likely */;
                v151 = *(uint128_u *)local_d8;
                local_138 = *(uint128_u *)local_e8;
                local_128 = v151;
                *(uint64_u *)local_d8 = 0;
                *(uint64_u *)&local_d8[8] = 15;
                *(uint8_t *)local_e8 = 0;
                goto L_b174;
            }
            if (v139 < 16) {
                v152 = (uint64_t)local_e8;
            } else {
                v152 = *(uint64_u *)local_e8;
            }
            v144 = sub_14008e710(local_c8, v138, v138, v152, v138);
            v145 = v144 + 16;
            v146 = v144 + 24;
        }
        v153 = *(uint128_u *)v144;
        local_128 = *(uint128_u *)(v144 + 16);
        local_138 = v153;
        *(uint64_u *)v145 = 0;
        *(uint64_u *)v146 = 15;
        *(uint8_t *)v144 = 0;
    L_b174:
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_178, 1, &local_138);
        local_178 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_178, &g_14229ca10) /* likely */;
    }
    __trap("ud");
}
