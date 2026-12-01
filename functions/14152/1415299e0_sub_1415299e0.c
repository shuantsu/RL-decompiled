/* sub_1415299e0 @ 0x1415299e0
 * 3189 bytes, 190 blocks, 790 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141529a23 sub_1414d64f0
 *   0x141529a6a sub_141533860
 *   0x141529b6d sub_1414e77a0
 *   0x141529b83 sub_1413c5580
 *   0x141529b97 strcmp (import)
 *   0x141529bb2 sub_141532d20
 *   0x141529bc3 sub_1414e77a0
 *   0x141529c45 sub_141532a70
 *   0x141529c51 sub_1414e77a0
 *   0x141529c64 sub_1413f2460
 *   0x141529cb5 sub_141532a70
 *   0x141529cc1 sub_1414e77a0
 *   0x141529d55 sub_141532d20
 *   0x141529d66 sub_1414e77a0
 *   0x141529df2 sub_141533860
 *   0x141529e01 sub_1414e77a0
 *   0x141529e20 sub_1413f2610
 *   0x141529e69 sub_141532d20
 *   0x141529e7a sub_1414e77a0
 *   0x141529f05 sub_141532a70
 *   0x141529f11 sub_1414e77a0
 *   0x141529f24 sub_1413f2850
 *   0x141529f79 sub_141532d20
 *   0x141529f8a sub_1414e77a0
 *   0x141529feb strcmp (import)
 *   0x14152a006 sub_141532d20
 *   0x14152a017 sub_1414e77a0
 *   0x14152a073 strcmp (import)
 *   0x14152a08e sub_141532d20
 *   0x14152a09f sub_1414e77a0
 *   0x14152a129 sub_141532d20
 *   0x14152a13a sub_1414e77a0
 *   0x14152a16d sub_14149ee30
 *   0x14152a1ab strcmp (import)
 *   0x14152a1da sub_141533150
 *   0x14152a1e7 (indirect)
 *   0x14152a201 sub_141533150
 *   0x14152a216 sub_1413f06f0
 *   0x14152a24b sub_141532de0
 *   0x14152a272 sub_141523bd0
 *   0x14152a281 sub_1414e77a0
 *   0x14152a28e sub_1413f2940
 *   0x14152a2a8 sub_1414d6820
 *   0x14152a2c4 sub_141528a50
 *   0x14152a2e2 sub_1414e77a0
 *   0x14152a2f6 sub_1413f0ff0
 *   0x14152a313 strcmp (import)
 *   0x14152a32e sub_141532a70
 *   0x14152a33a sub_1414e77a0
 *   0x14152a34d sub_1413f2960
 *   0x14152a3a4 sub_141533860
 *   0x14152a3b3 sub_1414e77a0
 *   0x14152a3d2 sub_1413f29b0
 *   0x14152a3e0 sub_141375160
 *   0x14152a407 strcmp (import)
 *   0x14152a426 sub_141532d20
 *   0x14152a437 sub_1414e77a0
 *   0x14152a4c6 sub_141532a70
 *   0x14152a4d2 sub_1414e77a0
 *   0x14152a4e5 sub_1413f28d0
 *   0x14152a503 sub_1414e77a0
 *   0x14152a55e sub_141532d20
 *   0x14152a56f sub_1414e77a0
 *   0x14152a5f0 sub_1414e77a0
 *   0x14152a60f sub_141528a50
 *   0x14152a643 sub_1414e77a0
 * structure: 86 ifs, 0 switches, 17 loops, 42 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x142021304 "alpha"
 *   0x142021754 "center"
 *   0x142021aa8 "leading"
 *   0x142021e6c "color"
 *   0x1420229ec "size"
 *   0x142022c4c "align"
 *   0x142022d1c "italic"
 *   0x142022d34 "bold"
 *   0x142022d50 "kerning"
 *   0x142022d58 "letterSpacing"
 *   0x142022d88 "justify"
 *   0x142022da0 "underline"
 *   0x142022e98 "blockIndent"
 *   0x142022ea4 "bullet"
 *   (6 more)
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201f680 slot 3, class_14201f770 slot 3
 * vtable slots:
 *   slot 3 of 0x14201f6c8 vtable_14201f6c8 [code]
 *   slot 3 of 0x14201f7b8 vtable_14201f7b8 [code]
 * interface:
 *   signature: i8@rax sub_1415299e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct s_1415299e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1415299e0_35 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415299e0_1) == 241, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1415299e0_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415299e0_3) == 1, "");

struct s_1415299e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415299e0_32) == 28, "");

struct s_1415299e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415299e0_33) == 40, "");

struct s_1415299e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415299e0_34) == 124, "");

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141528a50_1; /* likely: accessed elsewhere (types.h) */

struct s_1415299e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415299e0_35) == 105, "");

// 0x1415299e0 sub_1415299e0 (3189 bytes)
// likely: the result (heuristic)
int8_t sub_1415299e0(struct class_14201a6b0 *this, struct s_1415299e0_1 *a2, void *a3, struct s_1415299e0_3 *a4, uint64_t a5)
{
    void *v1, *v6, *v8, *v9, *v14, *v15, *v21, *v24, *v27, *v31, *v34, *v36, *v39, *v41, *v44, *v48, *v50,
        *v51, *v53, *v54, *v67, *v73, *v74, *v75, *v78, *v81, *v82, *v85, *v86, *v88, *v93, *v94, *v95,
        *v97, *v99, *v101, *v103, *v104;
    uint64_t v2, v3, v4, v7, v10, v16, v19, v22, v25, v28, v29, v32, v37, v42, v45, v63, v65, v69, v71,
        v76, v79, v84, v89, v91, v96, v98, v100, v102;
    uint8_t v5, v11, v17, v20, v26, v30, v35, v40, v46, v49, v62, v64, v66, v70, v77, v83, v87, v90;
    uint16_t v12, v23, v33, v38, v43, v68, v92;
    uint32_t v13, v58, v60, v72, v80, v105;
    struct s_1415299e0_32 *v18;
    int32_t v47, v55;
    struct s_1415299e0_34 *v52;
    struct s_141532de0_1 *v56;
    int64_t v57;
    uint128_t v59;
    struct s_1414d64f0_1 *v61;
    uint8_t local_78;
    uint8_t local_70[8];
    uint8_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    sub_1414d64f0(&local_78, a4);
    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v2) == *(uint8_t *)("align" + v2)) goto continue_141529a55;
        if ((uint32_t)strcmp(v1, "blockIndent") /* likely */ != 0) {
            v3 = 0;
            for (;;) {
                if (*(uint8_t *)(v1 + v3) == *(uint8_t *)("bold" + v3)) goto continue_141529c31;
                v4 = 0;
                for (;;) {
                    if (*(uint8_t *)(v1 + v4) != *(uint8_t *)("bullet" + v4)) break;
                    if (v4 == 6) {
                        v5 = a4->f0x0_8;
                        if (v5 < 2 || v5 == 10) {
                            v6 = (void *)this + 170;
                            *(uint16_u *)v6 = *(uint16_u *)v6 & 0x7f7f;
                            goto break_b183;
                        }
                        v7 = sub_141532a70(a4, a2);
                        sub_1414e77a0(&local_78);
                        local_78 = 2;
                        *(uint8_t *)local_70 = v7;
                        if ((uint8_t)v7 == 0) {
                            v8 = (void *)this + 170;
                            *(uint16_u *)v8 = *(uint16_u *)v8 & 0x7fff;
                            *(uint16_u *)v8 = *(uint16_u *)v8 | 0x80;
                            goto L_b184;
                        }
                        v9 = (void *)this + 170;
                        *(uint16_u *)v9 = *(uint16_u *)v9 | 0x8000;
                        *(uint16_u *)v9 = *(uint16_u *)v9 | 0x80;
                        goto L_b184;
                    }
                    v4 = v4 + 1;
                }
                v10 = 0;
                for (;;) {
                    if (*(uint8_t *)(v1 + v10) != *(uint8_t *)("color" + v10)) break;
                    if (v10 == 5) {
                        v11 = a4->f0x0_8;
                        if (v11 < 2 || v11 == 10) {
                            *(uint32_u *)((void *)this + 128) = 0xff000000;
                            v12 = 0xfffe;
                            goto L_b182;
                        }
                        v13 = (uint32_t)sub_141532d20(a4, a2);
                        if (local_78 >= 5) {
                            sub_1414e77a0(&local_78);
                        }
                        v14 = (void *)this + 128;
                        *(uint32_u *)v14 = *(uint32_u *)v14 & 0xff000000;
                        local_78 = 3;
                        *(uint32_u *)v14 = *(uint32_u *)v14 | (v13 & 0xffffff);
                        v15 = (void *)this + 138;
                        *(uint16_u *)v15 = *(uint16_u *)v15 | 1;
                        *(double_u *)local_70 = (double)(int64_t)(uint64_t)v13;
                        goto L_b184;
                    }
                    v10 = v10 + 1;
                }
                v16 = 0;
                for (;;) {
                    if (*(uint8_t *)(v1 + v16) != *(uint8_t *)("font" + v16)) break;
                    if (v16 == 4) {
                        v17 = a4->f0x0_8;
                        if (v17 < 2 || v17 == 10) {
                            v12 = 0xeffb;
                            goto L_b182;
                        }
                        sub_141533860(a4, &shadow_2, a2, 0xffffffff, 0);
                        if (local_78 >= 5) {
                            sub_1414e77a0(&local_78);
                        }
                        v18 = (struct s_1415299e0_32 *)shadow_2;
                        local_78 = 5;
                        *(ptr_u *)local_70 = v18;
                        v18->f0x18_32 = v18->f0x18_32 + 1;
                        sub_1413f2610((void *)this + 72, v18->f0x0_64, 0xffffffffffffffff);
                        goto L_b20;
                    }
                    v16 = v16 + 1;
                }
                v19 = 0;
                for (;;) {
                    if (*(uint8_t *)(v1 + v19) != *(uint8_t *)("indent" + v19)) break;
                    if (v19 == 6) {
                        v20 = a4->f0x0_8;
                        if (v20 < 2 || v20 == 10) {
                            *(uint16_u *)((void *)this + 162) = 0;
                            v21 = (void *)this + 170;
                            *(uint16_u *)v21 = *(uint16_u *)v21 & 0xfffb;
                            goto break_b183;
                        }
                        v22 = sub_141532d20(a4, a2);
                        if (local_78 >= 5) {
                            sub_1414e77a0(&local_78);
                        }
                        local_78 = 3;
                        *(uint64_u *)local_70 = v_sitof32to64x2((uint64_t)(uint32_t)v22);
                        if ((int32_t)v22 < -720) {
                            v23 = 0xfd30;
                        } else {
                            v23 = (int32_t)v22 > 720 ? 720 : (uint32_t)v22;
                        }
                        v24 = (void *)this + 170;
                        *(uint16_u *)v24 = *(uint16_u *)v24 | 4;
                        *(uint16_u *)((void *)this + 162) = v23;
                        goto L_b184;
                    }
                    v19 = v19 + 1;
                }
                v25 = 0;
                for (;;) {
                    if (*(uint8_t *)(v1 + v25) != *(uint8_t *)("italic" + v25)) break;
                    if (v25 == 6) {
                        v26 = a4->f0x0_8;
                        if (v26 < 2 || v26 == 10) {
                            v27 = (void *)this + 136;
                            *(uint8_t *)v27 = *(uint8_t *)v27 & 0xfd;
                            v12 = 0xffdf;
                            goto L_b182;
                        }
                        v28 = sub_141532a70(a4, a2);
                        sub_1414e77a0(&local_78);
                        local_78 = 2;
                        *(uint8_t *)local_70 = v28;
                        sub_1413f2850((void *)this + 72, (uint8_t)v28);
                        goto L_b184;
                    }
                    v25 = v25 + 1;
                }
                v29 = 0;
                for (;;) {
                    if (*(uint8_t *)(v1 + v29) != *(uint8_t *)("leading" + v29)) break;
                    if (v29 == 7) {
                        v30 = a4->f0x0_8;
                        if (v30 < 2 || v30 == 10) {
                            *(uint16_u *)((void *)this + 164) = 0;
                            v31 = (void *)this + 170;
                            *(uint16_u *)v31 = *(uint16_u *)v31 & 0xfff7;
                            goto break_b183;
                        }
                        v32 = sub_141532d20(a4, a2);
                        if (local_78 >= 5) {
                            sub_1414e77a0(&local_78);
                        }
                        local_78 = 3;
                        *(uint64_u *)local_70 = v_sitof32to64x2((uint64_t)(uint32_t)v32);
                        if ((int32_t)v32 < -720) {
                            v33 = 0xfd30;
                        } else {
                            v33 = (int32_t)v32 > 720 ? 720 : (uint32_t)v32;
                        }
                        v34 = (void *)this + 170;
                        *(uint16_u *)v34 = *(uint16_u *)v34 | 8;
                        *(uint16_u *)((void *)this + 164) = v33;
                        goto L_b184;
                    }
                    v29 = v29 + 1;
                }
                if ((uint32_t)strcmp(v1, "leftMargin") /* likely */ == 0) {
                    v35 = a4->f0x0_8;
                    if (v35 < 2 || v35 == 10) {
                        *(uint16_u *)((void *)this + 166) = 0;
                        v36 = (void *)this + 170;
                        *(uint16_u *)v36 = *(uint16_u *)v36 & 0xffef;
                        break;
                    }
                    v37 = sub_141532d20(a4, a2);
                    if (local_78 >= 5) {
                        sub_1414e77a0(&local_78);
                    }
                    local_78 = 3;
                    *(uint64_u *)local_70 = v_sitof32to64x2((uint64_t)(uint32_t)v37);
                    if ((int32_t)v37 < 0) {
                        v38 = 0;
                    } else {
                        v38 = (int32_t)v37 > 720 ? 720 : (uint32_t)v37;
                    }
                    v39 = (void *)this + 170;
                    *(uint16_u *)v39 = *(uint16_u *)v39 | 0x10;
                    *(uint16_u *)((void *)this + 166) = v38;
                    goto L_b184;
                }
                if ((uint32_t)strcmp(v1, "rightMargin") /* likely */ == 0) {
                    v40 = a4->f0x0_8;
                    if (v40 < 2 || v40 == 10) {
                        *(uint16_u *)((void *)this + 168) = 0;
                        v41 = (void *)this + 170;
                        *(uint16_u *)v41 = *(uint16_u *)v41 & 0xffdf;
                        break;
                    }
                    v42 = sub_141532d20(a4, a2);
                    if (local_78 >= 5) {
                        sub_1414e77a0(&local_78);
                    }
                    local_78 = 3;
                    *(uint64_u *)local_70 = v_sitof32to64x2((uint64_t)(uint32_t)v42);
                    if ((int32_t)v42 < 0) {
                        v43 = 0;
                    } else {
                        v43 = (int32_t)v42 > 720 ? 720 : (uint32_t)v42;
                    }
                    v44 = (void *)this + 170;
                    *(uint16_u *)v44 = *(uint16_u *)v44 | 0x20;
                    *(uint16_u *)((void *)this + 168) = v43;
                    goto L_b184;
                }
                v45 = 0;
                for (;;) {
                    if (*(uint8_t *)(v1 + v45) != *(uint8_t *)("size" + v45)) break;
                    if (v45 == 4) {
                        v46 = a4->f0x0_8;
                        if (v46 < 2 || v46 == 10) {
                            *(uint16_u *)((void *)this + 134) = 0;
                            v12 = 0xfff7;
                            goto L_b182;
                        }
                        v47 = (uint32_t)sub_141532d20(a4, a2);
                        if (local_78 >= 5) {
                            sub_1414e77a0(&local_78);
                        }
                        local_78 = 3;
                        *(uint64_u *)local_70 = v_sitof32to64x2((uint64_t)(uint32_t)v47);
                        if (v47 < 0) goto L_b184;
                        if (v47 > 127) {
                            v48 = (void *)this + 138;
                            *(uint16_u *)v48 = *(uint16_u *)v48 | 8;
                            *(uint16_u *)((void *)this + 134) = 2540;
                            goto L_b184;
                        }
                        sub_14149ee30((void *)this + 72, (float)(int64_t)(uint64_t)(uint32_t)v47);
                        goto L_b184;
                    }
                    v45 = v45 + 1;
                }
                if ((uint32_t)strcmp(v1, "tabStops") /* likely */ == 0) {
                    v49 = a4->f0x0_8;
                    if (v49 < 2 || v49 == 10) {
                        sub_1413f0ff0((void *)this + 144);
                        v50 = (void *)this + 170;
                        *(uint16_u *)v50 = *(uint16_u *)v50 & 0xffbf;
                        break;
                    }
                    if (v49 != 6) goto L_b184;
                    v51 = (void *)(sub_141533150(a4, a2) + 32);
                    if ((uint32_t)VCALL(v51, 2)(v51) /* likely */ != 7) goto L_b184;
                    v52 = (struct s_1415299e0_34 *)sub_141533150(a4, a2);
                    v53 = (void *)this + 144;
                    sub_1413f06f0(v53, v52->f0x78_32);
                    v54 = (void *)this + 170;
                    *(uint16_u *)v54 = *(uint16_u *)v54 | 0x40;
                    v55 = v52->f0x78_32;
                    if (v55 >= 1) {
                        v56 = (struct s_141532de0_1 *)shadow_1;
                        v57 = 0;
                        v58 = 0;
                        do {
                            sub_141532de0(*(uint64_u *)(v52->f0x70_64 + (v57 << 3)), v56, /*out xmm0*/ &v59);
                            v60 = f64_to_i64_trunc(as_f64((uint64_t)v59));
                            local_58 = 3;
                            local_50 = as_u64((double)(int64_t)(uint64_t)v60);
                            sub_141523bd0(v52, v58, &local_58);
                            if (local_58 >= 5) {
                                sub_1414e77a0(&local_58);
                            }
                            sub_1413f2940(v53, v58, v60);
                            v57 = v57 + 1;
                            v58 = v58 + 1;
                        } while (v57 < v55);
                        this = (struct class_14201a6b0 *)shadow_0;
                    }
                    v61 = (struct s_1414d64f0_1 *)sub_1414d6820(&local_58, v52);
                    v62 = (uint8_t)sub_141528a50(this, shadow_1, shadow_2, v61, a5);
                    if (local_58 < 5) goto break_b185;
                    sub_1414e77a0(&local_58);
                    goto break_b185;
                }
                if ((uint32_t)strcmp(v1, "underline") /* likely */ != 0) {
                    v63 = 0;
                    for (;;) {
                        if (*(uint8_t *)(v1 + v63) != *(uint8_t *)("url" + v63)) break;
                        if (v63 == 3) {
                            v64 = a4->f0x0_8;
                            if (v64 < 2 || v64 == 10) {
                                sub_141375160((void *)this + 96);
                                v12 = 0xfeff;
                                goto L_b182;
                            }
                            sub_141533860(a4, &shadow_2, a2, 0xffffffff, 0);
                            if (local_78 >= 5) {
                                sub_1414e77a0(&local_78);
                            }
                            v18 = (struct s_1415299e0_32 *)shadow_2;
                            local_78 = 5;
                            *(ptr_u *)local_70 = v18;
                            v18->f0x18_32 = v18->f0x18_32 + 1;
                            sub_1413f29b0((void *)this + 72, v18->f0x0_64, 0xffffffffffffffff);
                            goto L_b20;
                        }
                        v63 = v63 + 1;
                    }
                    if (a2->f0xf0_8 >= 8) {
                        if ((uint32_t)strcmp(v1, "letterSpacing") /* likely */ != 0) {
                            v65 = 0;
                            for (;;) {
                                if (*(uint8_t *)(v1 + v65) != *(uint8_t *)("kerning" + v65)) goto L_b170;
                                if (v65 == 7) {
                                    v66 = a4->f0x0_8;
                                    if (v66 < 2 || v66 == 10) {
                                        v67 = (void *)this + 136;
                                        *(uint8_t *)v67 = *(uint8_t *)v67 & 0xf7;
                                        v68 = 0xff7f;
                                        break;
                                    }
                                    v69 = sub_141532a70(a4, a2);
                                    sub_1414e77a0(&local_78);
                                    local_78 = 2;
                                    *(uint8_t *)local_70 = v69;
                                    sub_1413f28d0((void *)this + 72, (uint8_t)v69);
                                    goto L_b170;
                                }
                                v65 = v65 + 1;
                            }
                        } else {
                            v70 = a4->f0x0_8;
                            if (v70 >= 2 && v70 != 10) {
                                v71 = sub_141532d20(a4, a2);
                                if (local_78 >= 5) {
                                    sub_1414e77a0(&local_78);
                                }
                                local_78 = 3;
                                *(uint64_u *)local_70 = v_sitof32to64x2((uint64_t)(uint32_t)v71);
                                if ((int32_t)v71 < -720) {
                                    v72 = 0xfffffd30;
                                } else {
                                    v72 = (int32_t)v71 > 720 ? 720 : (uint32_t)v71;
                                }
                                v73 = (void *)this + 138;
                                *(uint16_u *)v73 = *(uint16_u *)v73 | 2;
                                *(uint16_u *)((void *)this + 132) = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v72)) * 20.0f);
                                goto L_b170;
                            }
                            *(uint16_u *)((void *)this + 132) = 0;
                            v68 = 0xfffd;
                        }
                        v74 = (void *)this + 138;
                        *(uint16_u *)v74 = *(uint16_u *)v74 & v68;
                        sub_1414e77a0(&local_78);
                        local_78 = 1;
                    }
                L_b170:
                    if (*(uint8_t *)(a2->f0xe8_64 + 104) != 1) goto L_b184;
                    v75 = *(ptr_u *)*(uint64_u *)a3;
                    v76 = 0;
                    for (;;) {
                        if (*(uint8_t *)(v75 + v76) != *(uint8_t *)("alpha" + v76)) goto L_b184;
                        if (v76 == 5) {
                            v77 = a4->f0x0_8;
                            if (v77 < 2 || v77 == 10) {
                                v78 = (void *)this + 128;
                                *(uint32_u *)v78 = *(uint32_u *)v78 | 0xff000000;
                                v12 = 0xfbff;
                                break;
                            }
                            v79 = sub_141532d20(a4, a2);
                            if (local_78 >= 5) {
                                sub_1414e77a0(&local_78);
                            }
                            local_78 = 3;
                            *(uint64_u *)local_70 = v_sitof32to64x2((uint64_t)(uint32_t)v79);
                            if ((int32_t)v79 < 0) {
                                v80 = 0;
                            } else {
                                v80 = (int32_t)v79 > 100 ? 100 : (uint32_t)v79;
                            }
                            v81 = (void *)this + 128;
                            *(uint32_u *)v81 = *(uint32_u *)v81 & 0xffffff;
                            *(uint32_u *)v81 = *(uint32_u *)v81 | ((uint32_t)(uint8_t)f64_to_i64_trunc(as_f64((uint64_t)v_sitof32to64x2((uint64_t)v80)) * 255.0 / 100.0) << 24);
                            v82 = (void *)this + 138;
                            *(uint16_u *)v82 = *(uint16_u *)v82 | 0x400;
                            goto L_b184;
                        }
                        v76 = v76 + 1;
                    }
                } else {
                    v83 = a4->f0x0_8;
                    if (v83 >= 2 && v83 != 10) {
                        v84 = sub_141532a70(a4, a2);
                        sub_1414e77a0(&local_78);
                        local_78 = 2;
                        *(uint8_t *)local_70 = v84;
                        sub_1413f2960((void *)this + 72, (uint8_t)v84);
                        goto L_b184;
                    }
                    v85 = (void *)this + 136;
                    *(uint8_t *)v85 = *(uint8_t *)v85 & 0xfb;
                    v12 = 0xffbf;
                }
            L_b182:
                v86 = (void *)this + 138;
                *(uint16_u *)v86 = *(uint16_u *)v86 & v12;
                break;
            continue_141529c31:
                if (v3 == 4) {
                    v87 = a4->f0x0_8;
                    if (v87 < 2 || v87 == 10) {
                        v88 = (void *)this + 136;
                        *(uint8_t *)v88 = *(uint8_t *)v88 & 0xfe;
                        v12 = 0xffef;
                        goto L_b182;
                    }
                    v89 = sub_141532a70(a4, a2);
                    sub_1414e77a0(&local_78);
                    local_78 = 2;
                    *(uint8_t *)local_70 = v89;
                    sub_1413f2460((void *)this + 72, (uint8_t)v89);
                    goto L_b184;
                }
                v3 = v3 + 1;
            }
        } else {
            v90 = a4->f0x0_8;
            if (v90 >= 2 && v90 != 10) {
                v91 = sub_141532d20(a4, a2);
                if (local_78 >= 5) {
                    sub_1414e77a0(&local_78);
                }
                local_78 = 3;
                *(uint64_u *)local_70 = v_sitof32to64x2((uint64_t)(uint32_t)v91);
                if ((int32_t)v91 < 0) {
                    v92 = 0;
                } else {
                    v92 = (int32_t)v91 > 720 ? 720 : (uint32_t)v91;
                }
                v93 = (void *)this + 170;
                *(uint16_u *)v93 = *(uint16_u *)v93 | 2;
                *(uint16_u *)((void *)this + 160) = v92;
                goto L_b184;
            }
            *(uint16_u *)((void *)this + 160) = 0;
            v94 = (void *)this + 170;
            *(uint16_u *)v94 = *(uint16_u *)v94 & 0xfffd;
        }
    break_b183:
        sub_1414e77a0(&local_78);
        local_78 = 1;
    L_b184:
        v62 = (uint8_t)sub_141528a50(this, a2, a3, &local_78, a5);
        break;
    continue_141529a55:
        if (v2 == 5) {
            sub_141533860(a4, &shadow_2, a2, 0xffffffff, 0);
            v18 = (struct s_1415299e0_32 *)shadow_2;
            v95 = (void *)v18->f0x0_64;
            v96 = 0;
            for (;;) {
                if (*(uint8_t *)(v95 + v96) != *(uint8_t *)("left" + v96)) break;
                if (v96 == 4) {
                    v97 = (void *)this + 170;
                    *(uint16_u *)v97 = *(uint16_u *)v97 & 0xf9ff;
                    *(uint16_u *)v97 = *(uint16_u *)v97 | 1;
                    goto L_b20;
                }
                v96 = v96 + 1;
            }
            v98 = 0;
            for (;;) {
                if (*(uint8_t *)(v95 + v98) != *(uint8_t *)("right" + v98)) break;
                if (v98 == 5) {
                    v99 = (void *)this + 170;
                    *(uint16_u *)v99 = *(uint16_u *)v99 & 0xfbff;
                    *(uint16_u *)v99 = *(uint16_u *)v99 | 0x201;
                    goto L_b20;
                }
                v98 = v98 + 1;
            }
            v100 = 0;
            for (;;) {
                if (*(uint8_t *)(v95 + v100) != *(uint8_t *)("center" + v100)) break;
                if (v100 == 6) {
                    v101 = (void *)this + 170;
                    *(uint16_u *)v101 = *(uint16_u *)v101 | 0x601;
                    goto L_b20;
                }
                v100 = v100 + 1;
            }
            v102 = 0;
            for (;;) {
                if (*(uint8_t *)(v95 + v102) != *(uint8_t *)("justify" + v102)) break;
                if (v102 == 7) {
                    v103 = (void *)this + 170;
                    *(uint16_u *)v103 = *(uint16_u *)v103 & 0xfdff;
                    *(uint16_u *)v103 = *(uint16_u *)v103 | 0x401;
                    goto L_b20;
                }
                v102 = v102 + 1;
            }
            v104 = (void *)this + 170;
            *(uint16_u *)v104 = *(uint16_u *)v104 & 0xf9fe;
            sub_1414e77a0(&local_78);
            local_78 = 1;
            goto L_b20;
        }
        v2 = v2 + 1;
    }
break_b185:
    if (local_78 >= 5) {
        sub_1414e77a0(&local_78);
    }
    return v62;
L_b20:
    v105 = v18->f0x18_32;
    v18->f0x18_32 = v105 - 1;
    if (v105 != 1) goto L_b184;
    sub_1413c5580(v18);
    goto L_b184;
}
