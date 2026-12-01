/* sub_14103b9a0 @ 0x14103b9a0
 * 1004 bytes, 54 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103ba48 sub_140fd59c0
 *   0x14103baa0 (indirect)
 *   0x14103bad8 sub_1410392e0
 *   0x14103bb73 (indirect)
 *   0x14103bb8c sub_141040210
 *   0x14103bbcc __chkstk
 *   0x14103bbe9 __chkstk
 *   0x14103bc59 (indirect)
 *   0x14103bc8d __chkstk
 *   0x14103bcae __chkstk
 *   0x14103bcdd sub_1410392e0
 *   0x14103bd1b (indirect)
 *   0x14103bd53 (indirect)
 * structure: 29 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14103b9a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103b9a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[48];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[1];
    uint8_t f0x4e_8;
    uint8_t f0x4f_8;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b9a0_0) == 86, "");

struct s_14103b9a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint16_t f0x140_16;
    uint16_t f0x142_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b9a0_3) == 324, "");

struct s_14103b9a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b9a0_32) == 12, "");

struct s_14103b9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b9a0_33) == 88, "");

struct s_14103b9a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b9a0_34) == 88, "");

struct s_14103b9a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b9a0_35) == 168, "");

struct s_14103b9a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b9a0_36) == 160, "");

struct s_14103b9a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141040210_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b9a0_37) == 32, "");

struct s_14103b9a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b9a0_38) == 168, "");

struct s_141040210_1; /* likely: accessed elsewhere (types.h) */

struct s_141040210_0; /* likely: accessed elsewhere (types.h) */

struct s_14103b9a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b9a0_39) == 168, "");

struct s_14103b9a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b9a0_40) == 168, "");

// 0x14103b9a0 sub_14103b9a0 (1004 bytes)
// likely: that there is no result (heuristic)
void sub_14103b9a0(struct s_14103b9a0_0 *a1, void *a2, uint64_t a3, struct s_14103b9a0_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint32_t v1, v3, v5, v6, v25, v32, v36, v39, v40, v45, v49, v50, v52, v53, v56;
    bool v2, v17, v28;
    void *v4, *v9, *v10, *v37, *v38, *v43, *v47, *v51, *v55;
    uint64_t v7, v8, v15, v16, v18, v19, v20, v21, v22, v23, v24, v26, v27, v29, v30, v31, v33, v34, v35,
        v41, v42, v48, v54;
    struct s_14103b9a0_33 *v11;
    float v12, v13;
    struct s_14103b9a0_34 *v14;
    struct s_14103b9a0_32 *v44;
    struct s_14103b9a0_37 *v46;
    uint8_t local_98[32];
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    v1 = a1->f0x8_32;
    shadow_1 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    local_38 = xmm6;
    v2 = v1 == 0;
    if (v2) {
        return;
    }
    if (a1->f0x54_16 != 0 || a4->f0x140_16 != 0) {
        if (a1->f0x52_16 == 0 && a4->f0x142_16 == 0) {
            if (!v2) {
                v3 = 0;
                do {
                    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + ((uint64_t)v3 << 3)) + 160);
                    VCALL(v4, 2)(v4) /* likely */;
                    v5 = v3 + 1;
                    v3 = v5;
                } while (v3 < a1->f0x8_32);
            }
        }
    } else {
        v6 = *(uint32_u *)(*(uint64_u *)a2 + 8);
        if (a1->f0x4e_8 == 0 && v6 != 0) {
            v7 = 0;
            v8 = v6;
            do {
                v9 = (void *)(*(uint64_u *)*(uint64_u *)a2 + v7);
                v10 = v9 + 24;
                v11 = *(ptr_u *)v10;
                v12 = v11->f0x50_f32;
                v13 = v11->f0x54_f32;
                if (f32_lessgreater(v12, 1.0f) || f32_lessgreater(v13, 1.0f)) {
                    sub_140fd59c0(v9, v12, v13, 1);
                    v14 = *(ptr_u *)v10;
                    v14->f0x50_32 = 0x3f800000;
                    v14->f0x54_32 = 0x3f800000;
                    a3 = __clobbered_r8;
                }
                v7 = v7 + 32;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        if (a1->f0x4c_8 != 0) {
            v15 = (uint64_t)v6 << 3;
            v16 = v15 + 15;
            v17 = v16 > v15;
            if (v17) {
                v18 = v16;
            } else {
                v18 = 0xffffffffffffff0;
            }
            __chkstk();
            v19 = (uint64_t)local_98 - (v18 & 0xfffffffffffffff0);
            if (!v17) {
                v16 = 0xffffffffffffff0;
            }
            __chkstk();
            v20 = v19 - (v16 & 0xfffffffffffffff0);
            *(uint32_u *)local_58 = v6;
            *(uint64_u *)&local_50[8] = v19 + 32;
            v21 = v20 + 32;
            *(uint64_u *)local_50 = v21;
            if (v6 != 0) {
                v22 = 0;
                a3 = 0;
                v23 = v6;
                for (;;) {
                    v22 = v22 + 8;
                    v24 = *(uint64_u *)*(uint64_u *)a2 + a3;
                    a3 = a3 + 32;
                    *(uint64_u *)(v22 + v21 - 8) = v24;
                    *(uint64_u *)(v22 + *(uint64_u *)&local_50[8] - 8) = *(uint64_u *)(v24 + 24);
                    if (v23 == 1) break;
                    v21 = *(uint64_u *)local_50;
                    v23 = v23 - 1;
                }
            }
            if (a1->f0x4f_8 == 0) {
                v25 = a1->f0x18_32;
                local_70 = v25;
                *(uint128_u *)local_68 = 0;
                if (v25 != 0) {
                    v26 = (uint64_t)v25 << 3;
                    v27 = v26 + 15;
                    v28 = v27 > v26;
                    if (v28) {
                        v29 = v27;
                    } else {
                        v29 = 0xffffffffffffff0;
                    }
                    __chkstk();
                    v30 = v20 - (v29 & 0xfffffffffffffff0);
                    *(uint64_u *)local_68 = v30 + 32;
                    if (!v28) {
                        v27 = 0xffffffffffffff0;
                    }
                    __chkstk();
                    v31 = v30 - (v27 & 0xfffffffffffffff0) + 32;
                    *(uint64_u *)&local_68[8] = v31;
                    v32 = 0;
                    for (;;) {
                        v33 = v32;
                        v34 = v33 << 5;
                        v35 = v33 << 3;
                        *(uint64_u *)(v31 + v35) = *(uint64_u *)(a1->f0x10_64 + v34 + 24);
                        if ((uint32_t)sub_1410392e0(a1->f0x10_64 + v34) != 1) {
                            return;
                        }
                        v36 = v32 + 1;
                        *(uint64_u *)(*(uint64_u *)local_68 + v35) = a1->f0x10_64 + v34;
                        if (v36 >= local_70) break;
                        v32 = v36;
                        v31 = *(uint64_u *)&local_68[8];
                    }
                }
                v37 = *(ptr_u *)(*(uint64_u *)a1->f0x0_64 + 160);
                VCALL(v37, 7)(v37, local_58, &local_70) /* likely */;
                *(ptr_u *)a2 = (void *)a1 + 16;
            } else {
                v38 = *(ptr_u *)(*(uint64_u *)a1->f0x0_64 + 160);
                VCALL(v38, 7)(v38, local_58, a3, v21) /* likely */;
            }
        } else {
            v39 = a1->f0x8_32;
            if (a1->f0x4f_8 == 0) {
                if (v39 != 0) {
                    v40 = 0;
                    do {
                        v41 = v40;
                        v42 = v41 << 5;
                        v43 = (void *)(a1->f0x10_64 + v42);
                        local_78 = (uint64_t)v43;
                        if ((uint32_t)sub_1410392e0(v43) != 1) {
                            return;
                        }
                        v44 = *(ptr_u *)a2;
                        *(uint32_u *)local_50 = 0;
                        *(uint64_u *)local_58 = 0;
                        *(uint64_u *)&local_50[4] = 17;
                        v45 = v44->f0x8_32;
                        shadow_0 = (uint64_t)local_58;
                        if (v45 == 0) {
                            v46 = NULL;
                        } else {
                            v47 = (void *)v44->f0x0_64;
                            v48 = *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + (v41 << 3)) + 152);
                            v49 = 0;
                            for (;;) {
                                v46 = v47 + ((uint64_t)v49 << 5);
                                if (*(uint64_u *)v46->f0x18_64 == v48) break;
                                v50 = v49 + 1;
                                if (v50 >= v45) {
                                    v46 = NULL;
                                    goto L_b24;
                                }
                                v49 = v50;
                            }
                            shadow_0 = (uint64_t)v46;
                        }
                    L_b24:
                        v51 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + (v41 << 3)) + 160);
                        VCALL(v51, 7)(v51, shadow_0, 0, local_78) /* likely */;
                        if (v46 != NULL) {
                            sub_141040210(*(uint64_u *)(v42 + a1->f0x10_64 + 24), v46->f0x18_64);
                        }
                        v52 = v40 + 1;
                        v40 = v52;
                    } while (v40 < a1->f0x8_32);
                }
                *(ptr_u *)a2 = (void *)a1 + 16;
            } else if (v39 != 0) {
                v53 = 0;
                do {
                    v54 = v53;
                    v55 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + (v54 << 3)) + 160);
                    VCALL(v55, 7)(v55, (v54 << 5) + *(uint64_u *)*(uint64_u *)a2) /* likely */;
                    v56 = v53 + 1;
                    v53 = v56;
                } while (v53 < a1->f0x8_32);
            }
        }
    }
    a1->f0x52_16 = a1->f0x54_16;
    return;
}
