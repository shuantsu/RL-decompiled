/* sub_14012c250 @ 0x14012c250
 * 2674 bytes, 99 blocks, 596 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14012ccd0, unwind sub_14012cd70, unwind sub_14012cdf0, unwind sub_14012ce90, unwind sub_14012cf30, unwind sub_14012cfd0, unwind sub_14012d070, unwind sub_14012d110 (+8)
 * calls:
 *   0x14012c285 (indirect)
 *   0x14012c294 sub_14012d970
 *   0x14012c2aa sub_140092130
 *   0x14012c2c5 (indirect)
 *   0x14012c2ce sub_14012d970
 *   0x14012c303 (indirect)
 *   0x14012c30b (indirect)
 *   0x14012c326 class_141fff7e0::class_141fff7e0 (7)
 *   0x14012c342 (indirect)
 *   0x14012c34c (indirect)
 *   0x14012c363 sub_1400a7eb0
 *   0x14012c441 free (import)
 *   0x14012c511 free (import)
 *   0x14012c598 free (import)
 *   0x14012c5b9 (indirect)
 *   0x14012c5d6 (indirect)
 *   0x14012c613 sub_14008e710
 *   0x14012c632 (indirect)
 *   0x14012c649 sub_1400bc250
 *   0x14012c661 sub_1400bc250
 *   0x14012c678 (indirect)
 *   0x14012c6ac sub_14008e710
 *   0x14012c74b class_141c3bf80::class_141c3bf80 (2)
 *   0x14012c766 _CxxThrowException (import)
 *   0x14012c854 memmove (import)
 *   0x14012c885 sub_14008e710
 *   0x14012c91b memmove (import)
 *   0x14012c929 memcpy (import)
 *   0x14012c940 memcpy (import)
 *   0x14012c9b5 sub_14008e710
 *   0x14012cac6 memmove (import)
 *   0x14012caf4 sub_14008e710
 *   0x14012cb80 memmove (import)
 *   0x14012cb8e memcpy (import)
 *   0x14012cba5 memcpy (import)
 *   0x14012cc0e sub_14008e710
 *   0x14012cca0 class_141c3bf80::class_141c3bf80 (2)
 *   0x14012ccbb _CxxThrowException (import)
 * structure: 44 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141ffec18 " exceeds the maximum of "
 *   0x142006860 ": this key is too short to encrypt any messages"
 *   0x142006890 " for this public key"
 *   0x1420068a5 ": message length of "
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: void sub_14012c250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14012b110_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14012c250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012c250_0) == 24, "");

// 0x14012c250 sub_14012c250 (2674 bytes)
// likely: that there is no result (heuristic)
void sub_14012c250(struct s_14012c250_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9, v12, v13, v14, v15, v17, v18, v19, v22, v23, v24, v25, v27, v29,
        v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v58, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v82, v84, v85, v86, v87, v88, v89, v90, v92, v93, v94,
        v95, v96, v97, v98;
    void *v3, *v5, *v10, *v11, *v16, *v20, *v21, *v26, *v28, *v33;
    uint128_t v42, v57, v59, v67, v81, v83, v91, v99;
    uint64_t local_200;
    uint64_t local_1c0;
    uint64_t local_180;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[16];
    uint8_t local_150[16];
    uint64_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (VCALL(a1, 5)(a1) /* likely */ >= a4) {
        v1 = (sub_14012d970(a1) + 7) >> 3;
        local_140 = v1;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = sub_140092130(v1) /* likely */;
        }
        local_50 = v2;
        v3 = (void *)VCALL(&a1->f0x10_64, 3)((void *)a1 + 16) /* likely */;
        v4 = sub_14012d970(a1);
        VCALL(v3, 3)(v3, a2, a3, a4, local_50, v4, a6) /* likely */;
        v5 = (void *)VCALL(&a1->f0x10_64, 2)((void *)a1 + 16) /* likely */;
        class_141fff7e0__ctor_7((struct class_141fff7e0 *)local_88, local_50, local_140, 0);
        VCALL(v5, 5)(v5, local_d8, a2, local_88) /* likely */;
        v6 = VCALL(a1, 4)(a1) /* likely */;
        sub_1400a7eb0(local_d8, a5, v6, 0);
        *(ptr_u *)local_d8 = (void *)&g_141fff7e0;
        v7 = *(uint64_u *)local_c8;
        v8 = *(uint64_u *)&local_c8[8];
        v9 = v7 < v8 ? v7 : v8;
        v10 = (void *)local_b8;
        if (v9 != 0) {
            v11 = v10 + (v9 << 3);
            v12 = v9 & 7;
            if (v12 == 0) {
                v13 = v9;
            } else {
                v14 = 0;
                do {
                    v11 = v11 - 8;
                    *(uint64_u *)v11 = 0;
                    v14 = v14 + 1;
                } while (v12 != v14);
                v13 = v9 - v14;
            }
            if (v9 - 1 >= 7) {
                v15 = 0;
                do {
                    v16 = v11 + (v15 << 3);
                    *(uint64_u *)(v16 - 8) = 0;
                    *(uint64_u *)(v16 - 16) = 0;
                    *(uint64_u *)(v16 - 24) = 0;
                    *(uint64_u *)(v16 - 32) = 0;
                    *(uint64_u *)(v16 - 40) = 0;
                    *(uint64_u *)(v16 - 48) = 0;
                    *(uint64_u *)(v16 - 56) = 0;
                    *(uint64_u *)(v16 - 64) = 0;
                    v15 = v15 - 8;
                } while (-v13 != v15);
            }
        }
        free(v10) /* likely */;
        *(ptr_u *)local_88 = (void *)&g_141fff7e0;
        v17 = *(uint64_u *)local_78;
        v18 = *(uint64_u *)&local_78[8];
        v19 = v17 < v18 ? v17 : v18;
        v20 = (void *)local_68;
        if (v19 != 0) {
            v21 = v20 + (v19 << 3);
            v22 = v19 & 7;
            if (v22 == 0) {
                v23 = v19;
            } else {
                v24 = 0;
                do {
                    v21 = v21 - 8;
                    *(uint64_u *)v21 = 0;
                    v24 = v24 + 1;
                } while (v22 != v24);
                v23 = v19 - v24;
            }
            if (v19 - 1 >= 7) {
                v25 = 0;
                do {
                    v26 = v21 + (v25 << 3);
                    *(uint64_u *)(v26 - 8) = 0;
                    *(uint64_u *)(v26 - 16) = 0;
                    *(uint64_u *)(v26 - 24) = 0;
                    *(uint64_u *)(v26 - 32) = 0;
                    *(uint64_u *)(v26 - 40) = 0;
                    *(uint64_u *)(v26 - 48) = 0;
                    *(uint64_u *)(v26 - 56) = 0;
                    *(uint64_u *)(v26 - 64) = 0;
                    v25 = v25 - 8;
                } while (-v23 != v25);
            }
        }
        free(v20) /* likely */;
        v27 = local_140;
        if (v27 == 0) {
            free(local_50) /* likely */;
            return;
        }
        v28 = (void *)(local_50 + v27);
        v29 = v27 & 7;
        if (v29 == 0) {
            v30 = v27;
        } else {
            v31 = 0;
            do {
                v28 = v28 - 1;
                *(uint8_t *)v28 = 0;
                v31 = v31 + 1;
            } while (v29 != v31);
            v30 = v27 - v31;
        }
        if (v27 - 1 >= 7) {
            v32 = 0;
            do {
                v33 = v28 + v32;
                *(uint8_t *)(v33 - 1) = 0;
                *(uint8_t *)(v33 - 2) = 0;
                *(uint8_t *)(v33 - 3) = 0;
                *(uint8_t *)(v33 - 4) = 0;
                *(uint8_t *)(v33 - 5) = 0;
                *(uint8_t *)(v33 - 6) = 0;
                *(uint8_t *)(v33 - 7) = 0;
                *(uint8_t *)(v33 - 8) = 0;
                v32 = v32 - 8;
            } while (-v30 != v32);
        }
        free(local_50) /* likely */;
        return;
    }
    if (VCALL(a1, 5)(a1) /* likely */ != 0) {
        v34 = VCALL(a1, 5)(a1) /* likely */;
        local_50 = (uint64_t)local_160;
        sub_1400bc250(local_160, v34, 10);
        sub_1400bc250(local_a8, a4, 10);
        VCALL(&a1->f0x8_64, 2)((void *)a1 + 8, &local_180) /* likely */;
        v35 = local_170;
        v36 = local_168;
        if (v36 - v35 > 19) {
            local_170 = v35 + 20;
            if (v36 < 16) {
                v37 = (uint64_t)&local_180;
            } else {
                v37 = local_180;
            }
            v38 = v37 + v35;
            *(uint64_u *)v38 = 0x67617373656d203a;
            *(uint64_u *)((void *)v38 + 8) = 0x6874676e656c2065;
            *(uint32_u *)(v38 + 16) = 0x20666f20;
            *(uint8_t *)(v38 + 20) = 0;
            v39 = (uint64_t)&local_180;
            v40 = (uint64_t)&local_170;
            v41 = (uint64_t)&local_168;
        } else {
            v39 = sub_14008e710(&local_180, 20, __noarg, ": message length of ", 20);
            v40 = v39 + 16;
            v41 = v39 + 24;
        }
        v42 = *(uint128_u *)v39;
        *(uint128_u *)local_e8 = *(uint128_u *)(v39 + 16);
        *(uint128_u *)local_f8 = v42;
        *(uint64_u *)v40 = 0;
        *(uint64_u *)v41 = 15;
        *(uint8_t *)v39 = 0;
        v43 = *(uint64_u *)local_98;
        v44 = *(uint64_u *)&local_98[8];
        v45 = *(uint64_u *)local_e8;
        v46 = *(uint64_u *)&local_e8[8];
        if (v43 <= v46 - v45) {
            if (v44 < 16) {
                v47 = (uint64_t)local_a8;
            } else {
                v47 = *(uint64_u *)local_a8;
            }
            v48 = v45 + v43;
            *(uint64_u *)local_e8 = v48;
            if (v46 < 16) {
                v49 = (uint64_t)local_f8;
            } else {
                v49 = *(uint64_u *)local_f8;
            }
            memmove(v45 + v49, v47, v43) /* likely */;
            *(uint8_t *)(v49 + v48) = 0;
            v50 = (uint64_t)local_f8;
            v51 = (uint64_t)local_e8;
            v52 = (uint64_t)&local_e8[8];
        } else {
            if (v44 - v43 >= v45) {
                if (v46 < 16) {
                    v53 = (uint64_t)local_f8;
                } else {
                    v53 = *(uint64_u *)local_f8;
                }
                *(uint64_u *)local_98 = v45 + v43;
                if (v44 < 16) {
                    v54 = (uint64_t)local_a8;
                } else {
                    v54 = *(uint64_u *)local_a8;
                }
                v55 = v53 + v45;
                if (v55 <= v54 || v54 + v43 < v53) {
                    v56 = v45;
                } else if (v54 > v53) {
                    v56 = v54 - v53;
                } else {
                    v56 = 0;
                }
                memmove(v54 + v45, v54, v43 + 1) /* likely */;
                memcpy(v54, v53, v56) /* likely */;
                memcpy(v54 + v56, v55 + v56, v45 - v56) /* likely */;
                v57 = *(uint128_u *)local_98;
                *(uint128_u *)local_118 = *(uint128_u *)local_a8;
                *(uint128_u *)local_108 = v57;
                *(uint64_u *)local_98 = 0;
                *(uint64_u *)&local_98[8] = 15;
                *(uint8_t *)local_a8 = 0;
                goto L_b64;
            }
            if (v44 < 16) {
                v58 = (uint64_t)local_a8;
            } else {
                v58 = *(uint64_u *)local_a8;
            }
            v50 = sub_14008e710(local_f8, v43, v43, v58, v43);
            v51 = v50 + 16;
            v52 = v50 + 24;
        }
        v59 = *(uint128_u *)v50;
        *(uint128_u *)local_108 = *(uint128_u *)(v50 + 16);
        *(uint128_u *)local_118 = v59;
        *(uint64_u *)v51 = 0;
        *(uint64_u *)v52 = 15;
        *(uint8_t *)v50 = 0;
    L_b64:
        v60 = *(uint64_u *)local_108;
        v61 = *(uint64_u *)&local_108[8];
        if (v61 - v60 > 23) {
            *(uint64_u *)local_108 = v60 + 24;
            if (v61 < 16) {
                v62 = (uint64_t)local_118;
            } else {
                v62 = *(uint64_u *)local_118;
            }
            v63 = v62 + v60;
            *(uint64_u *)(v63 + 16) = 0x20666f206d756d69;
            *(uint64_u *)v63 = 0x7364656563786520;
            *(uint64_u *)((void *)v63 + 8) = 0x78616d2065687420;
            *(uint8_t *)(v63 + 24) = 0;
            v64 = (uint64_t)local_118;
            v65 = (uint64_t)local_108;
            v66 = (uint64_t)&local_108[8];
        } else {
            v64 = sub_14008e710(local_118, 24, __noarg, " exceeds the maximum of ", 24);
            v65 = v64 + 16;
            v66 = v64 + 24;
        }
        v67 = *(uint128_u *)v64;
        *(uint128_u *)local_128 = *(uint128_u *)(v64 + 16);
        *(uint128_u *)local_138 = v67;
        *(uint64_u *)v65 = 0;
        *(uint64_u *)v66 = 15;
        *(uint8_t *)v64 = 0;
        v68 = *(uint64_u *)local_150;
        v69 = *(uint64_u *)&local_150[8];
        v70 = *(uint64_u *)local_128;
        v71 = *(uint64_u *)&local_128[8];
        if (v68 <= v71 - v70) {
            if (v69 >= 16) {
                local_50 = *(uint64_u *)local_160;
            }
            v72 = v70 + v68;
            *(uint64_u *)local_128 = v72;
            if (v71 < 16) {
                v73 = (uint64_t)local_138;
            } else {
                v73 = *(uint64_u *)local_138;
            }
            memmove(v70 + v73, local_50, v68) /* likely */;
            *(uint8_t *)(v73 + v72) = 0;
            v74 = (uint64_t)local_138;
            v75 = (uint64_t)local_128;
            v76 = (uint64_t)&local_128[8];
        } else {
            if (v69 - v68 >= v70) {
                if (v71 < 16) {
                    v77 = (uint64_t)local_138;
                } else {
                    v77 = *(uint64_u *)local_138;
                }
                *(uint64_u *)local_150 = v70 + v68;
                if (v69 < 16) {
                    v78 = (uint64_t)local_160;
                } else {
                    v78 = *(uint64_u *)local_160;
                }
                v79 = v77 + v70;
                if (v79 <= v78 || v78 + v68 < v77) {
                    v80 = v70;
                } else if (v78 > v77) {
                    v80 = v78 - v77;
                } else {
                    v80 = 0;
                }
                memmove(v78 + v70, v78, v68 + 1) /* likely */;
                memcpy(v78, v77, v80) /* likely */;
                memcpy(v78 + v80, v79 + v80, v70 - v80) /* likely */;
                v81 = *(uint128_u *)local_150;
                *(uint128_u *)local_88 = *(uint128_u *)local_160;
                *(uint128_u *)local_78 = v81;
                *(uint64_u *)local_150 = 0;
                *(uint64_u *)&local_150[8] = 15;
                *(uint8_t *)local_160 = 0;
                goto L_b92;
            }
            if (v69 < 16) {
                v82 = (uint64_t)local_160;
            } else {
                v82 = *(uint64_u *)local_160;
            }
            v74 = sub_14008e710(local_138, v68, v68, v82, v68);
            v75 = v74 + 16;
            v76 = v74 + 24;
        }
        v83 = *(uint128_u *)v74;
        *(uint128_u *)local_78 = *(uint128_u *)(v74 + 16);
        *(uint128_u *)local_88 = v83;
        *(uint64_u *)v75 = 0;
        *(uint64_u *)v76 = 15;
        *(uint8_t *)v74 = 0;
    L_b92:
        v84 = *(uint64_u *)local_78;
        v85 = *(uint64_u *)&local_78[8];
        if (v85 - v84 > 19) {
            *(uint64_u *)local_78 = v84 + 20;
            if (v85 < 16) {
                v86 = (uint64_t)local_88;
            } else {
                v86 = *(uint64_u *)local_88;
            }
            v87 = v86 + v84;
            *(uint64_u *)v87 = 0x69687420726f6620;
            *(uint64_u *)((void *)v87 + 8) = 0x63696c6275702073;
            *(uint32_u *)(v87 + 16) = 0x79656b20;
            *(uint8_t *)(v87 + 20) = 0;
            v88 = (uint64_t)local_88;
            v89 = (uint64_t)local_78;
            v90 = (uint64_t)&local_78[8];
        } else {
            v88 = sub_14008e710(local_88, 20, __noarg, " for this public key", 20);
            v89 = v88 + 16;
            v90 = v88 + 24;
        }
        v91 = *(uint128_u *)v88;
        *(uint128_u *)local_c8 = *(uint128_u *)(v88 + 16);
        *(uint128_u *)local_d8 = v91;
        *(uint64_u *)v89 = 0;
        *(uint64_u *)v90 = 15;
        *(uint8_t *)v88 = 0;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_1c0, 1, local_d8);
        local_1c0 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_1c0, &g_14229ca10) /* likely */;
    } else {
        VCALL(&a1->f0x8_64, 2)((void *)a1 + 8, local_88) /* likely */;
        v92 = *(uint64_u *)local_78;
        v93 = *(uint64_u *)&local_78[8];
        if (v93 - v92 > 46) {
            *(uint64_u *)local_78 = v92 + 47;
            if (v93 < 16) {
                v94 = (uint64_t)local_88;
            } else {
                v94 = *(uint64_u *)local_88;
            }
            v95 = v94 + v92;
            *(uint64_u *)(v95 + 31) = 0x20796e6120747079;
            *(uint64_u *)((void *)(v95 + 31) + 8) = 0x736567617373656d;
            *(uint64_u *)(v95 + 16) = 0x2074726f6873206f;
            *(uint64_u *)((void *)(v95 + 16) + 8) = 0x7972636e65206f74;
            *(uint64_u *)v95 = 0x6b2073696874203a;
            *(uint64_u *)((void *)v95 + 8) = 0x6f74207369207965;
            *(uint8_t *)(v95 + 47) = 0;
            v96 = (uint64_t)local_88;
            v97 = (uint64_t)local_78;
            v98 = (uint64_t)&local_78[8];
        } else {
            v96 = sub_14008e710(local_88, 47, __noarg, ": this key is too short to encrypt any messages", 47);
            v97 = v96 + 16;
            v98 = v96 + 24;
        }
        v99 = *(uint128_u *)v96;
        *(uint128_u *)local_c8 = *(uint128_u *)(v96 + 16);
        *(uint128_u *)local_d8 = v99;
        *(uint64_u *)v97 = 0;
        *(uint64_u *)v98 = 15;
        *(uint8_t *)v96 = 0;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_200, 1, local_d8);
        local_200 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_200, &g_14229ca10) /* likely */;
    }
    __trap("ud");
}
