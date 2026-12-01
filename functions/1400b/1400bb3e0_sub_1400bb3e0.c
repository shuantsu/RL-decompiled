/* sub_1400bb3e0 @ 0x1400bb3e0
 * 2581 bytes, 117 blocks, 604 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400bbe30, unwind sub_1400bbe60, unwind sub_1400bbe90, unwind sub_1400bbec0, unwind sub_1400bbef0, unwind sub_1400bbf70, unwind sub_1400bc070, unwind sub_1400bc120
 * calls:
 *   0x1400bb540 sub_140092130
 *   0x1400bb563 sub_1400b4cb0
 *   0x1400bb58a free (import)
 *   0x1400bb6fe sub_140092130
 *   0x1400bb847 sub_140092130
 *   0x1400bb945 sub_1400ae5d0
 *   0x1400bb96f sub_14008e490
 *   0x1400bb9aa sub_140090010
 *   0x1400bb9fa sub_140090010
 *   0x1400bba68 sub_140090010
 *   0x1400bbb4a free (import)
 *   0x1400bbbbe free (import)
 *   0x1400bbc91 free (import)
 *   0x1400bbd9a sub_140090010
 *   0x1400bbdb0 sub_140090010
 *   0x1400bbdc6 sub_140090010
 *   0x1400bbddc sub_140090010
 * structure: 59 ifs, 1 switches, 13 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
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
 * interface:
 *   signature: i64@rax sub_1400bb3e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400bb3e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bb3e0_32) == 16, "");

struct s_1400b4cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400bb3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bb3e0_33) == 44, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_1400bb3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bb3e0_34) == 44, "");

// 0x1400bb3e0 sub_1400bb3e0 (2581 bytes)
// likely: the result (heuristic)
uint64_t sub_1400bb3e0(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t r13; // = r13 at entry
    struct s_1400bb3e0_32 *v1;
    uint64_t v2, v7, v9, v10, v15, v16, v17, v18, v22, v23, v27, v28, v31, v32, v35, v39, v41, v42, v43,
        v44, v45, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v62, v63, v64, v67, v68,
        v69, v71, v72, v73, v74, v75, v77, v78, v79, v80;
    struct class_141fff7e0 *v3;
    void *v4, *v8, *v33, *v38, *v65, *v66, *v70, *v76, *v81;
    struct s_1400bb3e0_33 *v5;
    uint32_t v6, v11, v12, v13, v14, v19, v20, v21, v24, v25, v26, v30, v36, v37, v40, v51;
    struct s_1400bb3e0_34 *v29;
    uint128_t v34, v60, v61;
    uint8_t v46;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d4[4];
    uint64_t local_d0;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_94[4];
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint64_t local_60;

    local_60 = 0xfffffffffffffffe;
    local_a0 = a2;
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
    local_d0 = (uint64_t)&g_141fff7e0;
    *(uint64_u *)local_c0 = 0x1fffffffffffffff;
    *(uint64_u *)&local_c0[8] = 2;
    v1 = (struct s_1400bb3e0_32 *)sub_140092130(16) /* likely */;
    local_b0 = (uint64_t)v1;
    local_a8 = 0;
    *(uint128_u *)v1 = 0;
    v2 = sub_1400b4cb0(local_a0, &local_d0);
    local_d0 = (uint64_t)&g_141fff7e0;
    v1->f0x8_64 = 0;
    v1->f0x0_64 = 0;
    free(v1) /* likely */;
    if ((uint32_t)v2 == 0) {
        *(uint64_u *)(a1 + 16) = 1;
        *(uint64_u *)(a1 + 24) = 15;
        *(uint16_u *)a1 = 48;
        v3 = (struct class_141fff7e0 *)local_a0;
        v4 = (void *)v3 + 32;
    } else {
        local_88 = a3 >> 26;
        v5 = (struct s_1400bb3e0_33 *)local_a0;
        if (v5->f0x28_32 != 1) {
            v6 = 0;
        } else {
            v5->f0x28_32 = 0;
            v6 = (r13 & 0xffffffffffffff00) | 1;
        }
        local_88 = (uint32_t)local_88 & 0xffffffe0;
        v7 = v5->f0x18_64;
        v8 = (void *)v5->f0x20_64;
        if (*(uint64_u *)v8 == 0) {
            v9 = v7;
            while (v9 != 0) {
                v10 = v9 - 1;
                if (*(uint64_u *)(v8 + (v9 << 3) - 8) != 0) {
                    if ((uint32_t)v10 == -1) {
                        v9 = v10;
                        break;
                    }
                    *(uint32_u *)local_94 = 0;
                    goto L_1400bb61b;
                }
                v9 = v10;
            }
            *(uint32_u *)local_94 = (v9 & 0xffffffffffffff00) | 1;
        } else {
            *(uint32_u *)local_94 = 0;
        }
    L_1400bb61b:
        local_88 = (uint32_t)local_88 ^ 0x61;
        v11 = a3 & 0x3fffffff;
        local_e8 = (uint64_t)&v5->f0x20_64;
        v12 = -((uint32_t)v7 << 6);
        for (;;) {
            if (v7 == 0) {
                v13 = 0;
                break;
            }
            v14 = v12 + 64;
            v15 = v7 - 1;
            if (*(uint64_u *)(v8 + (v7 << 3) - 8) != 0) {
                if ((uint32_t)v15 == -1) {
                    v13 = 0;
                    break;
                }
                v16 = *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v15 << 3));
                if (v16 == 0) {
                    v17 = 0;
                } else {
                    v18 = 0;
                    v17 = 64;
                    do {
                        v19 = v18 + v17;
                        v20 = v19 >> 1;
                        if (v16 >> ((uint8_t)(v19 >> 1) & 0x3f) == 0) {
                            v17 = v20;
                        } else {
                            v18 = v20;
                        }
                    } while ((uint32_t)v17 - (uint32_t)v18 > 1);
                }
                v13 = (uint32_t)v17 - v14;
                break;
            }
            v7 = v15;
            v12 = v14;
        }
        if (v11 == 0) {
            v21 = 1;
        } else {
            v22 = 0;
            v23 = 32;
            do {
                v24 = v22 + v23;
                v25 = v24 >> 1;
                if (v11 >> ((uint8_t)(v24 >> 1) & 0x1f) == 0) {
                    v23 = v25;
                } else {
                    v22 = v25;
                }
            } while ((uint32_t)v23 - (uint32_t)v22 > 1);
            v21 = (uint32_t)v23 > 1 ? (uint32_t)(v23 - 1) : 1;
        }
        v26 = v13 / v21;
        v27 = v26 + 1;
        if (v26 == -1) {
            local_90 = 0;
        } else {
            local_90 = sub_140092130(v27) /* likely */;
        }
        local_e0 = v27;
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
        *(uint32_u *)local_d4 = v6;
        local_d8 = a3;
        local_f0 = (uint64_t)a1;
        local_d0 = (uint64_t)&g_141fff7e0;
        *(uint64_u *)local_c0 = 0x1fffffffffffffff;
        *(uint64_u *)&local_c0[8] = 2;
        v28 = sub_140092130(16) /* likely */;
        local_b0 = v28;
        local_a8 = 0;
        *(uint128_u *)v28 = 0;
        v29 = (struct s_1400bb3e0_34 *)local_a0;
        v30 = v29->f0x28_32;
        local_88 = (uint32_t)local_88 + 246;
        if (v30 != 1) {
            v31 = 0;
            goto L_b42;
        }
        v31 = 0;
        do {
        L_b47:
            sub_1400ae5d0(local_80, &local_d0, v29, v11);
            v32 = *(uint64_u *)local_80;
            *(uint8_t *)(local_90 + (uint32_t)v31) = (uint32_t)v32 + (v32 < 10 ? 48 : (uint32_t)local_88);
            v33 = (void *)v29 + 16;
            v34 = *(uint128_u *)v33;
            *(uint128_u *)v33 = *(uint128_u *)local_c0;
            *(uint128_u *)local_c0 = v34;
            v35 = v29->f0x20_64;
            v29->f0x20_64 = local_b0;
            local_b0 = v35;
            v36 = v29->f0x28_32;
            v37 = local_a8;
            v29->f0x28_32 = v37;
            local_a8 = v36;
            v31 = (uint32_t)v31 + 1;
        } while (v37 == 1);
    L_b42:
        v38 = *(ptr_u *)local_e8;
        if (*(uint64_u *)v38 != 0) goto L_b47;
        v39 = v29->f0x18_64;
        while (v39 != 0) {
            if (*(uint64_u *)(v38 + (v39 << 3) - 8) != 0) {
                if ((uint32_t)v39 != 0) goto L_b47;
                break;
            }
            v39 = v39 - 1;
        }
        *(uint64_u *)local_70 = 0;
        *(uint64_u *)&local_70[8] = 15;
        *(uint8_t *)local_80 = 0;
        sub_14008e490(local_80, (uint32_t)(v31 + 2), __noarg, __noarg) /* likely */;
        v40 = local_d8;
        if (*(uint8_t *)local_d4 != 0) {
            v41 = *(uint64_u *)local_70;
            v42 = *(uint64_u *)&local_70[8];
            if (v41 < v42) {
                *(uint64_u *)local_70 = v41 + 1;
                if (v42 < 16) {
                    v43 = (uint64_t)local_80;
                } else {
                    v43 = *(uint64_u *)local_80;
                }
                *(uint16_u *)(v43 + v41) = 45;
                if (*(uint8_t *)local_94 == 0) goto L_b63;
                goto L_b57;
            }
            sub_140090010(local_80, 1, __noarg, 45);
        }
        if (*(uint8_t *)local_94 != 0) {
        L_b57:
            v44 = *(uint64_u *)local_70;
            v45 = *(uint64_u *)&local_70[8];
            if (v44 >= v45) {
                sub_140090010(local_80, 1, __noarg, 48);
            } else {
                *(uint64_u *)local_70 = v44 + 1;
                if (v45 < 16) {
                    *(uint16_u *)(local_80 + v44) = 48;
                } else {
                    *(uint16_u *)(*(uint64_u *)local_80 + v44) = 48;
                }
            }
        }
        for (;;) {
        L_b63:
            if ((uint32_t)v31 == 0) break;
            v31 = (uint32_t)v31 - 1;
            v46 = *(uint8_t *)(local_90 + v31);
            v47 = *(uint64_u *)local_70;
            v48 = *(uint64_u *)&local_70[8];
            if (v47 >= v48) {
                sub_140090010(local_80, 1, __noarg, v46);
            } else {
                *(uint64_u *)local_70 = v47 + 1;
                if (v48 < 16) {
                    v49 = (uint64_t)local_80;
                } else {
                    v49 = *(uint64_u *)local_80;
                }
                v50 = v49 + v47;
                *(uint8_t *)v50 = v46;
                *(uint8_t *)(v50 + 1) = 0;
            }
        }
        if ((v40 & 0x40000000) != 0) {
            v51 = ror32(v11 - 2, 1);
            if (v51 <= 7) {
                switch ((uint64_t)v51) {
                case 0:
                    v52 = *(uint64_u *)local_70;
                    v53 = *(uint64_u *)&local_70[8];
                    if (v52 >= v53) {
                        sub_140090010(local_80, 1, __noarg, 98);
                    } else {
                        *(uint64_u *)local_70 = v52 + 1;
                        if (v53 < 16) {
                            *(uint16_u *)(local_80 + v52) = 98;
                        } else {
                            *(uint16_u *)(*(uint64_u *)local_80 + v52) = 98;
                        }
                    }
                    break;
                case 1: case 2: case 5: case 6:
                    break;
                case 3:
                    v54 = *(uint64_u *)local_70;
                    v55 = *(uint64_u *)&local_70[8];
                    if (v54 >= v55) {
                        sub_140090010(local_80, 1, __noarg, 111);
                    } else {
                        *(uint64_u *)local_70 = v54 + 1;
                        if (v55 < 16) {
                            *(uint16_u *)(local_80 + v54) = 111;
                        } else {
                            *(uint16_u *)(*(uint64_u *)local_80 + v54) = 111;
                        }
                    }
                    break;
                case 4:
                    v56 = *(uint64_u *)local_70;
                    v57 = *(uint64_u *)&local_70[8];
                    if (v56 >= v57) {
                        sub_140090010(local_80, 1, __noarg, 46);
                    } else {
                        *(uint64_u *)local_70 = v56 + 1;
                        if (v57 < 16) {
                            *(uint16_u *)(local_80 + v56) = 46;
                        } else {
                            *(uint16_u *)(*(uint64_u *)local_80 + v56) = 46;
                        }
                    }
                    break;
                case 7:
                    v58 = *(uint64_u *)local_70;
                    v59 = *(uint64_u *)&local_70[8];
                    if (v58 >= v59) {
                        sub_140090010(local_80, 1, __noarg, 104);
                    } else {
                        *(uint64_u *)local_70 = v58 + 1;
                        if (v59 < 16) {
                            *(uint16_u *)(local_80 + v58) = 104;
                        } else {
                            *(uint16_u *)(*(uint64_u *)local_80 + v58) = 104;
                        }
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        }
        v60 = *(uint128_u *)local_80;
        v61 = *(uint128_u *)local_70;
        a1 = (void *)local_f0;
        *(uint128_u *)(a1 + 16) = v61;
        *(uint128_u *)a1 = v60;
        local_d0 = (uint64_t)&g_141fff7e0;
        v62 = *(uint64_u *)local_c0;
        v63 = *(uint64_u *)&local_c0[8];
        v64 = v62 < v63 ? v62 : v63;
        v65 = (void *)local_b0;
        if (v64 != 0) {
            v66 = v65 + (v64 << 3);
            v67 = v64 & 7;
            v68 = v64;
            while (v67 != 0) {
                v68 = v68 - 1;
                v66 = v66 - 8;
                *(uint64_u *)v66 = 0;
                v67 = v67 - 1;
            }
            if (v64 - 1 >= 7) {
                do {
                    *(uint64_u *)(v66 - 8) = 0;
                    *(uint64_u *)(v66 - 16) = 0;
                    *(uint64_u *)(v66 - 24) = 0;
                    *(uint64_u *)(v66 - 32) = 0;
                    *(uint64_u *)(v66 - 40) = 0;
                    *(uint64_u *)(v66 - 48) = 0;
                    *(uint64_u *)(v66 - 56) = 0;
                    v66 = v66 - 64;
                    *(uint64_u *)v66 = 0;
                    v68 = v68 - 8;
                } while (v68 != 0);
            }
        }
        free(v65, v61) /* likely */;
        v69 = local_e0;
        if ((uint32_t)v69 != 0) {
            v70 = (void *)(local_90 + v69);
            v71 = v69 & 7;
            v72 = v69;
            while (v71 != 0) {
                v72 = v72 - 1;
                v70 = v70 - 1;
                *(uint8_t *)v70 = 0;
                v71 = v71 - 1;
            }
            if (v69 - 1 >= 7) {
                do {
                    *(uint8_t *)(v70 - 1) = 0;
                    *(uint8_t *)(v70 - 2) = 0;
                    *(uint8_t *)(v70 - 3) = 0;
                    *(uint8_t *)(v70 - 4) = 0;
                    *(uint8_t *)(v70 - 5) = 0;
                    *(uint8_t *)(v70 - 6) = 0;
                    *(uint8_t *)(v70 - 7) = 0;
                    v70 = v70 - 8;
                    *(uint8_t *)v70 = 0;
                    v72 = v72 - 8;
                } while (v72 != 0);
            }
        }
        free(local_90) /* likely */;
        v3 = (struct class_141fff7e0 *)local_a0;
        v4 = (void *)local_e8;
    }
    v3->vt = (void *)&g_141fff7e0;
    v73 = v3->f0x10_64;
    v74 = v3->f0x18_64;
    v75 = v73 < v74 ? v73 : v74;
    v76 = *(ptr_u *)v4;
    if (v75 == 0) {
        free(v76, v4) /* likely */;
        return (uint64_t)a1;
    }
    v4 = v76 + (v75 << 3);
    v77 = v75 & 7;
    if (v77 == 0) {
        v78 = v75;
    } else {
        v79 = 0;
        do {
            v4 = v4 - 8;
            *(uint64_u *)v4 = 0;
            v79 = v79 + 1;
        } while (v77 != v79);
        v78 = v75 - v79;
    }
    if (v75 - 1 >= 7) {
        v80 = 0;
        do {
            v81 = v4 + (v80 << 3);
            *(uint64_u *)(v81 - 8) = 0;
            *(uint64_u *)(v81 - 16) = 0;
            *(uint64_u *)(v81 - 24) = 0;
            *(uint64_u *)(v81 - 32) = 0;
            *(uint64_u *)(v81 - 40) = 0;
            *(uint64_u *)(v81 - 48) = 0;
            *(uint64_u *)(v81 - 56) = 0;
            *(uint64_u *)(v81 - 64) = 0;
            v80 = v80 - 8;
        } while (-v78 != v80);
    }
    free(v76, v4) /* likely */;
    return (uint64_t)a1;
}
