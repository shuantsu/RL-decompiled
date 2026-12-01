/* sub_14014c650 @ 0x14014c650
 * 3398 bytes, 109 blocks, 677 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14014d3a0, unwind sub_14014d4a0, unwind sub_14014d5a0, unwind sub_14014d5d0, unwind sub_14014d600, unwind sub_14014d700, unwind sub_14014d800, unwind sub_14014d900 (+20)
 * calls:
 *   0x14014c697 (indirect)
 *   0x14014c6b7 sub_1400e88c0
 *   0x14014c6cb sub_140143b90
 *   0x14014c6f3 class_141fff7e0::class_141fff7e0 (2)
 *   0x14014c703 class_141fff7e0::class_141fff7e0 (2)
 *   0x14014c733 (indirect)
 *   0x14014c74e (indirect)
 *   0x14014c770 class_141fff7e0::class_141fff7e0 (2)
 *   0x14014c783 class_141fff7e0::class_141fff7e0 (2)
 *   0x14014c871 free (import)
 *   0x14014c951 free (import)
 *   0x14014c976 class_141fff7e0::class_141fff7e0 (2)
 *   0x14014c986 class_141fff7e0::class_141fff7e0 (2)
 *   0x14014c9ac (indirect)
 *   0x14014c9c7 (indirect)
 *   0x14014c9e9 class_141fff7e0::class_141fff7e0 (2)
 *   0x14014c9fc class_141fff7e0::class_141fff7e0 (2)
 *   0x14014cae1 free (import)
 *   0x14014cbb1 free (import)
 *   0x14014cbe3 sub_14014c650
 *   0x14014cc0f class_141fff7e0::class_141fff7e0 (2)
 *   0x14014cc20 class_141fff7e0::class_141fff7e0 (2)
 *   0x14014cc51 (indirect)
 *   0x14014cc6c (indirect)
 *   0x14014cc89 class_141fff7e0::class_141fff7e0 (2)
 *   0x14014cc9a class_141fff7e0::class_141fff7e0 (2)
 *   0x14014cd81 free (import)
 *   0x14014ce51 free (import)
 *   0x14014cf41 free (import)
 *   0x14014d011 free (import)
 *   0x14014d0f1 free (import)
 *   0x14014d1c1 free (import)
 *   0x14014d2a1 free (import)
 *   0x14014d371 free (import)
 *   0x14014d37a sub_1400ee6b0
 * structure: 65 ifs, 0 switches, 24 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: i64@rax sub_14014c650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140143b90_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1400a7890_0; /* likely: accessed elsewhere (types.h) */

struct s_14014c650_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014c650_2) == 105, "");

struct class_142002818; /* likely: a class, its layout is in types.h */

struct s_14014c650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014c650_0) == 24, "");

struct s_14014c650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014c650_32) == 105, "");

struct s_14014c650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014c650_33) == 105, "");

struct s_14014c650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014c650_34) == 105, "");

// 0x14014c650 sub_14014c650 (3398 bytes)
// likely: the result (heuristic)
uint64_t sub_14014c650(struct s_14014c650_0 *a1, struct class_142002818 *a2, struct s_14014c650_2 *a3, struct s_1400a7890_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v6, v7, v10, v11, v12, v13, v15, v16, v17, v20, v21, v22, v23, v25, v26, v27, v30,
        v31, v32, v33, v35, v36, v37, v40, v41, v42, v43, v46, v47, v48, v51, v52, v53, v54, v56, v57,
        v58, v61, v62, v63, v64, v66, v67, v68, v71, v72, v73, v74, v76, v77, v78, v81, v82, v83, v84,
        v86, v87, v88, v91, v92, v93, v94, v96, v97, v98, v101, v102, v103, v104, v106, v107, v108, v111,
        v112, v113, v114, v116, v117, v118, v121, v122, v123, v124;
    struct s_14014c650_32 *v2;
    void *v3, *v4, *v8, *v9, *v14, *v18, *v19, *v24, *v28, *v29, *v34, *v38, *v39, *v44, *v49, *v50, *v55,
        *v59, *v60, *v65, *v69, *v70, *v75, *v79, *v80, *v85, *v89, *v90, *v95, *v99, *v100, *v105, *v109,
        *v110, *v115, *v119, *v120, *v125;
    uint8_t v45;
    uint8_t local_2e8[16];
    uint64_t local_2d8;
    uint64_t local_200;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_198;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a6;
    v2 = (struct s_14014c650_32 *)a5;
    v3 = (void *)a1->f0x10_64;
    if ((uint8_t)VCALL(v3, 24)(v3) /* likely */ == 0) {
        sub_140143b90(local_2e8, a1, 1);
        v4 = (void *)local_2d8;
        if (v2->f0x68_8 == 0) {
            VCALL(v4, 25)(v4, &local_160, (void *)v2 + 56) /* likely */;
            VCALL(v4, 25)(v4, &local_f0, (void *)v2 + 8) /* likely */;
            local_1d0 = (uint64_t)&g_142002818;
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_1c8, &local_f0);
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_198, &local_160);
            local_168 = 0;
            local_f0 = (uint64_t)&g_141fff7e0;
            v5 = local_e0;
            v6 = local_d8;
            v7 = v5 < v6 ? v5 : v6;
            v8 = (void *)local_d0;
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
            local_160 = (uint64_t)&g_141fff7e0;
            v15 = local_150;
            v16 = local_148;
            v17 = v15 < v16 ? v15 : v16;
            v18 = (void *)local_140;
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
            if (a3->f0x68_8 == 0) goto L_b23;
        } else {
            local_1d0 = (uint64_t)&g_142002818;
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_1c8, (void *)v2 + 8);
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_198, (void *)v2 + 56);
            local_168 = v2->f0x68_8;
            if (a3->f0x68_8 == 0) goto L_b23;
        }
        local_f0 = (uint64_t)&g_142002818;
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_e8, (void *)a3 + 8);
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_b8, (void *)a3 + 56);
        local_88 = a3->f0x68_8;
        goto L_b40;
    L_b23:
        VCALL(v4, 25)(v4, &local_160, (void *)a3 + 56) /* likely */;
        VCALL(v4, 25)(v4, &local_80, (void *)a3 + 8) /* likely */;
        local_f0 = (uint64_t)&g_142002818;
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_e8, &local_80);
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_b8, &local_160);
        local_88 = 0;
        local_80 = (uint64_t)&g_141fff7e0;
        v25 = local_70;
        v26 = local_68;
        v27 = v25 < v26 ? v25 : v26;
        v28 = (void *)local_60;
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
        local_160 = (uint64_t)&g_141fff7e0;
        v35 = local_150;
        v36 = local_148;
        v37 = v35 < v36 ? v35 : v36;
        v38 = (void *)local_140;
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
        v1 = a6;
    L_b40:
        sub_14014c650(local_2e8, &local_160, &local_f0, a4, &local_1d0, v1) /* likely */;
        v45 = local_f8;
        local_50 = (uint64_t)a2;
        if (v45 == 0) {
            VCALL(v4, 26)(v4, &local_80, &local_128) /* likely */;
            VCALL(v4, 26)(v4, &local_200, &local_158) /* likely */;
            a2->vt = (void *)&g_142002818;
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a2 + 8), &local_200);
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a2 + 56), &local_80);
            a2 = (struct class_142002818 *)local_50;
            *(uint8_t *)((void *)a2 + 104) = 0;
            local_200 = (uint64_t)&g_141fff7e0;
            v46 = local_1f0;
            v47 = local_1e8;
            v48 = v46 < v47 ? v46 : v47;
            v49 = (void *)local_1e0;
            if (v48 != 0) {
                v50 = v49 + (v48 << 3);
                v51 = v48 & 7;
                if (v51 == 0) {
                    v52 = v48;
                } else {
                    v53 = 0;
                    do {
                        v50 = v50 - 8;
                        *(uint64_u *)v50 = 0;
                        v53 = v53 + 1;
                    } while (v51 != v53);
                    v52 = v48 - v53;
                }
                if (v48 - 1 >= 7) {
                    v54 = 0;
                    do {
                        v55 = v50 + (v54 << 3);
                        *(uint64_u *)(v55 - 8) = 0;
                        *(uint64_u *)(v55 - 16) = 0;
                        *(uint64_u *)(v55 - 24) = 0;
                        *(uint64_u *)(v55 - 32) = 0;
                        *(uint64_u *)(v55 - 40) = 0;
                        *(uint64_u *)(v55 - 48) = 0;
                        *(uint64_u *)(v55 - 56) = 0;
                        *(uint64_u *)(v55 - 64) = 0;
                        v54 = v54 - 8;
                    } while (-v52 != v54);
                }
            }
            free(v49) /* likely */;
            local_80 = (uint64_t)&g_141fff7e0;
            v56 = local_70;
            v57 = local_68;
            v58 = v56 < v57 ? v56 : v57;
            v59 = (void *)local_60;
            if (v58 != 0) {
                v60 = v59 + (v58 << 3);
                v61 = v58 & 7;
                if (v61 == 0) {
                    v62 = v58;
                } else {
                    v63 = 0;
                    do {
                        v60 = v60 - 8;
                        *(uint64_u *)v60 = 0;
                        v63 = v63 + 1;
                    } while (v61 != v63);
                    v62 = v58 - v63;
                }
                if (v58 - 1 >= 7) {
                    v64 = 0;
                    do {
                        v65 = v60 + (v64 << 3);
                        *(uint64_u *)(v65 - 8) = 0;
                        *(uint64_u *)(v65 - 16) = 0;
                        *(uint64_u *)(v65 - 24) = 0;
                        *(uint64_u *)(v65 - 32) = 0;
                        *(uint64_u *)(v65 - 40) = 0;
                        *(uint64_u *)(v65 - 48) = 0;
                        *(uint64_u *)(v65 - 56) = 0;
                        *(uint64_u *)(v65 - 64) = 0;
                        v64 = v64 - 8;
                    } while (-v62 != v64);
                }
            }
            free(v59) /* likely */;
        } else {
            a2->vt = (void *)&g_142002818;
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a2 + 8), &local_158);
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a2 + 56), &local_128);
            a2 = (struct class_142002818 *)local_50;
            *(uint8_t *)((void *)a2 + 104) = local_f8;
        }
        local_160 = (uint64_t)&g_142002818;
        local_128 = (uint64_t)&g_141fff7e0;
        v66 = local_118;
        v67 = local_110;
        v68 = v66 < v67 ? v66 : v67;
        v69 = (void *)local_108;
        if (v68 != 0) {
            v70 = v69 + (v68 << 3);
            v71 = v68 & 7;
            if (v71 == 0) {
                v72 = v68;
            } else {
                v73 = 0;
                do {
                    v70 = v70 - 8;
                    *(uint64_u *)v70 = 0;
                    v73 = v73 + 1;
                } while (v71 != v73);
                v72 = v68 - v73;
            }
            if (v68 - 1 >= 7) {
                v74 = 0;
                do {
                    v75 = v70 + (v74 << 3);
                    *(uint64_u *)(v75 - 8) = 0;
                    *(uint64_u *)(v75 - 16) = 0;
                    *(uint64_u *)(v75 - 24) = 0;
                    *(uint64_u *)(v75 - 32) = 0;
                    *(uint64_u *)(v75 - 40) = 0;
                    *(uint64_u *)(v75 - 48) = 0;
                    *(uint64_u *)(v75 - 56) = 0;
                    *(uint64_u *)(v75 - 64) = 0;
                    v74 = v74 - 8;
                } while (-v72 != v74);
            }
        }
        free(v69) /* likely */;
        local_158 = (uint64_t)&g_141fff7e0;
        v76 = local_148;
        v77 = local_140;
        v78 = v76 < v77 ? v76 : v77;
        v79 = (void *)local_138;
        if (v78 != 0) {
            v80 = v79 + (v78 << 3);
            v81 = v78 & 7;
            if (v81 == 0) {
                v82 = v78;
            } else {
                v83 = 0;
                do {
                    v80 = v80 - 8;
                    *(uint64_u *)v80 = 0;
                    v83 = v83 + 1;
                } while (v81 != v83);
                v82 = v78 - v83;
            }
            if (v78 - 1 >= 7) {
                v84 = 0;
                do {
                    v85 = v80 + (v84 << 3);
                    *(uint64_u *)(v85 - 8) = 0;
                    *(uint64_u *)(v85 - 16) = 0;
                    *(uint64_u *)(v85 - 24) = 0;
                    *(uint64_u *)(v85 - 32) = 0;
                    *(uint64_u *)(v85 - 40) = 0;
                    *(uint64_u *)(v85 - 48) = 0;
                    *(uint64_u *)(v85 - 56) = 0;
                    *(uint64_u *)(v85 - 64) = 0;
                    v84 = v84 - 8;
                } while (-v82 != v84);
            }
        }
        free(v79) /* likely */;
        local_f0 = (uint64_t)&g_142002818;
        local_b8 = (uint64_t)&g_141fff7e0;
        v86 = local_a8;
        v87 = local_a0;
        v88 = v86 < v87 ? v86 : v87;
        v89 = (void *)local_98;
        if (v88 != 0) {
            v90 = v89 + (v88 << 3);
            v91 = v88 & 7;
            if (v91 == 0) {
                v92 = v88;
            } else {
                v93 = 0;
                do {
                    v90 = v90 - 8;
                    *(uint64_u *)v90 = 0;
                    v93 = v93 + 1;
                } while (v91 != v93);
                v92 = v88 - v93;
            }
            if (v88 - 1 >= 7) {
                v94 = 0;
                do {
                    v95 = v90 + (v94 << 3);
                    *(uint64_u *)(v95 - 8) = 0;
                    *(uint64_u *)(v95 - 16) = 0;
                    *(uint64_u *)(v95 - 24) = 0;
                    *(uint64_u *)(v95 - 32) = 0;
                    *(uint64_u *)(v95 - 40) = 0;
                    *(uint64_u *)(v95 - 48) = 0;
                    *(uint64_u *)(v95 - 56) = 0;
                    *(uint64_u *)(v95 - 64) = 0;
                    v94 = v94 - 8;
                } while (-v92 != v94);
            }
        }
        free(v89) /* likely */;
        local_e8 = (uint64_t)&g_141fff7e0;
        v96 = local_d8;
        v97 = local_d0;
        v98 = v96 < v97 ? v96 : v97;
        v99 = (void *)local_c8;
        if (v98 != 0) {
            v100 = v99 + (v98 << 3);
            v101 = v98 & 7;
            if (v101 == 0) {
                v102 = v98;
            } else {
                v103 = 0;
                do {
                    v100 = v100 - 8;
                    *(uint64_u *)v100 = 0;
                    v103 = v103 + 1;
                } while (v101 != v103);
                v102 = v98 - v103;
            }
            if (v98 - 1 >= 7) {
                v104 = 0;
                do {
                    v105 = v100 + (v104 << 3);
                    *(uint64_u *)(v105 - 8) = 0;
                    *(uint64_u *)(v105 - 16) = 0;
                    *(uint64_u *)(v105 - 24) = 0;
                    *(uint64_u *)(v105 - 32) = 0;
                    *(uint64_u *)(v105 - 40) = 0;
                    *(uint64_u *)(v105 - 48) = 0;
                    *(uint64_u *)(v105 - 56) = 0;
                    *(uint64_u *)(v105 - 64) = 0;
                    v104 = v104 - 8;
                } while (-v102 != v104);
            }
        }
        free(v99) /* likely */;
        local_1d0 = (uint64_t)&g_142002818;
        local_198 = (uint64_t)&g_141fff7e0;
        v106 = local_188;
        v107 = local_180;
        v108 = v106 < v107 ? v106 : v107;
        v109 = (void *)local_178;
        if (v108 != 0) {
            v110 = v109 + (v108 << 3);
            v111 = v108 & 7;
            if (v111 == 0) {
                v112 = v108;
            } else {
                v113 = 0;
                do {
                    v110 = v110 - 8;
                    *(uint64_u *)v110 = 0;
                    v113 = v113 + 1;
                } while (v111 != v113);
                v112 = v108 - v113;
            }
            if (v108 - 1 >= 7) {
                v114 = 0;
                do {
                    v115 = v110 + (v114 << 3);
                    *(uint64_u *)(v115 - 8) = 0;
                    *(uint64_u *)(v115 - 16) = 0;
                    *(uint64_u *)(v115 - 24) = 0;
                    *(uint64_u *)(v115 - 32) = 0;
                    *(uint64_u *)(v115 - 40) = 0;
                    *(uint64_u *)(v115 - 48) = 0;
                    *(uint64_u *)(v115 - 56) = 0;
                    *(uint64_u *)(v115 - 64) = 0;
                    v114 = v114 - 8;
                } while (-v112 != v114);
            }
        }
        free(v109) /* likely */;
        local_1c8 = (uint64_t)&g_141fff7e0;
        v116 = local_1b8;
        v117 = local_1b0;
        v118 = v116 < v117 ? v116 : v117;
        v119 = (void *)local_1a8;
        if (v118 != 0) {
            v120 = v119 + (v118 << 3);
            v121 = v118 & 7;
            if (v121 == 0) {
                v122 = v118;
            } else {
                v123 = 0;
                do {
                    v120 = v120 - 8;
                    *(uint64_u *)v120 = 0;
                    v123 = v123 + 1;
                } while (v121 != v123);
                v122 = v118 - v123;
            }
            if (v118 - 1 >= 7) {
                v124 = 0;
                do {
                    v125 = v120 + (v124 << 3);
                    *(uint64_u *)(v125 - 8) = 0;
                    *(uint64_u *)(v125 - 16) = 0;
                    *(uint64_u *)(v125 - 24) = 0;
                    *(uint64_u *)(v125 - 32) = 0;
                    *(uint64_u *)(v125 - 40) = 0;
                    *(uint64_u *)(v125 - 48) = 0;
                    *(uint64_u *)(v125 - 56) = 0;
                    *(uint64_u *)(v125 - 64) = 0;
                    v124 = v124 - 8;
                } while (-v122 != v124);
            }
        }
        free(v119) /* likely */;
        sub_1400ee6b0(local_2e8);
    } else {
        sub_1400e88c0(a1, a2, a3, a4, v2, v1);
    }
    return (uint64_t)a2;
}
