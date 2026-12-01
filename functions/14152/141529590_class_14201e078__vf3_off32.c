/* class_14201e078::vf3_off32 @ 0x141529590
 * name: class_14201e078::vf3_off32 (vtable); C name class_14201e078__vf3_off32
 * 1075 bytes, 80 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415295d7 sub_1413c4ca0
 *   0x1415295f7 sub_1413c5610
 *   0x141529606 sub_1413c5610
 *   0x141529623 sub_1413c5580
 *   0x14152964a sub_141533860
 *   0x141529656 (indirect)
 *   0x141529680 sub_1413c4ca0
 *   0x141529695 sub_1413c5610
 *   0x1415296a9 sub_1413c5610
 *   0x1415296c3 sub_1413c5580
 *   0x1415296fc sub_1413c4ca0
 *   0x141529711 sub_1413c5610
 *   0x141529720 sub_1413c5610
 *   0x14152973a sub_1413c5580
 *   0x14152976e sub_1413c4ca0
 *   0x141529783 sub_1413c5610
 *   0x141529792 sub_1413c5610
 *   0x1415297ac sub_1413c5580
 *   0x1415297ca (indirect)
 *   0x1415297e2 sub_14150fb20
 *   0x1415297f0 sub_1413c5580
 *   0x141529827 sub_1413c4ca0
 *   0x141529847 sub_1413c5610
 *   0x141529856 sub_1413c5610
 *   0x141529873 sub_1413c5580
 *   0x141529895 sub_141533860
 *   0x14152989f sub_1413c57d0
 *   0x1415298b7 sub_1413c5580
 *   0x1415298c5 sub_1413c5280
 *   0x1415298dd sub_1413c51e0
 *   0x1415298f4 sub_1413c51e0
 *   0x141529973 (indirect)
 *   0x141529988 sub_1413c5580
 *   0x1415299aa sub_141528a50
 * structure: 39 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022c40 "scaleMode"
 *   0x142022c4c "align"
 *   0x142022c68 "noScale"
 *   0x142022c70 "exactFit"
 *   0x142022c80 "noBorder"
 * class: class_14201e078 (slot 3 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x14201e100 vtable_14201e100 [code]
 * interface:
 *   signature: i8@rax class_14201e078__vf3_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct s_141529590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141529590_32 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_1) == 241, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_141529590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141529590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_32) == 48, "");

struct s_141529590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141529590_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_33) == 32, "");

struct s_141529590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141529590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_35) == 28, "");

struct s_141529590_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_36) == 24, "");

struct s_141529590_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_37) == 28, "");

struct s_141529590_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_38) == 28, "");

struct s_141529590_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_39) == 28, "");

struct s_141529590_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_40) == 28, "");

struct s_141529590_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_41) == 28, "");

struct s_141529590_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_42) == 28, "");

struct s_141529590_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_43) == 28, "");

struct s_141529590_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529590_44) == 28, "");

// 0x141529590 class_14201e078__vf3_off32 (1075 bytes)
// likely: the result (heuristic)
int8_t class_14201e078__vf3_off32(struct class_14201a6b0 *this, struct s_141529590_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    uint8_t v1, v25;
    struct s_141529590_35 *v2;
    struct s_141529590_36 *v3, *v27;
    bool v4, v19, v28;
    uint32_t v5, v13, v17, v20, v21, v24, v29, v33, v34, v35, v36, v37, v40;
    void *v6, *v7, *v22, *v38;
    uint64_t v8, v11, v12, v15, v16, v23, v30, v41;
    struct s_141529590_37 *v9;
    struct s_141529590_38 *v10;
    struct s_141529590_39 *v14;
    struct s_141529590_40 *v18;
    struct s_141529590_41 *v26;
    struct s_141529590_42 *v31;
    struct s_141529590_43 *v32;
    struct s_141529590_44 *v39;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0xf0_8;
    v2 = (struct s_141529590_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "scaleMode", 9, 0);
    v2->f0x18_32 = v2->f0x18_32 + 1;
    if (v1 < 7) {
        if (v2->f0x10_64 == 0) {
            sub_1413c5610(v2);
        }
        v3 = *(ptr_u *)a3;
        if (v3->f0x10_64 == 0) {
            sub_1413c5610(v3);
        }
        v4 = v2->f0x10_64 == *(uint64_u *)(*(uint64_u *)a3 + 16);
    } else {
        v4 = (uint64_t)v2 == *(uint64_u *)a3;
    }
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v2);
    }
    if (v4) {
        sub_141533860(a4, &shadow_1, a2, 0xffffffff, 0);
        v6 = (void *)this + 80;
        v7 = *(ptr_u *)v6;
        v8 = VCALL(v7, 15)(v7) /* likely */;
        v9 = (struct s_141529590_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "noScale", 7, 0);
        v9->f0x18_32 = v9->f0x18_32 + 1;
        if (v9->f0x10_64 == 0) {
            sub_1413c5610(v9);
        }
        v10 = (struct s_141529590_38 *)shadow_1;
        if (v10->f0x10_64 == 0) {
            sub_1413c5610(v10);
        }
        v11 = v10->f0x10_64;
        v12 = v9->f0x10_64;
        v13 = v9->f0x18_32;
        v9->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v9);
        }
        if (v12 != v11) {
            v14 = (struct s_141529590_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "exactFit", 8, 0);
            v14->f0x18_32 = v14->f0x18_32 + 1;
            if (v14->f0x10_64 == 0) {
                sub_1413c5610(v14);
            }
            if (v10->f0x10_64 == 0) {
                sub_1413c5610(v10);
            }
            v15 = v10->f0x10_64;
            v16 = v14->f0x10_64;
            v17 = v14->f0x18_32;
            v14->f0x18_32 = v17 - 1;
            if (v17 == 1) {
                sub_1413c5580(v14);
            }
            if (v16 != v15) {
                v18 = (struct s_141529590_40 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "noBorder", 8, 0);
                v18->f0x18_32 = v18->f0x18_32 + 1;
                if (v18->f0x10_64 == 0) {
                    sub_1413c5610(v18);
                }
                if (v10->f0x10_64 == 0) {
                    sub_1413c5610(v10);
                }
                v19 = v18->f0x10_64 == v10->f0x10_64;
                v20 = v18->f0x18_32;
                v18->f0x18_32 = v20 - 1;
                if (v20 == 1) {
                    sub_1413c5580(v18);
                }
                v21 = v19 ? (uint32_t)3 : 1;
            } else {
                v21 = 2;
            }
        } else {
            v21 = 0;
        }
        v22 = *(ptr_u *)v6;
        VCALL(v22, 14)(v22, v21, /*out rax*/ &v23) /* likely */;
        if ((uint32_t)v8 != v21 && v21 == 0) {
            sub_14150fb20((void *)this - 32, a2, /*out rax*/ &v23);
        }
        v24 = v10->f0x18_32;
        v10->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            sub_1413c5580(v10, /*out rax*/ &v23);
        }
    } else {
        v25 = a2->f0xf0_8;
        v26 = (struct s_141529590_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "align", 5, 0);
        v26->f0x18_32 = v26->f0x18_32 + 1;
        if (v25 < 7) {
            if (v26->f0x10_64 == 0) {
                sub_1413c5610(v26);
            }
            v27 = *(ptr_u *)a3;
            if (v27->f0x10_64 == 0) {
                sub_1413c5610(v27);
            }
            v28 = v26->f0x10_64 == *(uint64_u *)(*(uint64_u *)a3 + 16);
        } else {
            v28 = (uint64_t)v26 == *(uint64_u *)a3;
        }
        v29 = v26->f0x18_32;
        v26->f0x18_32 = v29 - 1;
        if (v29 == 1) {
            sub_1413c5580(v26);
        }
        if (!v28) {
            v30 = sub_141528a50(this, a2, a3, a4, a5);
            return v30;
        }
        sub_141533860(a4, &local_38, a2, 0xffffffff, 0);
        v31 = (struct s_141529590_42 *)sub_1413c57d0(&local_38);
        shadow_1 = (uint64_t)v31;
        v31->f0x18_32 = v31->f0x18_32 + 1;
        v32 = (struct s_141529590_43 *)local_38;
        v33 = v32->f0x18_32;
        v32->f0x18_32 = v33 - 1;
        if (v33 == 1) {
            sub_1413c5580(v32);
        }
        v34 = (uint32_t)sub_1413c5280(&shadow_1);
        if (v34 == 0) {
            v35 = 0;
        } else {
            v36 = (uint32_t)sub_1413c51e0(&shadow_1, 0);
            if (v34 < 2) {
                v37 = 0;
            } else {
                v37 = (uint32_t)sub_1413c51e0(&shadow_1, 1);
            }
            if (v36 != 84) {
                if (v36 != 76) {
                    if (v36 != 82) {
                        if (v36 != 66) {
                            v35 = 0;
                        } else if (v37 == 76) {
                            v35 = 7;
                        } else if (v37 == 82) {
                            v35 = 8;
                        } else {
                            v35 = v36 - 64;
                        }
                    } else if (v37 != 84) {
                        if (v37 == 66) {
                            v35 = 8;
                        } else {
                            v35 = 4;
                        }
                    } else {
                        v35 = 6;
                    }
                } else if (v37 != 84) {
                    if (v37 == 66) {
                        v35 = 7;
                    } else {
                        v35 = 3;
                    }
                } else {
                    v35 = 5;
                }
            } else if (v37 == 76) {
                v35 = 5;
            } else if (v37 == 82) {
                v35 = 6;
            } else {
                v35 = 1;
            }
        }
        v38 = *(ptr_u *)((void *)this + 80);
        VCALL(v38, 16)(v38, v35, /*out rax*/ &v23) /* likely */;
        v39 = (struct s_141529590_44 *)shadow_1;
        v40 = v39->f0x18_32;
        v39->f0x18_32 = v40 - 1;
        if (v40 == 1) {
            sub_1413c5580(v39, /*out rax*/ &v41);
            return (v41 & 0xffffffffffffff00) | 1;
        }
    }
    return (v23 & 0xffffffffffffff00) | 1;
}
