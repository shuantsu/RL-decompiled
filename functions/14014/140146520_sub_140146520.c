/* sub_140146520 @ 0x140146520
 * 2578 bytes, 98 blocks, 543 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140146f40, unwind sub_140147040, unwind sub_140147070, unwind sub_1401470a0, unwind sub_1401470d0, unwind sub_140147100, unwind sub_140147130, unwind sub_140147160 (+12)
 * calls:
 *   0x140146561 class_141fff7e0::class_141fff7e0 (2)
 *   0x14014656b sub_1400a1d40
 *   0x140146585 sub_1400b4cb0
 *   0x1401465b6 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401465c9 sub_1400b21d0
 *   0x1401465d8 sub_1400b21d0
 *   0x1401465e9 class_141fff7e0::class_141fff7e0 (4)
 *   0x140146603 sub_1400b21d0
 *   0x140146619 sub_1400b21d0
 *   0x14014662c sub_1400b21d0
 *   0x14014663d sub_1400b03f0
 *   0x140146654 sub_1400b41f0
 *   0x14014668d sub_1401091b0
 *   0x1401466a1 sub_1400a1aa0
 *   0x140146781 free (import)
 *   0x140146851 free (import)
 *   0x140146921 free (import)
 *   0x1401469f1 free (import)
 *   0x140146ac1 free (import)
 *   0x140146b91 free (import)
 *   0x140146c61 free (import)
 *   0x140146d31 free (import)
 *   0x140146e01 free (import)
 *   0x140146ef1 free (import)
 *   0x140146f18 sub_1400b4cb0
 * structure: 60 ifs, 0 switches, 20 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_140146520(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140146520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[44];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140146520_0) == 116, "");

// 0x140146520 sub_140146520 (2578 bytes)
// likely: the result (heuristic)
int32_t sub_140146520(struct s_140146520_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v8, *v9, *v14, *v18, *v19, *v24, *v28, *v29, *v34, *v38, *v39, *v44, *v48, *v49, *v54,
        *v58, *v59, *v64, *v68, *v69, *v74, *v78, *v79, *v84, *v88, *v89, *v94, *v98, *v99, *v104;
    uint64_t v4, v5, v6, v7, v10, v11, v12, v13, v15, v16, v17, v20, v21, v22, v23, v25, v26, v27, v30,
        v31, v32, v33, v35, v36, v37, v40, v41, v42, v43, v45, v46, v47, v50, v51, v52, v53, v55, v56,
        v57, v60, v61, v62, v63, v65, v66, v67, v70, v71, v72, v73, v75, v76, v77, v80, v81, v82, v83,
        v85, v86, v87, v90, v91, v92, v93, v95, v96, v97, v100, v101, v102, v103;
    uint64_t local_228;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_1f8;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1c8;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_198;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_78, a1->f0x10_64 + 24);
    if ((uint8_t)sub_1400a1d40(&local_78, 0) != 0) {
        if (a1->f0x40_32 != 1) {
            if ((int32_t)sub_1400b4cb0((void *)a1 + 24, &local_78) <= -1 && a1->f0x70_32 != 1) {
                v1 = (uint32_t)sub_1400b4cb0((void *)a1 + 72, &local_78) >> 31;
                if (a3 != 0) goto L_b5;
                goto L_b87;
            }
        }
    }
    if (a3 == 0) {
        v1 = 0;
    } else {
        v1 = 0;
    L_b5:
        if ((uint8_t)v1 == 0) {
            if (a3 < 2) {
                v1 = 0;
                goto L_b87;
            }
            v1 = 0;
        } else {
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_198, 27);
            v2 = (void *)a1 + 72;
            sub_1400b21d0(&local_198, &local_1c8, v2);
            sub_1400b21d0(&local_1c8, &local_1f8, v2);
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_d8, 4);
            v3 = (void *)a1 + 24;
            sub_1400b21d0(&local_d8, &local_108, v3);
            sub_1400b21d0(&local_108, &local_138, v3);
            sub_1400b21d0(&local_138, &local_168, v3);
            sub_1400b03f0(&local_168, &local_228, &local_1f8);
            sub_1400b41f0(&local_228, &local_a8, &local_78);
            if (local_80 != 1) {
                v4 = sub_1400a1aa0(&local_a8);
                v1 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            } else {
                v1 = 0;
            }
            local_a8 = (uint64_t)&g_141fff7e0;
            v5 = local_98;
            v6 = local_90;
            v7 = v5 < v6 ? v5 : v6;
            v8 = (void *)local_88;
            if (v7 != 0) {
                v9 = v8 + (v7 << 3);
                v10 = v7 & 7;
                if (v10 == 0) {
                    v11 = v7;
                } else {
                    v12 = 0;
                    do {
                        v9 = v9 - 8;
                        *(uint64_u *)v9 = 0;
                        v12 = v12 + 1;
                    } while (v10 != v12);
                    v11 = v7 - v12;
                }
                if (v7 - 1 >= 7) {
                    v13 = 0;
                    do {
                        v14 = v9 + (v13 << 3);
                        *(uint64_u *)(v14 - 8) = 0;
                        *(uint64_u *)(v14 - 16) = 0;
                        *(uint64_u *)(v14 - 24) = 0;
                        *(uint64_u *)(v14 - 32) = 0;
                        *(uint64_u *)(v14 - 40) = 0;
                        *(uint64_u *)(v14 - 48) = 0;
                        *(uint64_u *)(v14 - 56) = 0;
                        *(uint64_u *)(v14 - 64) = 0;
                        v13 = v13 - 8;
                    } while (-v11 != v13);
                }
            }
            free(v8) /* likely */;
            local_228 = (uint64_t)&g_141fff7e0;
            v15 = local_218;
            v16 = local_210;
            v17 = v15 < v16 ? v15 : v16;
            v18 = (void *)local_208;
            if (v17 != 0) {
                v19 = v18 + (v17 << 3);
                v20 = v17 & 7;
                if (v20 == 0) {
                    v21 = v17;
                } else {
                    v22 = 0;
                    do {
                        v19 = v19 - 8;
                        *(uint64_u *)v19 = 0;
                        v22 = v22 + 1;
                    } while (v20 != v22);
                    v21 = v17 - v22;
                }
                if (v17 - 1 >= 7) {
                    v23 = 0;
                    do {
                        v24 = v19 + (v23 << 3);
                        *(uint64_u *)(v24 - 8) = 0;
                        *(uint64_u *)(v24 - 16) = 0;
                        *(uint64_u *)(v24 - 24) = 0;
                        *(uint64_u *)(v24 - 32) = 0;
                        *(uint64_u *)(v24 - 40) = 0;
                        *(uint64_u *)(v24 - 48) = 0;
                        *(uint64_u *)(v24 - 56) = 0;
                        *(uint64_u *)(v24 - 64) = 0;
                        v23 = v23 - 8;
                    } while (-v21 != v23);
                }
            }
            free(v18) /* likely */;
            local_168 = (uint64_t)&g_141fff7e0;
            v25 = local_158;
            v26 = local_150;
            v27 = v25 < v26 ? v25 : v26;
            v28 = (void *)local_148;
            if (v27 != 0) {
                v29 = v28 + (v27 << 3);
                v30 = v27 & 7;
                if (v30 == 0) {
                    v31 = v27;
                } else {
                    v32 = 0;
                    do {
                        v29 = v29 - 8;
                        *(uint64_u *)v29 = 0;
                        v32 = v32 + 1;
                    } while (v30 != v32);
                    v31 = v27 - v32;
                }
                if (v27 - 1 >= 7) {
                    v33 = 0;
                    do {
                        v34 = v29 + (v33 << 3);
                        *(uint64_u *)(v34 - 8) = 0;
                        *(uint64_u *)(v34 - 16) = 0;
                        *(uint64_u *)(v34 - 24) = 0;
                        *(uint64_u *)(v34 - 32) = 0;
                        *(uint64_u *)(v34 - 40) = 0;
                        *(uint64_u *)(v34 - 48) = 0;
                        *(uint64_u *)(v34 - 56) = 0;
                        *(uint64_u *)(v34 - 64) = 0;
                        v33 = v33 - 8;
                    } while (-v31 != v33);
                }
            }
            free(v28) /* likely */;
            local_138 = (uint64_t)&g_141fff7e0;
            v35 = local_128;
            v36 = local_120;
            v37 = v35 < v36 ? v35 : v36;
            v38 = (void *)local_118;
            if (v37 != 0) {
                v39 = v38 + (v37 << 3);
                v40 = v37 & 7;
                if (v40 == 0) {
                    v41 = v37;
                } else {
                    v42 = 0;
                    do {
                        v39 = v39 - 8;
                        *(uint64_u *)v39 = 0;
                        v42 = v42 + 1;
                    } while (v40 != v42);
                    v41 = v37 - v42;
                }
                if (v37 - 1 >= 7) {
                    v43 = 0;
                    do {
                        v44 = v39 + (v43 << 3);
                        *(uint64_u *)(v44 - 8) = 0;
                        *(uint64_u *)(v44 - 16) = 0;
                        *(uint64_u *)(v44 - 24) = 0;
                        *(uint64_u *)(v44 - 32) = 0;
                        *(uint64_u *)(v44 - 40) = 0;
                        *(uint64_u *)(v44 - 48) = 0;
                        *(uint64_u *)(v44 - 56) = 0;
                        *(uint64_u *)(v44 - 64) = 0;
                        v43 = v43 - 8;
                    } while (-v41 != v43);
                }
            }
            free(v38) /* likely */;
            local_108 = (uint64_t)&g_141fff7e0;
            v45 = local_f8;
            v46 = local_f0;
            v47 = v45 < v46 ? v45 : v46;
            v48 = (void *)local_e8;
            if (v47 != 0) {
                v49 = v48 + (v47 << 3);
                v50 = v47 & 7;
                if (v50 == 0) {
                    v51 = v47;
                } else {
                    v52 = 0;
                    do {
                        v49 = v49 - 8;
                        *(uint64_u *)v49 = 0;
                        v52 = v52 + 1;
                    } while (v50 != v52);
                    v51 = v47 - v52;
                }
                if (v47 - 1 >= 7) {
                    v53 = 0;
                    do {
                        v54 = v49 + (v53 << 3);
                        *(uint64_u *)(v54 - 8) = 0;
                        *(uint64_u *)(v54 - 16) = 0;
                        *(uint64_u *)(v54 - 24) = 0;
                        *(uint64_u *)(v54 - 32) = 0;
                        *(uint64_u *)(v54 - 40) = 0;
                        *(uint64_u *)(v54 - 48) = 0;
                        *(uint64_u *)(v54 - 56) = 0;
                        *(uint64_u *)(v54 - 64) = 0;
                        v53 = v53 - 8;
                    } while (-v51 != v53);
                }
            }
            free(v48) /* likely */;
            local_d8 = (uint64_t)&g_141fff7e0;
            v55 = local_c8;
            v56 = local_c0;
            v57 = v55 < v56 ? v55 : v56;
            v58 = (void *)local_b8;
            if (v57 != 0) {
                v59 = v58 + (v57 << 3);
                v60 = v57 & 7;
                if (v60 == 0) {
                    v61 = v57;
                } else {
                    v62 = 0;
                    do {
                        v59 = v59 - 8;
                        *(uint64_u *)v59 = 0;
                        v62 = v62 + 1;
                    } while (v60 != v62);
                    v61 = v57 - v62;
                }
                if (v57 - 1 >= 7) {
                    v63 = 0;
                    do {
                        v64 = v59 + (v63 << 3);
                        *(uint64_u *)(v64 - 8) = 0;
                        *(uint64_u *)(v64 - 16) = 0;
                        *(uint64_u *)(v64 - 24) = 0;
                        *(uint64_u *)(v64 - 32) = 0;
                        *(uint64_u *)(v64 - 40) = 0;
                        *(uint64_u *)(v64 - 48) = 0;
                        *(uint64_u *)(v64 - 56) = 0;
                        *(uint64_u *)(v64 - 64) = 0;
                        v63 = v63 - 8;
                    } while (-v61 != v63);
                }
            }
            free(v58) /* likely */;
            local_1f8 = (uint64_t)&g_141fff7e0;
            v65 = local_1e8;
            v66 = local_1e0;
            v67 = v65 < v66 ? v65 : v66;
            v68 = (void *)local_1d8;
            if (v67 != 0) {
                v69 = v68 + (v67 << 3);
                v70 = v67 & 7;
                if (v70 == 0) {
                    v71 = v67;
                } else {
                    v72 = 0;
                    do {
                        v69 = v69 - 8;
                        *(uint64_u *)v69 = 0;
                        v72 = v72 + 1;
                    } while (v70 != v72);
                    v71 = v67 - v72;
                }
                if (v67 - 1 >= 7) {
                    v73 = 0;
                    do {
                        v74 = v69 + (v73 << 3);
                        *(uint64_u *)(v74 - 8) = 0;
                        *(uint64_u *)(v74 - 16) = 0;
                        *(uint64_u *)(v74 - 24) = 0;
                        *(uint64_u *)(v74 - 32) = 0;
                        *(uint64_u *)(v74 - 40) = 0;
                        *(uint64_u *)(v74 - 48) = 0;
                        *(uint64_u *)(v74 - 56) = 0;
                        *(uint64_u *)(v74 - 64) = 0;
                        v73 = v73 - 8;
                    } while (-v71 != v73);
                }
            }
            free(v68) /* likely */;
            local_1c8 = (uint64_t)&g_141fff7e0;
            v75 = local_1b8;
            v76 = local_1b0;
            v77 = v75 < v76 ? v75 : v76;
            v78 = (void *)local_1a8;
            if (v77 != 0) {
                v79 = v78 + (v77 << 3);
                v80 = v77 & 7;
                if (v80 == 0) {
                    v81 = v77;
                } else {
                    v82 = 0;
                    do {
                        v79 = v79 - 8;
                        *(uint64_u *)v79 = 0;
                        v82 = v82 + 1;
                    } while (v80 != v82);
                    v81 = v77 - v82;
                }
                if (v77 - 1 >= 7) {
                    v83 = 0;
                    do {
                        v84 = v79 + (v83 << 3);
                        *(uint64_u *)(v84 - 8) = 0;
                        *(uint64_u *)(v84 - 16) = 0;
                        *(uint64_u *)(v84 - 24) = 0;
                        *(uint64_u *)(v84 - 32) = 0;
                        *(uint64_u *)(v84 - 40) = 0;
                        *(uint64_u *)(v84 - 48) = 0;
                        *(uint64_u *)(v84 - 56) = 0;
                        *(uint64_u *)(v84 - 64) = 0;
                        v83 = v83 - 8;
                    } while (-v81 != v83);
                }
            }
            free(v78) /* likely */;
            local_198 = (uint64_t)&g_141fff7e0;
            v85 = local_188;
            v86 = local_180;
            v87 = v85 < v86 ? v85 : v86;
            v88 = (void *)local_178;
            if (v87 != 0) {
                v89 = v88 + (v87 << 3);
                v90 = v87 & 7;
                if (v90 == 0) {
                    v91 = v87;
                } else {
                    v92 = 0;
                    do {
                        v89 = v89 - 8;
                        *(uint64_u *)v89 = 0;
                        v92 = v92 + 1;
                    } while (v90 != v92);
                    v91 = v87 - v92;
                }
                if (v87 - 1 >= 7) {
                    v93 = 0;
                    do {
                        v94 = v89 + (v93 << 3);
                        *(uint64_u *)(v94 - 8) = 0;
                        *(uint64_u *)(v94 - 16) = 0;
                        *(uint64_u *)(v94 - 24) = 0;
                        *(uint64_u *)(v94 - 32) = 0;
                        *(uint64_u *)(v94 - 40) = 0;
                        *(uint64_u *)(v94 - 48) = 0;
                        *(uint64_u *)(v94 - 56) = 0;
                        *(uint64_u *)(v94 - 64) = 0;
                        v93 = v93 - 8;
                    } while (-v91 != v93);
                }
            }
            free(v88) /* likely */;
            if (a3 < 2) goto L_b87;
        }
        if ((uint8_t)v1 == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_1401091b0(a2, &local_78, 1);
        }
    }
L_b87:
    local_78 = (uint64_t)&g_141fff7e0;
    v95 = local_68;
    v96 = local_60;
    v97 = v95 < v96 ? v95 : v96;
    v98 = (void *)local_58;
    if (v97 == 0) {
        free(v98) /* likely */;
        return v1;
    }
    v99 = v98 + (v97 << 3);
    v100 = v97 & 7;
    if (v100 == 0) {
        v101 = v97;
    } else {
        v102 = 0;
        do {
            v99 = v99 - 8;
            *(uint64_u *)v99 = 0;
            v102 = v102 + 1;
        } while (v100 != v102);
        v101 = v97 - v102;
    }
    if (v97 - 1 >= 7) {
        v103 = 0;
        do {
            v104 = v99 + (v103 << 3);
            *(uint64_u *)(v104 - 8) = 0;
            *(uint64_u *)(v104 - 16) = 0;
            *(uint64_u *)(v104 - 24) = 0;
            *(uint64_u *)(v104 - 32) = 0;
            *(uint64_u *)(v104 - 40) = 0;
            *(uint64_u *)(v104 - 48) = 0;
            *(uint64_u *)(v104 - 56) = 0;
            *(uint64_u *)(v104 - 64) = 0;
            v103 = v103 - 8;
        } while (-v101 != v103);
    }
    free(v98) /* likely */;
    return v1;
}
