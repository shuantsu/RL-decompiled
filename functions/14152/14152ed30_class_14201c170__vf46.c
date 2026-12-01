/* class_14201c170::vf46 @ 0x14152ed30
 * name: class_14201c170::vf46 (vtable); C name class_14201c170__vf46
 * 1340 bytes, 92 blocks, 373 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x14152ede7 (indirect)
 *   0x14152ee09 sub_1413c4da0
 *   0x14152ee36 sub_1414ff7c0
 *   0x14152ee4c sub_141533150
 *   0x14152ee61 (indirect)
 *   0x14152ee9d (indirect)
 *   0x14152eee0 (indirect)
 *   0x14152eeec class_14201e418::class_14201e418 (2)
 *   0x14152ef14 sub_1415206f0
 *   0x14152ef65 sub_141523bd0
 *   0x14152ef74 sub_1414e77a0
 *   0x14152efbc sub_141523bd0
 *   0x14152efcb sub_1414e77a0
 *   0x14152f009 sub_141523bd0
 *   0x14152f018 sub_1414e77a0
 *   0x14152f058 sub_141534a60
 *   0x14152f068 sub_141523bd0
 *   0x14152f077 sub_1414e77a0
 *   0x14152f0ab sub_1413c4da0
 *   0x14152f0ca sub_141523bd0
 *   0x14152f0d9 sub_1414e77a0
 *   0x14152f0e7 sub_1413c5580
 *   0x14152f11f sub_1413c50e0
 *   0x14152f13e sub_141523bd0
 *   0x14152f14d sub_1414e77a0
 *   0x14152f15b sub_1413c5580
 *   0x14152f186 sub_141522040
 *   0x14152f1d6 (indirect)
 *   0x14152f1ef sub_14152e8a0
 *   0x14152f212 sub_1414def60
 *   0x14152f221 sub_1414e77a0
 *   0x14152f230 sub_1414e77a0
 *   0x14152f247 sub_14151f780
 *   0x14152f25e sub_1413c5580
 * structure: 44 ifs, 1 switches, 10 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 46, introduced)
 * vtable slots:
 *   slot 46 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: ? class_14201c170__vf46(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14152ed30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* struct s_14152ed30_32 * */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_32) == 104, "");

struct s_14152ed30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_33) == 110, "");

struct s_14152ed30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14152ed30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_34) == 240, "");

struct s_14152ed30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152ed30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_35) == 48, "");

struct s_14152ed30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152ed30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_36) == 32, "");

struct s_14152ed30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_37) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152ed30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_38) == 28, "");

struct s_14152ed30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[80];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_39) == 124, "");

struct class_14201e418; /* likely: a class, its layout is in types.h */

struct s_14152ed30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_40) == 110, "");

struct s_1414ce2f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14152ed30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_41) == 1568, "");

struct s_14152ed30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_42) == 28, "");

struct s_14152ed30_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_43) == 1568, "");

struct s_14152ed30_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_44) == 28, "");

struct s_14152ed30_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_45) == 110, "");

struct s_14152e8a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152ed30_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152ed30_46) == 28, "");

// 0x14152ed30 class_14201c170__vf46 (1340 bytes)
__regs_t class_14201c170__vf46(struct class_14201c170 *this, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rsi; // = rsi at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm0; // = xmm0 at entry
    uint64_t r14; // = r14 at entry
    uint64_t rax; // = rax at entry
    struct s_14152ed30_32 *v1, *v6, *v18, *v52;
    uint64_t v2, v3, v4, v9, v19, v20, v22, v26, v28, v31, v34, v39, v45, v50, v53, v55, v59;
    bool v5;
    uint32_t v7, v10, v15, v24, v25, v29, v32, v36, v41, v42, v47, v48, v51, v56, v57, v60, v62;
    struct s_14152ed30_33 *v8;
    void *v11, *v17, *v23, *v27, *v30, *v33, *v38, *v44, *v49, *v58;
    struct s_14152ed30_34 *v12;
    struct s_14152ed30_38 *v13;
    struct s_14152ed30_39 *v14;
    struct class_14201e418 *v16;
    struct s_14152ed30_40 *v21;
    uint128_t v35;
    struct s_14152ed30_41 *v37;
    struct s_14152ed30_42 *v40;
    struct s_14152ed30_43 *v43;
    struct s_14152ed30_44 *v46;
    struct s_14152ed30_45 *v54;
    struct s_14152ed30_46 *v61;
    uint64_t local_98;
    uint8_t local_90;
    uint8_t local_70;
    uint8_t local_50;
    uint8_t local_48[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = rsi;
    shadow_0 = (uint64_t)this;
    local_8 = rbp;
    local_10 = rdi;
    local_18 = r12;
    local_20 = r13;
    local_28 = r15;
    v1 = (struct s_14152ed30_32 *)this->f0x10_64;
    v2 = a4;
    v3 = (int32_t)a2;
    v4 = v1->f0x60_64;
    v5 = v4 == 0;
    if (v5) {
        return __regs(/*rax*/ (rax & 0xffffffffffffff00) | 0, /*xmm0*/ xmm0);
    }
    v6 = (struct s_14152ed30_32 *)v1->f0x58_64;
    rax = 0;
    v7 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)v6 + (rax << 4)) == 0) break;
        rax = v7 + 1;
        if (rax >= v4) {
            return __regs(/*rax*/ (rax & 0xffffffffffffff00) | 0, /*xmm0*/ xmm0);
        }
        v7 = rax;
    }
    rax = (uint64_t)v7 << 4;
    if (*(uint64_u *)((void *)v6 + rax + 8) == 0) {
        return __regs(/*rax*/ (rax & 0xffffffffffffff00) | 0, /*xmm0*/ xmm0);
    }
    shadow_1 = rbx;
    if (v5) {
        v8 = NULL;
    } else {
        v9 = 0;
        v10 = 0;
        while (*(uint32_u *)((void *)v6 + (v9 << 4)) != 0) {
            v9 = v10 + 1;
            if (v9 >= v4) {
                v8 = NULL;
                goto L_b12;
            }
            v10 = v9;
        }
        v8 = *(ptr_u *)((void *)v6 + ((uint64_t)v10 << 4) + 8);
    }
L_b12:
    v11 = (void *)v8 + ((uint64_t)v8->f0x6d_8 << 2);
    v12 = (struct s_14152ed30_34 *)VCALL(v11, 30)(v11, a2, a3, v4) /* likely */;
    v13 = (struct s_14152ed30_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v12->f0xe8_64 + 40) + 24) + 1560), a3);
    local_98 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    local_70 = 0;
    if ((uint8_t)sub_1414ff7c0(v12, &local_98, &local_70, 0, 0, 0, 0) != 0 && local_70 == 6) {
        v14 = (struct s_14152ed30_39 *)sub_141533150(&local_70, v12);
        if (v14 != NULL) {
            if ((uint32_t)VCALL(&v14->f0x20_64, 2)((void *)v14 + 32) /* likely */ == 7) {
                v15 = (v14->f0x18_32 + 1) & 0x8fffffff;
                v14->f0x18_32 = v15;
                v16 = (struct class_14201e418 *)(uint64_t)v15;
                goto L_b27;
            }
        }
    }
    v17 = *(ptr_u *)(this->f0x10_64 + 64);
    v16 = (struct class_14201e418 *)VCALL(v17, 10)(v17, 152, 0) /* likely */;
    if (v16 == NULL) {
        v14 = NULL;
    } else {
        v18 = (struct s_14152ed30_32 *)this->f0x10_64;
        v19 = v18->f0x60_64;
        if (v19 == 0) {
            v20 = 0;
            v21 = NULL;
        } else {
            v18 = (struct s_14152ed30_32 *)v18->f0x58_64;
            v22 = 0;
            v20 = 0;
            while (*(uint32_u *)((void *)v18 + (v22 << 4)) != 0) {
                v22 = (uint32_t)v20 + 1;
                if (v22 >= v19) {
                    v21 = NULL;
                    v20 = v22;
                    goto L_b24;
                }
                v20 = v22;
            }
            v21 = *(ptr_u *)((void *)v18 + ((uint64_t)(uint32_t)v20 << 4) + 8);
        }
    L_b24:
        v23 = (void *)v21 + ((uint64_t)v21->f0x6d_8 << 2);
        v14 = (struct s_14152ed30_39 *)class_14201e418__ctor_2(v16, VCALL(v23, 30)(v23, v20, v19, v18) /* likely */);
        v16 = (struct class_14201e418 *)v14;
    }
L_b27:
    v24 = a6;
    v25 = a4 + v24;
    if (v25 > v14->f0x78_32) {
        sub_1415206f0(v14, v25, /*out rax*/ &v16);
    }
    if ((uint32_t)a2 <= 5) {
        shadow_2 = r14;
        v26 = (uint64_t)*(uint32_u *)((v3 << 2) + 0x14152f26c) + 0x140000000;
        switch (v3) {
        case 0:
            if (v24 != 0) {
                v27 = (void *)a5;
                v28 = 0;
                do {
                    *(uint32_u *)local_48 = *(uint32_u *)v27;
                    local_50 = 4;
                    sub_141523bd0(v14, (uint32_t)(v28 + v2), &local_50);
                    if (local_50 >= 5) {
                        sub_1414e77a0(&local_50);
                    }
                    v29 = (uint32_t)v28 + 1;
                    v27 = v27 + 4;
                    v28 = v29;
                } while (v29 < v24);
            }
            break;
        case 1:
            if (v24 != 0) {
                v30 = (void *)a5;
                v31 = 0;
                do {
                    *(uint64_u *)local_48 = *(uint64_u *)v30;
                    local_50 = 3;
                    sub_141523bd0(v14, (uint32_t)(v31 + v2), &local_50);
                    if (local_50 >= 5) {
                        sub_1414e77a0(&local_50);
                    }
                    v32 = (uint32_t)v31 + 1;
                    v30 = v30 + 8;
                    v31 = v32;
                } while (v32 < v24);
            }
            break;
        case 2:
            if (v24 != 0) {
                v33 = (void *)a5;
                v34 = 0;
                do {
                    v35 = v_fconvert32to64x2((uint64_t)*(uint32_u *)v33);
                    local_50 = 3;
                    *(uint64_u *)local_48 = v35;
                    sub_141523bd0(v14, (uint32_t)(v34 + v2), &local_50);
                    if (local_50 >= 5) {
                        sub_1414e77a0(&local_50);
                    }
                    v36 = (uint32_t)v34 + 1;
                    v33 = v33 + 4;
                    v34 = v36;
                } while (v36 < v24);
            }
            break;
        case 3:
            if (v24 != 0) {
                v37 = (struct s_14152ed30_41 *)shadow_0;
                v38 = (void *)a5;
                v39 = 0;
                do {
                    v40 = (struct s_14152ed30_42 *)sub_1413c4da0(v37->f0x618_64, *(uint64_u *)v38);
                    local_50 = 5;
                    *(ptr_u *)local_48 = v40;
                    v40->f0x18_32 = v40->f0x18_32 + 2;
                    sub_141523bd0(v14, (uint32_t)(v39 + v2), &local_50);
                    if (local_50 >= 5) {
                        sub_1414e77a0(&local_50);
                    }
                    v41 = v40->f0x18_32;
                    v40->f0x18_32 = v41 - 1;
                    if (v41 == 1) {
                        sub_1413c5580(v40);
                    }
                    v42 = (uint32_t)v39 + 1;
                    v38 = v38 + 8;
                    v39 = v42;
                } while (v42 < v24);
                this = (struct class_14201c170 *)shadow_0;
            }
            break;
        case 4:
            if (v24 != 0) {
                v43 = (struct s_14152ed30_43 *)shadow_0;
                v44 = (void *)a5;
                v45 = 0;
                do {
                    v46 = (struct s_14152ed30_44 *)sub_1413c50e0(v43->f0x618_64, *(uint64_u *)v44, 0xffffffffffffffff);
                    local_50 = 5;
                    *(ptr_u *)local_48 = v46;
                    v46->f0x18_32 = v46->f0x18_32 + 2;
                    sub_141523bd0(v14, (uint32_t)(v45 + v2), &local_50);
                    if (local_50 >= 5) {
                        sub_1414e77a0(&local_50);
                    }
                    v47 = v46->f0x18_32;
                    v46->f0x18_32 = v47 - 1;
                    if (v47 == 1) {
                        sub_1413c5580(v46);
                    }
                    v48 = (uint32_t)v45 + 1;
                    v44 = v44 + 8;
                    v45 = v48;
                } while (v48 < v24);
                this = (struct class_14201c170 *)shadow_0;
            }
            break;
        case 5:
            if (v24 != 0) {
                v49 = (void *)a5;
                v50 = 0;
                do {
                    local_50 = 0;
                    sub_141534a60(this, v49 + (uint64_t)(uint32_t)v50 * 48, &local_50);
                    sub_141523bd0(v14, (uint32_t)(v50 + v2), &local_50);
                    if (local_50 >= 5) {
                        sub_1414e77a0(&local_50);
                    }
                    v51 = (uint32_t)v50 + 1;
                    v50 = v51;
                } while (v51 < v24);
            }
            break;
        default:
            __indirect_jump(__undef64(), /*rax*/ v16, /*rcx*/ v26, /*rdx*/ 0x140000000, /*rbx*/ v14, /*rbp*/ &local_48[1], /*rsi*/ v24, /*rdi*/ v3, /*r12*/ v2, /*r13*/ this, /*r15*/ 0);
        }
    }
    local_90 = 0;
    sub_141522040(&local_90, v14);
    v52 = (struct s_14152ed30_32 *)this->f0x10_64;
    v53 = v52->f0x60_64;
    if (v53 == 0) {
        v54 = NULL;
    } else {
        v52 = (struct s_14152ed30_32 *)v52->f0x58_64;
        v55 = 0;
        v56 = 0;
        while (*(uint32_u *)((void *)v52 + (v55 << 4)) != 0) {
            v55 = v56 + 1;
            if (v55 >= v53) {
                v54 = NULL;
                goto L_b78;
            }
            v56 = v55;
        }
        v54 = *(ptr_u *)((void *)v52 + ((uint64_t)v56 << 4) + 8);
    }
L_b78:
    v57 = a7;
    v58 = (void *)v54 + ((uint64_t)v54->f0x6d_8 << 2);
    v59 = sub_14152e8a0(VCALL(v58, 30)(v58, v52, v53) /* likely */, &local_98, &local_90, 0, v57 == 0, /*out xmm0*/ &xmm0);
    if (((uint8_t)v59 == 0 && v57 != 0) || v57 == 2) {
        sub_1414def60(this, &local_98, &local_90, v57, /*out xmm0*/ &xmm0);
    }
    if (local_90 >= 5) {
        sub_1414e77a0(&local_90, /*out xmm0*/ &xmm0);
    }
    if (local_70 >= 5) {
        sub_1414e77a0(&local_70, /*out xmm0*/ &xmm0);
    }
    v60 = v14->f0x18_32;
    if ((v60 & 0x3ffffff) != 0) {
        v14->f0x18_32 = v60 - 1;
        sub_14151f780(v14, /*out xmm0*/ &xmm0);
    }
    v61 = (struct s_14152ed30_46 *)local_98;
    v62 = v61->f0x18_32;
    v61->f0x18_32 = v62 - 1;
    if (v62 == 1) {
        sub_1413c5580(v61, /*out xmm0*/ &xmm0);
    }
    return __regs(/*rax*/ (uint8_t)v59, /*xmm0*/ xmm0);
}
