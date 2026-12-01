/* sub_1410d25f0 @ 0x1410d25f0
 * 1655 bytes, 74 blocks, 427 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d265d __chkstk
 *   0x1410d267e __chkstk
 *   0x1410d27f2 (indirect)
 *   0x1410d2891 __chkstk
 *   0x1410d28b5 __chkstk
 *   0x1410d28df __chkstk
 *   0x1410d2907 memcpy (import)
 *   0x1410d2ace (indirect)
 *   0x1410d2bcc __chkstk
 *   0x1410d2c30 (indirect)
 * structure: 44 ifs, 0 switches, 12 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1410d2a3e
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 *   0x142519d80 g_142519d80 read 8
 *   0x142519d88 g_142519d88 read 8
 * class: class_141f3edf0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410d25f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d25f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d25f0_2) == 24, "");

struct class_141f3edf0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x30_64, f0x40_32 */

struct s_1410d25f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d25f0_32) == 18, "");

struct s_1410d25f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[6];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d25f0_33) == 20, "");

struct s_1410d25f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d25f0_34) == 72, "");

struct s_1410d25f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d25f0_35) == 68, "");

struct s_1410d25f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[20];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d25f0_36) == 72, "");

// 0x1410d25f0 sub_1410d25f0 (1655 bytes)
// likely: that there is no result (heuristic)
void sub_1410d25f0(struct class_141f3edf0 *this, uint32_t a2, struct s_1410d25f0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint64_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v17, v19, v20, v23, v24, v25, v26, v32, v34, v36, v37,
        v39, v40, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v56, v58, v59, v60, v64, v70, v72,
        v74, v83, v85, v86, v87, v89, v93, v95, v96, v97, v98, v99, v100, v104, v105, v106, v107, v109,
        v110;
    bool v3, v47;
    struct s_1410d25f0_32 *v9;
    uint32_t v10, v14, v16, v21, v22, v28, v30, v41, v42, v43, v57, v62, v63, v67, v75, v78, v79, v82,
        v84, v91, v92, v94, v101, v108;
    struct s_1410d25f0_33 *v13;
    uint8_t v15;
    void *v18, *v27, *v31, *v38, *v66, *v69, *v77, *v88, *v90, *v103, *v111;
    int32_t v29, v33, v35, v65, v68, v71, v73, v76;
    struct s_1410d25f0_34 *v55;
    struct s_1410d25f0_35 *v61;
    uint128_t v80, v81;
    struct s_1410d25f0_36 *v102;
    uint8_t local_f8[64];
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)this;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    local_58 = xmm6;
    local_68 = xmm7;
    v1 = (uint64_t)a2 << 3;
    local_78 = xmm8;
    local_88 = xmm9;
    v2 = v1 + 15;
    local_b8 = 0;
    v3 = v2 > v1;
    if (v3) {
        v4 = v2;
    } else {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v5 = (uint64_t)local_f8 - (v4 & 0xfffffffffffffff0);
    v6 = v5 + 64;
    local_98 = v6;
    if (!v3) {
        v2 = 0xffffffffffffff0;
    }
    __chkstk();
    v7 = v5 - (v2 & 0xfffffffffffffff0);
    v8 = v7 + 64;
    v9 = *(ptr_u *)a3->f0x8_64;
    local_a8 = v8;
    local_b4 = v9->f0x10_16;
    shadow_1 = 0;
    if (a3->f0x0_32 == 0) {
        v10 = 0;
    } else {
        v11 = 0;
        v10 = 0;
        do {
            v12 = v11 << 3;
            v13 = *(ptr_u *)(v12 + a3->f0x8_64);
            if (v13->f0x12_16 != 0) {
                v14 = v13->f0x8_32;
                if ((uint8_t)a4 != 0) {
                    v15 = v14;
                } else {
                    v16 = v14 >> 12;
                    v15 = v14 - ((v16 - (v16 & 0xffff7)) >> 3);
                }
                v17 = v13->f0x0_64;
                v18 = *(ptr_u *)(v12 + a3->f0x10_64);
                *(uint32_u *)local_b0 = v15;
                v19 = *(uint64_u *)v18;
                if (v15 == 0) goto continue_b24;
                v20 = v19 & 0xffffffffffffff;
                local_a0 = v20;
                v21 = 0;
                do {
                    v22 = this->f0x40_32;
                    v23 = ((uint64_t)v21 << 56) | v20;
                    v24 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
                    v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                    v26 = (v25 >> 33) ^ v25;
                    if (v22 != 0) {
                        v27 = (void *)this->f0x30_64;
                        v28 = v22 - 1;
                        v29 = (uint32_t)v26 & v28;
                        if (*(uint8_t *)(v27 + v29) == 0) {
                            v30 = 0xffffffff;
                        } else {
                            v31 = (void *)this->f0x28_64;
                            v32 = v29;
                            v30 = v29;
                            v33 = 0;
                            for (;;) {
                                v34 = *(uint64_u *)(v31 + (v32 << 3));
                                if (v34 == v26) break;
                                if (v33 > (int32_t)((v30 - (uint32_t)v34) & v28)) {
                                    v30 = 0xffffffff;
                                    break;
                                }
                                v35 = (v30 + 1) & v28;
                                if (*(uint8_t *)(v27 + v35) == 0) {
                                    v30 = 0xffffffff;
                                    break;
                                }
                                v32 = v35;
                                v30 = v35;
                                v33 = v33 + 1;
                            }
                        }
                        v8 = local_a8;
                        v36 = (uint64_t)v10 << 3;
                        *(uint64_u *)(v6 + v36) = v26;
                        *(uint64_u *)(v8 + v36) = v17;
                        if (v30 != -1) goto continue_b22;
                    } else {
                        v37 = (uint64_t)v10 << 3;
                        *(uint64_u *)(v6 + v37) = v26;
                        *(uint64_u *)(v8 + v37) = v17;
                    }
                    v38 = *(ptr_u *)&g_142519d88;
                    v39 = VCALL(v38, 4)(v38, (void *)this + 40, this->f0x10_64, v26) /* likely */;
                    if (v39 == 0) {
                        return;
                    }
                    v8 = local_a8;
                    *(uint128_u *)v39 = 0;
                    *(uint128_u *)(v39 + 16) = 0;
                    *(uint128_u *)(v39 + 32) = 0;
                continue_b22:
                    v40 = local_b4;
                    v41 = v10 + 1;
                    v20 = local_a0;
                    v42 = v21 + 1;
                    local_b8 = v41;
                    v21 = v42;
                    v10 = v41;
                    v17 = v17 + (v40 << 2);
                } while (v21 < *(uint32_u *)local_b0);
                a3 = (struct s_1410d25f0_2 *)shadow_2;
                a4 = shadow_3;
                v10 = v41;
            }
        continue_b24:
            v43 = shadow_1 + 1;
            shadow_1 = v43;
            v11 = v43;
        } while (v43 < a3->f0x0_32);
    }
    v44 = v10;
    v45 = v44 << 3;
    v46 = v45 + 15;
    v47 = v46 > v45;
    if (v47) {
        v48 = v46;
    } else {
        v48 = 0xffffffffffffff0;
    }
    __chkstk();
    v49 = v7 - (v48 & 0xfffffffffffffff0);
    v50 = v49 + 64;
    shadow_2 = v50;
    if (!v47) {
        v46 = 0xffffffffffffff0;
    }
    __chkstk();
    v51 = this->f0x40_32;
    v52 = v49 - (v46 & 0xfffffffffffffff0);
    local_90 = v51;
    v53 = v51 + 15;
    v54 = v52 + 64;
    local_a0 = v54;
    if (v53 <= v51) {
        v53 = 0xffffffffffffff0;
    }
    __chkstk();
    v55 = (struct s_1410d25f0_34 *)shadow_0;
    v56 = v52 - (v53 & 0xfffffffffffffff0);
    v57 = v55->f0x44_32;
    v58 = v56 + 64;
    v59 = v55->f0x30_64;
    *(uint64_u *)local_b0 = v58;
    shadow_1 = v57;
    memcpy(v58, v59, v51) /* likely */;
    if (v10 != 0) {
        v60 = local_98 - v54;
        v61 = (struct s_1410d25f0_35 *)shadow_0;
        v62 = shadow_1;
        do {
            v63 = v61->f0x40_32;
            v64 = *(uint64_u *)(v60 + v54);
            if (v63 == 0) {
                v65 = 0xffffffff;
            } else {
                v66 = (void *)v61->f0x30_64;
                v67 = v63 - 1;
                v68 = (uint32_t)v64 & v67;
                if (*(uint8_t *)(v66 + v68) == 0) {
                    v65 = 0xffffffff;
                } else {
                    v69 = (void *)v61->f0x28_64;
                    v70 = v68;
                    v65 = v68;
                    v71 = 0;
                    for (;;) {
                        v72 = *(uint64_u *)(v69 + (v70 << 3));
                        if (v72 == v64) break;
                        if (v71 > (int32_t)((v65 - (uint32_t)v72) & v67)) {
                            v65 = 0xffffffff;
                            break;
                        }
                        v73 = (v65 + 1) & v67;
                        if (*(uint8_t *)(v66 + v73) == 0) {
                            v65 = 0xffffffff;
                            break;
                        }
                        v70 = v73;
                        v65 = v73;
                        v71 = v71 + 1;
                    }
                }
            }
            v74 = v65;
            v75 = v62 - 1;
            *(uint8_t *)(v74 + v58) = 0;
            *(uint64_u *)v54 = v74 * 48 + v61->f0x38_64;
            v54 = v54 + 8;
            v62 = v75;
            v44 = v44 - 1;
        } while (v44 != 0);
        v10 = local_b8;
        v54 = local_a0;
        shadow_1 = v75;
        v50 = shadow_2;
    }
    v76 = *(uint32_u *)&g_1423a8898;
    v77 = (void *)a5;
    v78 = 0;
    do {
        if (*(uint8_t *)v77 != 0) {
            if (v10 != 0) {
                if (v10 < 8 || v76 < 6) {
                    v79 = 0;
                } else {
                    __unknown("unlifted vpmullq", /*xmm1*/ v_add64x2(v_zext32to64x2(((uint64_t)v78 << 32) | v78), u128(0x4, 0x4)), /*xmm8*/ u128(0x14, 0x14), /*out xmm0*/ &v80);
                    v81 = v_add64x2(v80, ((uint128_t)(uint64_t)this << 64) | (uint64_t)this);
                    v82 = 0;
                    v83 = 4;
                    do {
                        v84 = v82 + 8;
                        *(uint128_u *)(v50 + ((uint64_t)v82 << 3)) = v81;
                        *(uint128_u *)(v50 + ((uint64_t)(uint32_t)(v83 - 2) << 3)) = v81;
                        *(uint128_u *)(v50 + ((uint64_t)(uint32_t)v83 << 3)) = v81;
                        *(uint128_u *)(v50 + ((uint64_t)(uint32_t)(v83 + 2) << 3)) = v81;
                        v82 = v84;
                        v83 = (uint32_t)v83 + 8;
                    } while (v82 < (v10 & 0xfffffff8));
                    if (v84 >= v10) goto L_b52;
                    v79 = v84;
                }
                v85 = shadow_0 + ((uint64_t)v78 + 4) * 20;
                v86 = v10 - v79;
                v87 = v50 + ((uint64_t)v79 << 3);
                while (v86 != 0) {
                    *(uint64_u *)v87 = v85;
                    v86 = v86 - 1;
                    v87 = v87 + 8;
                }
            }
        L_b52:
            v88 = *(ptr_u *)&g_142519d80;
            *(uint32_u *)(v56 + 56) = v10;
            *(uint32_u *)(v56 + 48) = 1;
            *(ptr_u *)(v56 + 40) = &local_b4;
            v89 = local_a8;
            v90 = *(ptr_u *)v88;
            *(uint64_u *)(v56 + 32) = v54;
            VTCALL(v90, 7)(v88, v89, v89, v50, v54, &local_b4, 1, v10) /* likely */;
        }
        if (v10 == 0) goto continue_b60;
        if (v10 < 8) {
            v91 = 0;
        } else {
            v92 = 0;
            v93 = 4;
            do {
                v94 = v92 + 8;
                v95 = v54 + ((uint64_t)v92 << 3);
                *(uint128_u *)v95 = v_add64x2(*(uint128_u *)v95, u128(0x10, 0x10));
                v96 = v54 + ((uint64_t)(uint32_t)(v93 - 2) << 3);
                *(uint128_u *)v96 = v_add64x2(*(uint128_u *)v96, u128(0x10, 0x10));
                v97 = v54 + ((uint64_t)(uint32_t)v93 << 3);
                *(uint128_u *)v97 = v_add64x2(*(uint128_u *)v97, u128(0x10, 0x10));
                v98 = v54 + ((uint64_t)(uint32_t)(v93 + 2) << 3);
                *(uint128_u *)v98 = v_add64x2(*(uint128_u *)v98, u128(0x10, 0x10));
                v92 = v94;
                v93 = (uint32_t)v93 + 8;
            } while (v92 < (v10 & 0xfffffff8));
            if (v94 >= v10) goto continue_b60;
            v91 = v94;
        }
        v99 = ((uint64_t)v91 << 3) + v54;
        v100 = v10 - v91;
        do {
            *(uint64_u *)v99 = *(uint64_u *)v99 + 16;
            v99 = v99 + 8;
            v100 = v100 - 1;
        } while (v100 != 0);
    continue_b60:
        v101 = v78 + 1;
        v77 = v77 + 1;
        v78 = v101;
    } while (v78 < 3);
    v102 = (struct s_1410d25f0_36 *)shadow_0;
    v103 = *(ptr_u *)local_b0;
    if ((v102->f0x44_32 * 7) >> 3 <= v10) {
        return;
    }
    v104 = (uint64_t)shadow_1 << 3;
    v105 = v104 + 15;
    if (v105 <= v104) {
        v105 = 0xffffffffffffff0;
    }
    __chkstk();
    v106 = local_90;
    v107 = v56 - (v105 & 0xfffffffffffffff0) + 64;
    if ((uint32_t)v106 == 0) {
        return;
    }
    v108 = 0;
    v109 = 0;
    do {
        if (*(uint8_t *)v103 != 0) {
            *(uint64_u *)(v107 + ((uint64_t)v108 << 3)) = *(uint64_u *)(v109 + v102->f0x28_64);
            v108 = v108 + 1;
        }
        v103 = v103 + 1;
        v109 = v109 + 8;
        v106 = v106 - 1;
    } while (v106 != 0);
    if (v108 == 0) {
        return;
    }
    v110 = v108;
    for (;;) {
        v111 = *(ptr_u *)&g_142519d88;
        VCALL(v111, 6)(v111, (void *)v102 + 40, *(uint64_u *)v107) /* likely */;
        if (v110 == 1) {
            return;
        }
        v107 = v107 + 8;
        v110 = v110 - 1;
    }
}
