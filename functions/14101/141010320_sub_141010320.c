/* sub_141010320 @ 0x141010320
 * 2645 bytes, 224 blocks, 700 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141010429 sub_141016f30
 *   0x141010496 sub_141016f30
 *   0x1410104ff sub_141016f30
 *   0x141010554 sub_141016f30
 *   0x141010595 sub_141016f30
 *   0x1410105c9 sub_141016f30
 *   0x1410105e9 sub_140ff0850
 *   0x1410105fc sub_141016f30
 *   0x141010623 sub_1410123f0
 *   0x14101063f sub_141016f30
 *   0x14101066e sub_141016f30
 *   0x14101068e sub_140ff0850
 *   0x1410106a1 sub_141016f30
 *   0x1410106d9 sub_1410123f0
 *   0x14101070f sub_141016f30
 *   0x14101075b sub_141016f30
 *   0x14101078a sub_141016f30
 *   0x1410107ae sub_140ff0850
 *   0x1410107c3 sub_141016f30
 *   0x141010810 sub_1410123f0
 *   0x14101082c sub_141016f30
 *   0x141010859 sub_141016f30
 *   0x141010884 sub_140ff0850
 *   0x141010897 sub_141016f30
 *   0x1410108b5 sub_141012490
 *   0x1410108ea sub_141016f30
 *   0x141010943 sub_141016f30
 *   0x14101099b sub_141016f30
 *   0x1410109ca sub_141016f30
 *   0x1410109ee sub_140ff0850
 *   0x141010a03 sub_141016f30
 *   0x141010a54 sub_1410123f0
 *   0x141010a70 sub_141016f30
 *   0x141010a9f sub_141016f30
 *   0x141010abf sub_140ff0850
 *   0x141010ad2 sub_141016f30
 *   0x141010aef sub_1410123f0
 *   0x141010b25 sub_141016f30
 *   0x141010b6b sub_141016f30
 *   0x141010b9a sub_141016f30
 *   0x141010bbe sub_140ff0850
 *   0x141010bd3 sub_141016f30
 *   0x141010bfb sub_1410123f0
 *   0x141010c1b sub_141016f30
 *   0x141010c49 sub_141016f30
 *   0x141010c69 sub_140ff0850
 *   0x141010c7c sub_141016f30
 *   0x141010cc0 sub_141012490
 *   0x141010ce5 sub_141011a20
 *   0x141010d3d sub_141012530
 *   0x141010d63 sub_1410117a0
 * structure: 99 ifs, 0 switches, 17 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141010320(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141010320_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_2) == 48, "");

struct s_141010320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_32) == 12, "");

struct s_141016f30_0; /* likely: accessed elsewhere (types.h) */

struct s_141010320_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_33) == 8, "");

struct s_141010320_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_34) == 8, "");

struct s_141010320_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_35) == 8, "");

struct s_141010320_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_36) == 16, "");

struct s_141010320_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_37) == 36, "");

struct s_141010320_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_38) == 48, "");

struct s_141010320_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_39) == 16, "");

struct s_141010320_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_40) == 36, "");

struct s_141010320_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_41) == 16, "");

struct s_141010320_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_42) == 36, "");

struct s_141010320_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_43) == 16, "");

struct s_141010320_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_44) == 36, "");

struct s_141010320_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_45) == 8, "");

struct s_141010320_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_46) == 48, "");

struct s_141010320_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_47) == 16, "");

struct s_141010320_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_48) == 36, "");

struct s_141010320_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_49) == 48, "");

struct s_141010320_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_50) == 16, "");

struct s_141010320_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_51) == 36, "");

struct s_141010320_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_52) == 16, "");

struct s_141010320_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_53) == 36, "");

struct s_141010320_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141016f30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010320_54) == 16, "");

struct s_141011a20_0; /* likely: accessed elsewhere (types.h) */

struct s_1410117a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141010320 sub_141010320 (2645 bytes)
// likely: that there is no result (heuristic)
void sub_141010320(void *a1, uint8_t a2, struct s_141010320_2 *a3)
{
    uint64_t v1, v10, v11, v17, v27, v28, v29, v30, v31, v34, v37, v39, v41, v42, v43, v47, v49, v50,
        v53, v54, v55, v56, v57, v60, v64, v71, v73, v75, v76, v77, v78, v79, v82, v85, v86, v90, v92,
        v94, v95, v96, v97, v100, v102;
    bool v2;
    struct s_141010320_32 *v3, *v4;
    struct s_1410117a0_0 *v5;
    int32_t v6, v15, v26, v40, v51, v62, v74, v84, v93;
    int64_t v7, v16, v63;
    uint8_t v8, v21, v25, v44, v65, v69, v87;
    uint32_t v9, v12, v18;
    struct s_141010320_33 *v13;
    struct s_141011a20_0 *v14;
    struct s_141010320_34 *v19;
    struct s_141010320_44 *v20;
    struct s_141010320_45 *v22;
    struct s_141010320_51 *v23;
    void *v24, *v33, *v35, *v45, *v59, *v61, *v68, *v81, *v83, *v88, *v99, *v101;
    struct s_141010320_52 *v32;
    struct s_141010320_53 *v36;
    struct s_141010320_54 *v38;
    struct s_141010320_48 *v46;
    struct s_141010320_50 *v48;
    struct s_141010320_46 *v52;
    struct s_141010320_47 *v58;
    struct s_141010320_35 *v66;
    struct s_141010320_40 *v67;
    struct s_141010320_42 *v70;
    struct s_141010320_43 *v72;
    struct s_141010320_41 *v80;
    struct s_141010320_37 *v89;
    struct s_141010320_39 *v91;
    struct s_141010320_36 *v98;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint8_t local_a0;
    uint8_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    v1 = a3->f0x0_64;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 255;
    local_98 = 255;
    local_90 = 0;
    v2 = v1 != 0;
    if (!v2) {
        if (a3->f0x8_32 == (uint32_t)v1 && a3->f0x10_32 == (uint32_t)v1 && a3->f0x18_8 == 255 && a3->f0x20_8 == 255) {
            v3 = a1 + 24;
            local_68 = (uint64_t)v3;
            v4 = v3;
            goto L_b7;
        }
    }
    v3 = a1 + 24;
    local_68 = (uint64_t)v3;
    if (v2) {
        v5 = (struct s_1410117a0_0 *)sub_141012530(v3, v1);
        if (v5 == NULL) {
            return;
        }
        local_b8 = v1;
        sub_1410117a0(v5, a2, (void *)a3 + 8, &local_b8, &local_b0);
        return;
    }
    v4 = v3;
L_b7:
    v6 = v3->f0x8_32;
    local_40 = v6;
    if (v6 < 1) {
        return;
    }
    local_70 = 0;
    v7 = 0;
    v8 = a2;
    do {
        v9 = a3->f0x8_32;
        v10 = v4->f0x0_64 + v7 * 40;
        v11 = *(uint64_u *)v10;
        shadow_3 = v11;
        local_b8 = v11;
        if (v9 == 0 && a3->f0x10_32 == 0 && a3->f0x18_8 == 255 && a3->f0x20_8 == 255 && a3->f0x28_64 == 0 && *(uint8_t *)(v10 + 16) != 0 && v11 != 0) {
            sub_141016f30(*(uint64_u *)(v10 + 8));
        }
        v12 = a3->f0x8_32;
        v13 = (struct s_141010320_33 *)(v10 + 24);
        local_48 = (uint64_t)v13;
        if (v12 != 0) {
            v14 = (struct s_141011a20_0 *)sub_141012490(v13, v12);
            if (v14 != NULL) {
                local_b0 = v12;
                sub_141011a20(v14, v8, (void *)a3 + 16, &local_b8, &local_a8);
            }
        } else {
            v15 = *(uint32_u *)(v10 + 32);
            local_50 = v15;
            if (v15 < 1) goto continue_b219;
            local_78 = 0;
            v16 = 0;
            do {
                v17 = v13->f0x0_64 + v16 * 40;
                if (a3->f0x10_32 == 0 && a3->f0x18_8 == 255 && a3->f0x20_8 == 255 && a3->f0x28_64 == 0 && *(uint8_t *)(v17 + 16) != 0 && v11 != 0) {
                    sub_141016f30(*(uint64_u *)(v17 + 8));
                }
                v18 = a3->f0x10_32;
                v19 = (struct s_141010320_34 *)(v17 + 24);
                local_88 = (uint64_t)v19;
                if (v18 != 0) {
                    v20 = (struct s_141010320_44 *)sub_141012490(v19, v18);
                    if (v20 == NULL) goto continue_b215;
                    if (a3->f0x18_8 == 255 && a3->f0x20_8 == 255 && a3->f0x28_64 == 0 && v20->f0x10_8 != 0 && v11 != 0) {
                        sub_141016f30(v20->f0x8_64);
                    }
                    v21 = a3->f0x18_8;
                    v22 = (void *)v20 + 24;
                    local_88 = (uint64_t)v22;
                    if (v21 != 255) {
                        v23 = (struct s_141010320_51 *)sub_1410123f0(v22, v21);
                        if (v23 == NULL) {
                            local_a0 = 255;
                            goto continue_b215;
                        }
                        if (a3->f0x20_8 != 255) {
                            v24 = (void *)a3 + 40;
                        } else if (a3->f0x28_64 != 0) {
                            v24 = (void *)a3 + 40;
                        } else if (v23->f0x10_8 == 0 || v11 == 0) {
                            v24 = (void *)a3 + 40;
                        } else {
                            sub_141016f30(v23->f0x8_64);
                            v24 = (void *)a3 + 40;
                        }
                        v25 = a3->f0x20_8;
                        if (v25 == 255) {
                            v26 = v23->f0x20_32;
                            if (v26 < 1) {
                                local_98 = 255;
                                local_a0 = 255;
                                goto continue_b215;
                            }
                            v27 = 0;
                            v28 = v26;
                            do {
                                v29 = shadow_3;
                                v30 = v23->f0x18_64 + v27;
                                if (*(uint8_t *)(v30 + 16) != 0 && v29 != 0) {
                                    sub_141016f30(*(uint64_u *)(v30 + 8));
                                    v29 = shadow_3;
                                }
                                v31 = *(uint64_u *)v24;
                                if (v31 != 0) {
                                    v32 = (struct s_141010320_52 *)sub_140ff0850(v30 + 24, v31);
                                    if (v32 != NULL && shadow_3 != 0) {
                                        sub_141016f30(v32->f0x8_64);
                                    }
                                } else {
                                    v33 = (void *)(v30 + 24);
                                    v34 = *(uint64_u *)v33;
                                    v35 = (void *)(v30 + 32);
                                    if (v34 == ((uint64_t)*(uint32_u *)v35 << 4) + v34) goto continue_b195;
                                    do {
                                        if (v29 != 0) {
                                            sub_141016f30(*(uint64_u *)(v34 + 8));
                                            v29 = shadow_3;
                                        }
                                        v34 = v34 + 16;
                                    } while (v34 != ((uint64_t)*(uint32_u *)v35 << 4) + *(uint64_u *)v33);
                                }
                            continue_b195:
                                local_90 = 0;
                                v27 = v27 + 40;
                                v28 = v28 - 1;
                            } while (v28 != 0);
                            v11 = shadow_3;
                            a3 = (struct s_141010320_2 *)shadow_2;
                            local_98 = 255;
                            local_a0 = 255;
                            goto continue_b215;
                        }
                        v36 = (struct s_141010320_53 *)sub_1410123f0((void *)v23 + 24, v25);
                        if (v36 == NULL) {
                            a3 = (struct s_141010320_2 *)shadow_2;
                            local_98 = 255;
                        } else {
                            if (v36->f0x10_8 != 0 && v11 != 0) {
                                sub_141016f30(v36->f0x8_64);
                            }
                            v37 = *(uint64_u *)v24;
                            if (v37 != 0) {
                                v38 = (struct s_141010320_54 *)sub_140ff0850((void *)v36 + 24, v37);
                                if (v38 != NULL && v11 != 0) {
                                    sub_141016f30(v38->f0x8_64);
                                }
                            } else {
                                v39 = v36->f0x18_64;
                                if (v39 != ((uint64_t)v36->f0x20_32 << 4) + v39) {
                                    do {
                                        if (v11 != 0) {
                                            sub_141016f30(*(uint64_u *)(v39 + 8));
                                        }
                                        v39 = v39 + 16;
                                    } while (v39 != ((uint64_t)v36->f0x20_32 << 4) + v36->f0x18_64);
                                }
                            }
                            local_90 = 0;
                            a3 = (struct s_141010320_2 *)shadow_2;
                            local_98 = 255;
                        }
                    } else {
                        v40 = v20->f0x20_32;
                        local_c8 = v40;
                        if (v40 >= 1) {
                            local_c0 = 0;
                            v41 = 0;
                            v42 = v40;
                            do {
                                v43 = v22->f0x0_64 + v41;
                                if (a3->f0x20_8 == 255 && a3->f0x28_64 == 0 && *(uint8_t *)(v43 + 16) != 0 && v11 != 0) {
                                    sub_141016f30(*(uint64_u *)(v43 + 8));
                                    v42 = local_c8;
                                }
                                v44 = a3->f0x20_8;
                                v45 = (void *)(v43 + 24);
                                if (v44 != 255) {
                                    v46 = (struct s_141010320_48 *)sub_1410123f0(v45, v44);
                                    if (v46 != NULL) {
                                        if (v46->f0x10_8 != 0 && v11 != 0) {
                                            sub_141016f30(v46->f0x8_64);
                                        }
                                        v47 = *(uint64_u *)(shadow_2 + 40);
                                        if (v47 != 0) {
                                            v48 = (struct s_141010320_50 *)sub_140ff0850((void *)v46 + 24, v47);
                                            if (v48 != NULL && v11 != 0) {
                                                sub_141016f30(v48->f0x8_64);
                                            }
                                        } else {
                                            v49 = v46->f0x18_64;
                                            if (v49 != ((uint64_t)v46->f0x20_32 << 4) + v49) {
                                                do {
                                                    if (v11 != 0) {
                                                        sub_141016f30(*(uint64_u *)(v49 + 8));
                                                    }
                                                    v49 = v49 + 16;
                                                } while (v49 != ((uint64_t)v46->f0x20_32 << 4) + v46->f0x18_64);
                                            }
                                        }
                                        local_90 = 0;
                                    }
                                    v50 = local_c8;
                                    a3 = (struct s_141010320_2 *)shadow_2;
                                } else {
                                    v51 = *(uint32_u *)(v43 + 32);
                                    if (v51 >= 1) {
                                        v52 = (struct s_141010320_46 *)shadow_2;
                                        v53 = 0;
                                        v54 = v51;
                                        do {
                                            v55 = shadow_3;
                                            v56 = *(uint64_u *)v45 + v53;
                                            if (*(uint8_t *)(v56 + 16) != 0 && v55 != 0) {
                                                sub_141016f30(*(uint64_u *)(v56 + 8));
                                                v55 = shadow_3;
                                            }
                                            v57 = v52->f0x28_64;
                                            if (v57 != 0) {
                                                v58 = (struct s_141010320_47 *)sub_140ff0850(v56 + 24, v57);
                                                if (v58 != NULL && shadow_3 != 0) {
                                                    sub_141016f30(v58->f0x8_64);
                                                }
                                            } else {
                                                v59 = (void *)(v56 + 24);
                                                v60 = *(uint64_u *)v59;
                                                v61 = (void *)(v56 + 32);
                                                if (v60 == ((uint64_t)*(uint32_u *)v61 << 4) + v60) goto continue_b153;
                                                do {
                                                    if (v55 != 0) {
                                                        sub_141016f30(*(uint64_u *)(v60 + 8));
                                                        v55 = shadow_3;
                                                    }
                                                    v60 = v60 + 16;
                                                } while (v60 != ((uint64_t)*(uint32_u *)v61 << 4) + *(uint64_u *)v59);
                                            }
                                        continue_b153:
                                            local_90 = 0;
                                            v53 = v53 + 40;
                                            v54 = v54 - 1;
                                        } while (v54 != 0);
                                        v41 = local_c0;
                                        v42 = local_c8;
                                        a3 = (struct s_141010320_2 *)shadow_2;
                                    }
                                    v50 = v42;
                                    v11 = shadow_3;
                                }
                                v22 = (struct s_141010320_45 *)local_88;
                                v41 = v41 + 40;
                                v42 = v50 - 1;
                                local_98 = 255;
                                local_c8 = v42;
                                local_c0 = v41;
                            } while (v50 != 1);
                            local_a0 = 255;
                            goto continue_b215;
                        }
                    }
                    local_a0 = 255;
                } else {
                    v62 = *(uint32_u *)(v17 + 32);
                    local_58 = v62;
                    if (v62 < 1) goto continue_b215;
                    local_c0 = 0;
                    v63 = 0;
                    do {
                        v64 = v19->f0x0_64 + v63 * 40;
                        if (a3->f0x18_8 == 255 && a3->f0x20_8 == 255 && a3->f0x28_64 == 0 && *(uint8_t *)(v64 + 16) != 0 && v11 != 0) {
                            sub_141016f30(*(uint64_u *)(v64 + 8));
                        }
                        v65 = a3->f0x18_8;
                        v66 = (struct s_141010320_35 *)(v64 + 24);
                        local_60 = (uint64_t)v66;
                        if (v65 != 255) {
                            v67 = (struct s_141010320_40 *)sub_1410123f0(v66, v65);
                            if (v67 == NULL) goto continue_b105;
                            if (a3->f0x20_8 != 255) {
                                v68 = (void *)a3 + 40;
                            } else if (a3->f0x28_64 != 0) {
                                v68 = (void *)a3 + 40;
                            } else if (v67->f0x10_8 == 0 || v11 == 0) {
                                v68 = (void *)a3 + 40;
                            } else {
                                sub_141016f30(v67->f0x8_64);
                                v68 = (void *)a3 + 40;
                            }
                            v69 = a3->f0x20_8;
                            if (v69 != 255) {
                                v70 = (struct s_141010320_42 *)sub_1410123f0((void *)v67 + 24, v69);
                                if (v70 == NULL) {
                                    a3 = (struct s_141010320_2 *)shadow_2;
                                    local_98 = 255;
                                } else {
                                    if (v70->f0x10_8 != 0 && v11 != 0) {
                                        sub_141016f30(v70->f0x8_64);
                                    }
                                    v71 = *(uint64_u *)v68;
                                    if (v71 != 0) {
                                        v72 = (struct s_141010320_43 *)sub_140ff0850((void *)v70 + 24, v71);
                                        if (v72 == NULL) {
                                            local_90 = 0;
                                            a3 = (struct s_141010320_2 *)shadow_2;
                                        } else if (v11 == 0) {
                                            local_90 = 0;
                                            a3 = (struct s_141010320_2 *)shadow_2;
                                        } else {
                                            sub_141016f30(v72->f0x8_64);
                                            local_90 = 0;
                                            a3 = (struct s_141010320_2 *)shadow_2;
                                        }
                                    } else {
                                        v73 = v70->f0x18_64;
                                        if (v73 != ((uint64_t)v70->f0x20_32 << 4) + v73) {
                                            do {
                                                if (v11 != 0) {
                                                    sub_141016f30(*(uint64_u *)(v73 + 8));
                                                }
                                                v73 = v73 + 16;
                                            } while (v73 != ((uint64_t)v70->f0x20_32 << 4) + v70->f0x18_64);
                                            local_90 = 0;
                                            a3 = (struct s_141010320_2 *)shadow_2;
                                            local_98 = 255;
                                            goto continue_b105;
                                        }
                                        local_90 = 0;
                                        a3 = (struct s_141010320_2 *)shadow_2;
                                    }
                                    local_98 = 255;
                                }
                            } else {
                                v74 = v67->f0x20_32;
                                if (v74 < 1) {
                                    v11 = shadow_3;
                                    local_98 = 255;
                                } else {
                                    v75 = 0;
                                    v76 = v74;
                                    do {
                                        v77 = shadow_3;
                                        v78 = v67->f0x18_64 + v75;
                                        if (*(uint8_t *)(v78 + 16) != 0 && v77 != 0) {
                                            sub_141016f30(*(uint64_u *)(v78 + 8));
                                            v77 = shadow_3;
                                        }
                                        v79 = *(uint64_u *)v68;
                                        if (v79 != 0) {
                                            v80 = (struct s_141010320_41 *)sub_140ff0850(v78 + 24, v79);
                                            if (v80 != NULL && shadow_3 != 0) {
                                                sub_141016f30(v80->f0x8_64);
                                            }
                                        } else {
                                            v81 = (void *)(v78 + 24);
                                            v82 = *(uint64_u *)v81;
                                            v83 = (void *)(v78 + 32);
                                            if (v82 == ((uint64_t)*(uint32_u *)v83 << 4) + v82) goto continue_b101;
                                            do {
                                                if (v77 != 0) {
                                                    sub_141016f30(*(uint64_u *)(v82 + 8));
                                                    v77 = shadow_3;
                                                }
                                                v82 = v82 + 16;
                                            } while (v82 != ((uint64_t)*(uint32_u *)v83 << 4) + *(uint64_u *)v81);
                                        }
                                    continue_b101:
                                        local_90 = 0;
                                        v75 = v75 + 40;
                                        v76 = v76 - 1;
                                    } while (v76 != 0);
                                    v11 = shadow_3;
                                    a3 = (struct s_141010320_2 *)shadow_2;
                                    local_98 = 255;
                                }
                            }
                        } else {
                            v84 = *(uint32_u *)(v64 + 32);
                            local_80 = v84;
                            if (v84 < 1) goto continue_b105;
                            local_c8 = 0;
                            v85 = 0;
                            do {
                                v86 = v66->f0x0_64 + v85;
                                if (a3->f0x20_8 == 255 && a3->f0x28_64 == 0 && *(uint8_t *)(v86 + 16) != 0 && v11 != 0) {
                                    sub_141016f30(*(uint64_u *)(v86 + 8));
                                    v85 = local_c8;
                                }
                                v87 = a3->f0x20_8;
                                v88 = (void *)(v86 + 24);
                                if (v87 != 255) {
                                    v89 = (struct s_141010320_37 *)sub_1410123f0(v88, v87);
                                    if (v89 != NULL) {
                                        if (v89->f0x10_8 != 0 && v11 != 0) {
                                            sub_141016f30(v89->f0x8_64);
                                        }
                                        v90 = *(uint64_u *)(shadow_2 + 40);
                                        if (v90 != 0) {
                                            v91 = (struct s_141010320_39 *)sub_140ff0850((void *)v89 + 24, v90);
                                            if (v91 != NULL && v11 != 0) {
                                                sub_141016f30(v91->f0x8_64);
                                            }
                                        } else {
                                            v92 = v89->f0x18_64;
                                            if (v92 != ((uint64_t)v89->f0x20_32 << 4) + v92) {
                                                do {
                                                    if (v11 != 0) {
                                                        sub_141016f30(*(uint64_u *)(v92 + 8));
                                                    }
                                                    v92 = v92 + 16;
                                                } while (v92 != ((uint64_t)v89->f0x20_32 << 4) + v89->f0x18_64);
                                            }
                                        }
                                        local_90 = 0;
                                    }
                                } else {
                                    v93 = *(uint32_u *)(v86 + 32);
                                    if (v93 < 1) goto continue_b77;
                                    v94 = 0;
                                    v95 = v93;
                                    do {
                                        v96 = v94 + *(uint64_u *)v88;
                                        if (*(uint8_t *)(v96 + 16) != 0 && v11 != 0) {
                                            sub_141016f30(*(uint64_u *)(v96 + 8));
                                        }
                                        v97 = a3->f0x28_64;
                                        if (v97 != 0) {
                                            v98 = (struct s_141010320_36 *)sub_140ff0850(v96 + 24, v97);
                                            if (v98 != NULL && v11 != 0) {
                                                sub_141016f30(v98->f0x8_64);
                                            }
                                        } else {
                                            v99 = (void *)(v96 + 24);
                                            v100 = *(uint64_u *)v99;
                                            v101 = (void *)(v96 + 32);
                                            if (v100 == ((uint64_t)*(uint32_u *)v101 << 4) + v100) goto continue_b60;
                                            do {
                                                if (v11 != 0) {
                                                    sub_141016f30(*(uint64_u *)(v100 + 8));
                                                }
                                                v100 = v100 + 16;
                                            } while (v100 != ((uint64_t)*(uint32_u *)v101 << 4) + *(uint64_u *)v99);
                                        }
                                    continue_b60:
                                        a3 = (struct s_141010320_2 *)shadow_2;
                                        local_90 = 0;
                                        v94 = v94 + 40;
                                        v95 = v95 - 1;
                                    } while (v95 != 0);
                                }
                                v85 = local_c8;
                                a3 = (struct s_141010320_2 *)shadow_2;
                            continue_b77:
                                v66 = (struct s_141010320_35 *)local_60;
                                v85 = v85 + 40;
                                v102 = local_80;
                                local_80 = v102 - 1;
                                local_98 = 255;
                                local_c8 = v85;
                            } while (v102 != 1);
                        }
                    continue_b105:
                        v19 = (struct s_141010320_34 *)local_88;
                        v63 = local_c0 + 1;
                        local_a0 = 255;
                        local_c0 = v63;
                    } while (v63 < (int64_t)local_58);
                }
            continue_b215:
                v13 = (struct s_141010320_33 *)local_48;
                v16 = local_78 + 1;
                local_a8 = 0;
                local_78 = v16;
            } while (v16 < (int64_t)local_50);
            v8 = shadow_1;
        }
    continue_b219:
        v4 = (struct s_141010320_32 *)local_68;
        v7 = local_70 + 1;
        local_b0 = 0;
        local_70 = v7;
    } while (v7 < (int64_t)local_40);
    return;
}
