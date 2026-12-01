/* sub_1400b6b20 @ 0x1400b6b20
 * 2649 bytes, 93 blocks, 540 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b7580, unwind sub_1400b7670, unwind sub_1400b7760, unwind sub_1400b7850, unwind sub_1400b7950, unwind sub_1400b7a50, unwind sub_1400b7b50, unwind sub_1400b7b80 (+8)
 * calls:
 *   0x1400b6b99 sub_1400b4cb0
 *   0x1400b6bb3 sub_1400b41f0
 *   0x1400b6bc5 sub_1400b6b20
 *   0x1400b6ca1 free (import)
 *   0x1400b6dea sub_140092130
 *   0x1400b6e33 sub_1400b0580
 *   0x1400b6e43 sub_1400b21d0
 *   0x1400b6e54 sub_1400b03f0
 *   0x1400b6e63 sub_1400b3c40
 *   0x1400b6f31 free (import)
 *   0x1400b7001 free (import)
 *   0x1400b70d1 free (import)
 *   0x1400b71a1 free (import)
 *   0x1400b7281 free (import)
 *   0x1400b72b4 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400b72c9 sub_1400c49b0
 *   0x1400b72de sub_140092130
 *   0x1400b72fb class_141fff7e0::class_141fff7e0 (12)
 *   0x1400b7328 sub_14009e5a0
 *   0x1400b7347 sub_14009ec60
 *   0x1400b7356 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400b7431 free (import)
 *   0x1400b7518 free (import)
 *   0x1400b7574 class_141fff7e0::class_141fff7e0 (2)
 * structure: 57 ifs, 0 switches, 18 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251dd00 g_14251dd00 read|write 1
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 *   0x14251de50 g_14251de50 addr|arg
 *   0x14251de80 g_14251de80 addr|arg
 * interface:
 *   signature: i64@rax sub_1400b6b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b6b20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b6b20_2) == 44, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400b6b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b6b20_0) == 40, "");

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

// 0x1400b6b20 sub_1400b6b20 (2649 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400b6b20(struct s_1400b6b20_0 *a1, struct class_141fff7e0 *a2, struct s_1400b6b20_2 *a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v11, v12, v13, v14, v16, v17, v18, v20, v21, v22, v26, v27, v28,
        v29, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v46, v47, v48, v49, v51, v52, v53, v56,
        v57, v58, v59, v61, v62, v63, v66, v67, v68, v69, v71, v72, v73, v76, v77, v78, v79, v81, v82,
        v83, v86, v87, v88, v89;
    void *v5, *v9, *v10, *v15, *v19, *v23, *v24, *v30, *v31, *v35, *v36, *v44, *v45, *v50, *v54, *v55,
        *v60, *v64, *v65, *v70, *v74, *v75, *v80, *v84, *v85, *v90;
    struct s_14009f190_1 *v25;
    uint64_t local_150;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_120;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f0;
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = a3->f0x18_64;
    if (v1 != 0) {
        if ((*(uint8_t *)a3->f0x20_64 & 1) != 0) {
            v2 = v1 << 2;
            sub_1400c49b0(v2);
            local_b0 = v2;
            if (v2 == 0) {
                v3 = 0;
            } else {
                v3 = sub_140092130(v1 << 5) /* likely */;
            }
            local_48 = v3;
            class_141fff7e0__ctor_12((struct class_141fff7e0 *)&local_78, 0, a3->f0x18_64);
            v4 = sub_14009e5a0(local_58, local_48, a1->f0x20_64, a1->f0x18_64, a3->f0x20_64, a3->f0x18_64);
            v5 = (void *)local_58;
            sub_14009ec60(v5, v5, (uint32_t)v4, a3->f0x20_64, a3->f0x18_64);
            class_141fff7e0__ctor_2(a2, &local_78);
            local_78 = (uint64_t)&g_141fff7e0;
            v6 = local_68;
            v7 = local_60;
            v8 = v6 < v7 ? v6 : v7;
            v9 = (void *)local_58;
            if (v8 != 0) {
                v10 = v9 + (v8 << 3);
                v11 = v8 & 7;
                if (v11 == 0) {
                    v12 = v8;
                } else {
                    v13 = 0;
                    do {
                        v10 = v10 - 8;
                        *(uint64_u *)v10 = 0;
                        v13 = v13 + 1;
                    } while (v11 != v13);
                    v12 = v8 - v13;
                }
                if (v8 - 1 >= 7) {
                    v14 = 0;
                    do {
                        v15 = v10 + (v14 << 3);
                        *(uint64_u *)(v15 - 8) = 0;
                        *(uint64_u *)(v15 - 16) = 0;
                        *(uint64_u *)(v15 - 24) = 0;
                        *(uint64_u *)(v15 - 32) = 0;
                        *(uint64_u *)(v15 - 40) = 0;
                        *(uint64_u *)(v15 - 48) = 0;
                        *(uint64_u *)(v15 - 56) = 0;
                        *(uint64_u *)(v15 - 64) = 0;
                        v14 = v14 - 8;
                    } while (-v12 != v14);
                }
            }
            free(v9) /* likely */;
            v16 = local_b0;
            v17 = v16 < 0x1fffffffffffffff ? v16 : 0x1fffffffffffffff;
            if (v17 == 0) {
                free(local_48) /* likely */;
                return a2;
            }
            v18 = ~v16;
            v19 = (void *)(local_48 + (v17 << 3));
            v20 = v17 & 7;
            if (v20 != 0) {
                v21 = 0;
                do {
                    v19 = v19 - 8;
                    *(uint64_u *)v19 = 0;
                    v21 = v21 + 1;
                } while (v20 != v21);
                v17 = v17 - v21;
            }
            if (0xfffffffffffffffe - (v18 < 0xe000000000000001 ? 0xe000000000000000 : v18) >= 7) {
                v22 = 0;
                do {
                    v23 = v19 + (v22 << 3);
                    *(uint64_u *)(v23 - 8) = 0;
                    *(uint64_u *)(v23 - 16) = 0;
                    *(uint64_u *)(v23 - 24) = 0;
                    *(uint64_u *)(v23 - 32) = 0;
                    *(uint64_u *)(v23 - 40) = 0;
                    *(uint64_u *)(v23 - 48) = 0;
                    *(uint64_u *)(v23 - 56) = 0;
                    *(uint64_u *)(v23 - 64) = 0;
                    v22 = v22 - 8;
                } while (-v17 != v22);
            }
            free(local_48) /* likely */;
            return a2;
        }
    }
    if (a3->f0x28_32 != 1) {
        v24 = (void *)a3->f0x20_64;
        if (*(uint64_u *)v24 == 0) {
            for (;;) {
                if (v1 == 0) {
                    v25 = (struct s_14009f190_1 *)&g_14251de50;
                    class_141fff7e0__ctor_2(a2, v25);
                    return a2;
                }
                v26 = v1 - 1;
                if (*(uint64_u *)(v24 + (v1 << 3) - 8) == 0) {
                    v1 = v26;
                } else {
                    break;
                }
            }
            if ((uint32_t)v26 == -1) {
                v25 = (struct s_14009f190_1 *)&g_14251de50;
                class_141fff7e0__ctor_2(a2, v25);
                return a2;
            }
        }
    }
    if (a1->f0x18_64 == 0) {
        v25 = (struct s_14009f190_1 *)&g_14251de50;
        class_141fff7e0__ctor_2(a2, v25);
        return a2;
    }
    if ((*(uint8_t *)a1->f0x20_64 & 1) == 0) {
        v25 = (struct s_14009f190_1 *)&g_14251de50;
        class_141fff7e0__ctor_2(a2, v25);
        return a2;
    }
    if ((uint32_t)sub_1400b4cb0(a1, &g_14251de80) == 0) {
        v25 = (struct s_14009f190_1 *)&g_14251de80;
        class_141fff7e0__ctor_2(a2, v25);
        return a2;
    }
    sub_1400b41f0(a3, &local_a8, a1);
    sub_1400b6b20(&local_a8, &local_78, a1) /* likely */;
    local_a8 = (uint64_t)&g_141fff7e0;
    v27 = local_98;
    v28 = local_90;
    v29 = v27 < v28 ? v27 : v28;
    v30 = (void *)local_88;
    if (v29 == 0) {
        v31 = (void *)__clobbered_rdx;
    } else {
        v31 = v30 + (v29 << 3);
        v28 = v29 - 1;
        v32 = v29 & 7;
        if (v32 != 0) {
            v33 = 0;
            do {
                v31 = v31 - 8;
                *(uint64_u *)v31 = 0;
                v33 = v33 + 1;
            } while (v32 != v33);
            v29 = v29 - v33;
        }
        if (v28 >= 7) {
            v34 = 0;
            do {
                v35 = v31 + (v34 << 3);
                *(uint64_u *)(v35 - 8) = 0;
                *(uint64_u *)(v35 - 16) = 0;
                *(uint64_u *)(v35 - 24) = 0;
                *(uint64_u *)(v35 - 32) = 0;
                *(uint64_u *)(v35 - 40) = 0;
                *(uint64_u *)(v35 - 48) = 0;
                *(uint64_u *)(v35 - 56) = 0;
                *(uint64_u *)(v35 - 64) = 0;
                v34 = v34 - 8;
            } while (-v29 != v34);
        }
    }
    free(v30, v31, v28) /* likely */;
    if (local_50 != 1) {
        v36 = (void *)local_58;
        if (*(uint64_u *)v36 == 0) {
            v37 = local_60;
            while (v37 != 0) {
                v38 = v37 - 1;
                if (*(uint64_u *)(v36 + (v37 << 3) - 8) != 0) {
                    if ((uint32_t)v38 != -1) goto L_1400b6cc0;
                    break;
                }
                v37 = v38;
            }
            class_141fff7e0__ctor_2(a2, &g_14251de50);
            v39 = (uint64_t)&local_58;
            goto L_b52;
        }
    }
L_1400b6cc0:
    if (*(uint8_t *)&g_14251dd00 == 0) {
        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
        *(uint8_t *)&g_14251dd00 = 1;
    }
    local_f0 = (uint64_t)&g_141fff7e0;
    *(uint64_u *)local_e0 = 0x1fffffffffffffff;
    *(uint64_u *)&local_e0[8] = 2;
    v40 = sub_140092130(16) /* likely */;
    local_d0 = v40;
    local_c8 = 0;
    local_48 = v40;
    *(uint64_u *)v40 = 1;
    *(uint64_u *)((void *)v40 + 8) = 0;
    local_b8 = 2;
    local_c0 = 0x1fffffffffffffff;
    sub_1400b0580(a1, &local_120, &local_78);
    sub_1400b21d0(a3, &local_150, &local_120);
    sub_1400b03f0(&local_150, &local_a8, &local_f0);
    sub_1400b3c40(&local_a8, a2, a1);
    local_a8 = (uint64_t)&g_141fff7e0;
    v41 = local_98;
    v42 = local_90;
    v43 = v41 < v42 ? v41 : v42;
    v44 = (void *)local_88;
    if (v43 != 0) {
        v45 = v44 + (v43 << 3);
        v46 = v43 & 7;
        if (v46 == 0) {
            v47 = v43;
        } else {
            v48 = 0;
            do {
                v45 = v45 - 8;
                *(uint64_u *)v45 = 0;
                v48 = v48 + 1;
            } while (v46 != v48);
            v47 = v43 - v48;
        }
        if (v43 - 1 >= 7) {
            v49 = 0;
            do {
                v50 = v45 + (v49 << 3);
                *(uint64_u *)(v50 - 8) = 0;
                *(uint64_u *)(v50 - 16) = 0;
                *(uint64_u *)(v50 - 24) = 0;
                *(uint64_u *)(v50 - 32) = 0;
                *(uint64_u *)(v50 - 40) = 0;
                *(uint64_u *)(v50 - 48) = 0;
                *(uint64_u *)(v50 - 56) = 0;
                *(uint64_u *)(v50 - 64) = 0;
                v49 = v49 - 8;
            } while (-v47 != v49);
        }
    }
    free(v44) /* likely */;
    local_150 = (uint64_t)&g_141fff7e0;
    v51 = local_140;
    v52 = local_138;
    v53 = v51 < v52 ? v51 : v52;
    v54 = (void *)local_130;
    if (v53 != 0) {
        v55 = v54 + (v53 << 3);
        v56 = v53 & 7;
        if (v56 == 0) {
            v57 = v53;
        } else {
            v58 = 0;
            do {
                v55 = v55 - 8;
                *(uint64_u *)v55 = 0;
                v58 = v58 + 1;
            } while (v56 != v58);
            v57 = v53 - v58;
        }
        if (v53 - 1 >= 7) {
            v59 = 0;
            do {
                v60 = v55 + (v59 << 3);
                *(uint64_u *)(v60 - 8) = 0;
                *(uint64_u *)(v60 - 16) = 0;
                *(uint64_u *)(v60 - 24) = 0;
                *(uint64_u *)(v60 - 32) = 0;
                *(uint64_u *)(v60 - 40) = 0;
                *(uint64_u *)(v60 - 48) = 0;
                *(uint64_u *)(v60 - 56) = 0;
                *(uint64_u *)(v60 - 64) = 0;
                v59 = v59 - 8;
            } while (-v57 != v59);
        }
    }
    free(v54) /* likely */;
    local_120 = (uint64_t)&g_141fff7e0;
    v61 = local_110;
    v62 = local_108;
    v63 = v61 < v62 ? v61 : v62;
    v64 = (void *)local_100;
    if (v63 != 0) {
        v65 = v64 + (v63 << 3);
        v66 = v63 & 7;
        if (v66 == 0) {
            v67 = v63;
        } else {
            v68 = 0;
            do {
                v65 = v65 - 8;
                *(uint64_u *)v65 = 0;
                v68 = v68 + 1;
            } while (v66 != v68);
            v67 = v63 - v68;
        }
        if (v63 - 1 >= 7) {
            v69 = 0;
            do {
                v70 = v65 + (v69 << 3);
                *(uint64_u *)(v70 - 8) = 0;
                *(uint64_u *)(v70 - 16) = 0;
                *(uint64_u *)(v70 - 24) = 0;
                *(uint64_u *)(v70 - 32) = 0;
                *(uint64_u *)(v70 - 40) = 0;
                *(uint64_u *)(v70 - 48) = 0;
                *(uint64_u *)(v70 - 56) = 0;
                *(uint64_u *)(v70 - 64) = 0;
                v69 = v69 - 8;
            } while (-v67 != v69);
        }
    }
    free(v64) /* likely */;
    local_f0 = (uint64_t)&g_141fff7e0;
    v71 = *(uint64_u *)local_e0;
    v72 = *(uint64_u *)&local_e0[8];
    v73 = v71 < v72 ? v71 : v72;
    v74 = (void *)local_48;
    if (v73 != 0) {
        v75 = v74 + (v73 << 3);
        v76 = v73 & 7;
        if (v76 == 0) {
            v77 = v73;
        } else {
            v78 = 0;
            do {
                v75 = v75 - 8;
                *(uint64_u *)v75 = 0;
                v78 = v78 + 1;
            } while (v76 != v78);
            v77 = v73 - v78;
        }
        if (v73 - 1 < 7) {
            v73 = v77;
        } else {
            v73 = -v77;
            v79 = 0;
            do {
                v80 = v75 + (v79 << 3);
                *(uint64_u *)(v80 - 8) = 0;
                *(uint64_u *)(v80 - 16) = 0;
                *(uint64_u *)(v80 - 24) = 0;
                *(uint64_u *)(v80 - 32) = 0;
                *(uint64_u *)(v80 - 40) = 0;
                *(uint64_u *)(v80 - 48) = 0;
                *(uint64_u *)(v80 - 56) = 0;
                *(uint64_u *)(v80 - 64) = 0;
                v79 = v79 - 8;
            } while (v73 != v79);
        }
    }
    free(v74, v73) /* likely */;
    v39 = (uint64_t)&local_58;
L_b52:
    local_78 = (uint64_t)&g_141fff7e0;
    v81 = local_68;
    v82 = local_60;
    v83 = v81 < v82 ? v81 : v82;
    v84 = *(ptr_u *)v39;
    if (v83 == 0) {
        free(v84) /* likely */;
        return a2;
    }
    v85 = v84 + (v83 << 3);
    v86 = v83 & 7;
    if (v86 == 0) {
        v87 = v83;
    } else {
        v88 = 0;
        do {
            v85 = v85 - 8;
            *(uint64_u *)v85 = 0;
            v88 = v88 + 1;
        } while (v86 != v88);
        v87 = v83 - v88;
    }
    if (v83 - 1 >= 7) {
        v89 = 0;
        do {
            v90 = v85 + (v89 << 3);
            *(uint64_u *)(v90 - 8) = 0;
            *(uint64_u *)(v90 - 16) = 0;
            *(uint64_u *)(v90 - 24) = 0;
            *(uint64_u *)(v90 - 32) = 0;
            *(uint64_u *)(v90 - 40) = 0;
            *(uint64_u *)(v90 - 48) = 0;
            *(uint64_u *)(v90 - 56) = 0;
            *(uint64_u *)(v90 - 64) = 0;
            v89 = v89 - 8;
        } while (-v87 != v89);
    }
    free(v84) /* likely */;
    return a2;
}
