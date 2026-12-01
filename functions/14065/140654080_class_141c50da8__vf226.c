/* class_141c50da8::vf226 @ 0x140654080
 * name: class_141c50da8::vf226 (vtable); C name class_141c50da8__vf226
 * 1980 bytes, 124 blocks, 562 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406540d6 sub_140657a20
 *   0x140654124 (indirect)
 *   0x140654151 (indirect)
 *   0x140654165 sub_1406101f0
 *   0x140654170 sub_1406101f0
 *   0x1406541d1 (indirect)
 *   0x140654219 (indirect)
 *   0x1406542a6 sub_1402d7bd0
 *   0x1406542c7 sub_140324c10
 *   0x14065430f sub_1406632d0
 *   0x140654338 sub_140324c10
 *   0x14065434e sub_14064a0d0
 *   0x14065436a sub_1406536d0
 *   0x1406543b2 sub_140324820
 *   0x1406543fa memmove (import)
 *   0x14065440e sub_1402d7bd0
 *   0x140654434 sub_140324c10
 *   0x1406544c7 sub_1402d7bd0
 *   0x1406544e9 sub_140324c10
 *   0x140654520 sub_140324820
 *   0x140654536 sub_140324820
 *   0x140654552 sub_14064a0d0
 *   0x14065458f sub_1406536d0
 *   0x140654627 sub_1402d7bd0
 *   0x140654648 sub_140324c10
 *   0x140654680 sub_140534d20
 *   0x1406546a4 sub_1406536d0
 *   0x140654746 sub_1402d7bd0
 *   0x140654767 sub_140324c10
 *   0x14065479d sub_140534d20
 *   0x1406547c4 (indirect)
 *   0x1406547ed sub_1406632d0
 *   0x140654802 sub_140324820
 *   0x140654818 sub_140324820
 * structure: 63 ifs, 0 switches, 7 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c50da8 (slot 226, introduced)
 * vtable slots:
 *   slot 226 of 0x141c50da8 vtable_141c50da8 [code]
 * interface:
 *   signature: i32@rax class_141c50da8__vf226(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140654080_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140654080_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140654080_2) == 12, "");

struct class_141c50da8; /* likely: a class, its layout is in types.h; fields used here: f0x388_32, f0x390_64 */

struct s_140654080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140654080_32) == 16, "");

struct s_140654080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140654080_33) == 908, "");

struct s_140654080_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140654080_34) == 16, "");

struct s_140654080_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140654080_35) == 16, "");

// 0x140654080 class_141c50da8__vf226 (1980 bytes)
// likely: the result (heuristic)
int32_t class_141c50da8__vf226(struct class_141c50da8 *this, int32_t a2, struct s_140654080_2 *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v9, v10, v11, v19, v27, v28, v31, v32, v35, v36, v37, v38, v40, v42, v43, v45,
        v48, v56, v57, v59, v60, v65, v68, v72, v80, v81, v86, v89, v97, v98, v103, v104;
    void *v4, *v8, *v12, *v13, *v16, *v21, *v30, *v41, *v46, *v50, *v64, *v66, *v70, *v74, *v84, *v87,
        *v91, *v100, *v102;
    int32_t v5, v7, v20, v24, v25, v26, v29, v34, v39, v44, v49, v53, v54, v55, v58, v61, v67, v73, v77,
        v78, v79, v82, v85, v90, v94, v95, v96, v99;
    uint32_t v6, v14, v17, v63, v83, v101;
    struct s_140654080_32 *v15;
    uint8_t v18, v23, v47, v52, v71, v76, v88, v93;
    int8_t v22, v51, v75, v92;
    struct s_140654080_34 *v33;
    struct s_140654080_33 *v62;
    struct s_140654080_35 *v69;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[24];
    uint8_t local_b8[88];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a2;
    v2 = v1 * 152;
    local_d8 = v2;
    v3 = this->f0x390_64 + v2;
    sub_140657a20(this, local_d0, (uint32_t)a2);
    v4 = (void *)(v3 + 80);
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        if (v5 >= 1) {
            v6 = 0;
            do {
                local_e8 = 0;
                local_e0 = 0;
                if ((uint32_t)this->vt->vf231(this, *(uint16_u *)(*(uint64_u *)(this->f0x390_64 + local_d8 + 72) + (int64_t)(int32_t)v6 * 24 + 16), &local_e8) /* likely */ == 0 || local_e8 != a3->f0x0_64 || local_e0 != a3->f0x8_32) goto continue_b7;
                if ((uint32_t)this->vt->vf228(this, (uint32_t)a2, v6, 1) /* likely */ != 0) {
                    return 0;
                }
                sub_1406101f0(v3 + 56, 0);
                sub_1406101f0(v3 + 72, 0);
            continue_b7:
                v7 = v6 + 1;
                v6 = v7;
            } while ((int32_t)v6 < *(int32_u *)v4);
        }
    }
    v8 = (void *)(v3 + 64);
    if (*(int32_u *)v8 >= 1) {
        v9 = 0;
        for (;;) {
            v10 = (int32_t)v9;
            v11 = v10 * 24;
            v12 = (void *)(v3 + 56);
            v13 = (void *)(*(uint64_u *)v12 + v11);
            local_e8 = 0;
            local_e0 = 0;
            if ((uint32_t)this->vt->vf231(this, *(uint16_u *)(*(uint64_u *)(this->f0x390_64 + local_d8 + 56) + v11 + 16), &local_e8) /* likely */ != 0 && local_e8 == a3->f0x0_64) {
                if (local_e0 == a3->f0x8_32) {
                    v14 = shadow_1;
                    if ((uint32_t)this->vt->vf228(this, v14, (uint32_t)v9, 0) /* likely */ != 0) {
                        *(uint32_u *)a6 = v9;
                        v15 = (struct s_140654080_32 *)a7;
                        v16 = v13 + 8;
                        if (*(int32_u *)v16 < 1) {
                            v17 = (int32_t)v15->f0x8_32 > 0;
                            return v17;
                        }
                        v18 = a5;
                        v19 = 0;
                        v20 = 0;
                        do {
                            v21 = *(ptr_u *)v13;
                            v22 = *(uint8_t *)(v21 + v19);
                            if (a4 != 0) {
                                if ((v22 & 0x20) == 0) {
                                    if ((v22 & 0x40) == 0) {
                                        v23 = (v22 >> 7) & 5;
                                    } else {
                                        v23 = 4;
                                    }
                                } else {
                                    v23 = 3;
                                }
                                if (v23 != a4) goto continue_b32;
                            }
                            if (v18 != 0 && (uint8_t)(((v22 & 0x10) != 0) + 1) != v18) goto continue_b32;
                            v24 = v15->f0x8_32;
                            v25 = v24 + 1;
                            v15->f0x8_32 = v25;
                            v26 = v15->f0xc_32;
                            if (v25 > v26) {
                                v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 4);
                                v15->f0xc_32 = v27;
                                v28 = v15->f0x0_64;
                                if (v28 != 0 || (int32_t)v27 >= 1) {
                                    v15->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 << 2), 8) /* likely */;
                                }
                            }
                            *(uint32_u *)(v15->f0x0_64 + ((int64_t)v24 << 2)) = v20;
                        continue_b32:
                            v29 = v20 + 1;
                            v19 = v19 + 1;
                            v20 = v29;
                        } while (v20 < *(int32_u *)v16);
                        v17 = (int32_t)v15->f0x8_32 > 0;
                        return v17;
                    }
                    sub_1406632d0(v13, this, a3->f0x0_64, a3->f0x8_32, local_d0);
                    *(uint32_u *)(v13 + 8) = 0;
                    v30 = v13 + 12;
                    if (*(uint32_u *)v30 != 0) {
                        *(uint32_u *)v30 = 0;
                        v31 = *(uint64_u *)v13;
                        if (v31 != 0) {
                            *(uint64_u *)v13 = sub_140324c10(v31, 0, 8) /* likely */;
                        }
                    }
                    sub_14064a0d0(local_b8, this, v14, 0);
                    v32 = sub_1406536d0(this, local_b8, a3->f0x0_64, a3->f0x8_32, 1);
                    v33 = (struct s_140654080_34 *)a7;
                    if ((uint32_t)v32 != 0) {
                        v34 = v9 + 1;
                        if ((int32_t)v9 < v34) {
                            v35 = v11;
                            v36 = v34 - v10;
                            do {
                                v37 = *(uint64_u *)v12 + v35;
                                *(uint64_u *)(v37 + 8) = 0;
                                v38 = *(uint64_u *)v37;
                                if (v38 != 0) {
                                    sub_140324820(v38) /* likely */;
                                    *(uint64_u *)v37 = 0;
                                }
                                v35 = v35 + 24;
                                v36 = v36 - 1;
                            } while (v36 != 0);
                            v33 = (struct s_140654080_34 *)a7;
                        }
                        v39 = ~(uint32_t)v9 + *(uint32_u *)v8;
                        if (v39 != 0) {
                            v40 = *(uint64_u *)v12;
                            memmove(v40 + v11, v40 + (int64_t)v34 * 24, (int64_t)v39 * 24, v10) /* likely */;
                        }
                        *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
                        v41 = (void *)(v3 + 68);
                        v42 = sub_1402d7bd0(*(uint32_u *)v8, *(uint32_u *)v41, 24);
                        if ((uint32_t)v42 != *(uint32_u *)v41) {
                            *(uint32_u *)v41 = v42;
                            v43 = *(uint64_u *)v12;
                            if (v43 != 0 || (int32_t)v42 >= 1) {
                                *(uint64_u *)v12 = sub_140324c10(v43, (uint32_t)(v42 * 3) << 3, 8) /* likely */;
                            }
                        }
                        v44 = *(uint32_u *)v8;
                        v45 = *(uint64_u *)v12 + (int64_t)v44 * 24;
                        *(uint32_u *)a6 = v44 - 1;
                        v46 = (void *)(v45 - 16);
                        if (*(int32_u *)v46 >= 1) {
                            v47 = a5;
                            v48 = 0;
                            v49 = 0;
                            do {
                                v50 = *(ptr_u *)(v45 - 24);
                                v51 = *(uint8_t *)(v50 + v48);
                                if (a4 != 0) {
                                    if ((v51 & 0x20) == 0) {
                                        if ((v51 & 0x40) == 0) {
                                            v52 = (v51 >> 7) & 5;
                                        } else {
                                            v52 = 4;
                                        }
                                    } else {
                                        v52 = 3;
                                    }
                                    if (v52 != a4) goto continue_b67;
                                }
                                if (v47 != 0 && (uint8_t)(((v51 & 0x10) != 0) + 1) != v47) goto continue_b67;
                                v53 = v33->f0x8_32;
                                v54 = v53 + 1;
                                v33->f0x8_32 = v54;
                                v55 = v33->f0xc_32;
                                if (v54 > v55) {
                                    v56 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 4);
                                    v33->f0xc_32 = v56;
                                    v57 = v33->f0x0_64;
                                    if (v57 != 0 || (int32_t)v56 >= 1) {
                                        v33->f0x0_64 = sub_140324c10(v57, (uint32_t)(v56 << 2), 8) /* likely */;
                                    }
                                }
                                *(uint32_u *)(v33->f0x0_64 + ((int64_t)v53 << 2)) = v49;
                            continue_b67:
                                v58 = v49 + 1;
                                v48 = v48 + 1;
                                v49 = v58;
                            } while (v49 < *(int32_u *)v46);
                        }
                    }
                    v17 = (int32_t)v33->f0x8_32 > 0;
                    local_48 = 0;
                    v59 = local_50;
                    if (v59 != 0) {
                        sub_140324820(v59) /* likely */;
                        local_50 = 0;
                    }
                    local_58 = 0;
                    v60 = local_60;
                    if (v60 != 0) {
                        sub_140324820(v60) /* likely */;
                    }
                    return v17;
                }
            }
            v61 = (uint32_t)v9 + 1;
            if (v61 >= *(int32_u *)v8) break;
            v9 = (uint32_t)v61;
        }
        v1 = shadow_1;
    }
    sub_14064a0d0(local_b8, this, (uint32_t)v1, 0);
    v62 = (struct s_140654080_33 *)a3->f0x0_64;
    if ((this->f0x388_32 & 0x100) != 0) {
        v63 = (uint32_t)sub_1406536d0(this, local_b8, v62, a3->f0x8_32, 1);
        if (v63 == 0) {
            v64 = (void *)(v3 + 72);
            v65 = (int32_t)sub_140534d20(v64, 1);
            v66 = *(ptr_u *)v64;
            v17 = v63;
            goto L_b117;
        }
        v67 = *(uint32_u *)v8;
        v68 = *(uint64_u *)(v3 + 56) + (int64_t)v67 * 24;
        *(uint32_u *)a6 = v67 - 1;
        v69 = (struct s_140654080_35 *)a7;
        v70 = (void *)(v68 - 16);
        if (*(int32_u *)v70 >= 1) {
            v71 = a5;
            v72 = 0;
            v73 = 0;
            do {
                v74 = *(ptr_u *)(v68 - 24);
                v75 = *(uint8_t *)(v74 + v72);
                if (a4 != 0) {
                    if ((v75 & 0x20) == 0) {
                        if ((v75 & 0x40) == 0) {
                            v76 = (v75 >> 7) & 5;
                        } else {
                            v76 = 4;
                        }
                    } else {
                        v76 = 3;
                    }
                    if (v76 != a4) goto continue_b113;
                }
                if (v71 != 0 && (uint8_t)(((v75 & 0x10) != 0) + 1) != v71) goto continue_b113;
                v77 = v69->f0x8_32;
                v78 = v77 + 1;
                v69->f0x8_32 = v78;
                v79 = v69->f0xc_32;
                if (v78 > v79) {
                    v80 = sub_1402d7bd0((uint32_t)v78, (uint32_t)v79, 4);
                    v69->f0xc_32 = v80;
                    v81 = v69->f0x0_64;
                    if (v81 != 0 || (int32_t)v80 >= 1) {
                        v69->f0x0_64 = sub_140324c10(v81, (uint32_t)(v80 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v69->f0x0_64 + ((int64_t)v77 << 2)) = v73;
            continue_b113:
                v82 = v73 + 1;
                v72 = v72 + 1;
                v73 = v82;
            } while (v73 < *(int32_u *)v70);
        }
    } else {
        if ((v62->f0x388_32 & 0x100) == 0) {
            v17 = 0;
            goto L_b118;
        }
        v83 = (uint32_t)sub_1406536d0(this, local_b8, v62, a3->f0x8_32, 1);
        if (v83 == 0) {
            v84 = (void *)(v3 + 56);
            v65 = (int32_t)sub_140534d20(v84, 1);
            v66 = *(ptr_u *)v84;
            v17 = v83;
            goto L_b117;
        }
        v85 = *(uint32_u *)v8;
        v86 = *(uint64_u *)(v3 + 56) + (int64_t)v85 * 24;
        *(uint32_u *)a6 = v85 - 1;
        v69 = (struct s_140654080_35 *)a7;
        v87 = (void *)(v86 - 16);
        if (*(int32_u *)v87 >= 1) {
            v88 = a5;
            v89 = 0;
            v90 = 0;
            do {
                v91 = *(ptr_u *)(v86 - 24);
                v92 = *(uint8_t *)(v91 + v89);
                if (a4 != 0) {
                    if ((v92 & 0x20) == 0) {
                        if ((v92 & 0x40) == 0) {
                            v93 = (v92 >> 7) & 5;
                        } else {
                            v93 = 4;
                        }
                    } else {
                        v93 = 3;
                    }
                    if (v93 != a4) goto continue_b93;
                }
                if (v88 != 0 && (uint8_t)(((v92 & 0x10) != 0) + 1) != v88) goto continue_b93;
                v94 = v69->f0x8_32;
                v95 = v94 + 1;
                v69->f0x8_32 = v95;
                v96 = v69->f0xc_32;
                if (v95 > v96) {
                    v97 = sub_1402d7bd0((uint32_t)v95, (uint32_t)v96, 4);
                    v69->f0xc_32 = v97;
                    v98 = v69->f0x0_64;
                    if (v98 != 0 || (int32_t)v97 >= 1) {
                        v69->f0x0_64 = sub_140324c10(v98, (uint32_t)(v97 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(v69->f0x0_64 + ((int64_t)v94 << 2)) = v90;
            continue_b93:
                v99 = v90 + 1;
                v89 = v89 + 1;
                v90 = v99;
            } while (v90 < *(int32_u *)v87);
            v17 = (int32_t)v69->f0x8_32 > 0;
            goto L_b118;
        }
    }
    v17 = (int32_t)v69->f0x8_32 > 0;
    goto L_b118;
L_b117:
    v100 = v66 + v65 * 24;
    v101 = (uint16_t)this->vt->vf230(this, a3->f0x0_64, a3->f0x8_32, 1) /* likely */;
    v102 = v100 + 16;
    *(uint16_u *)v102 = 0;
    *(uint32_u *)v102 = *(uint32_u *)v102 | v101;
    sub_1406632d0(v100, this, a3->f0x0_64, a3->f0x8_32, local_d0);
L_b118:
    local_48 = 0;
    v103 = local_50;
    if (v103 != 0) {
        sub_140324820(v103) /* likely */;
        local_50 = 0;
    }
    local_58 = 0;
    v104 = local_60;
    if (v104 == 0) {
        return v17;
    }
    sub_140324820(v104) /* likely */;
    return v17;
}
