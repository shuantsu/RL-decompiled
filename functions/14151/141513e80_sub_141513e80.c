/* sub_141513e80 @ 0x141513e80
 * 1434 bytes, 73 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141513f0c sub_141533150
 *   0x141513f6c sub_1413c4ca0
 *   0x141513f8c (indirect)
 *   0x141513f9d sub_1413c5580
 *   0x141513fc7 sub_141533860
 *   0x141514004 sub_1413c5580
 *   0x14151401c sub_141532de0
 *   0x141514044 sub_141533e10
 *   0x14151407d sub_1413c4ca0
 *   0x14151409d (indirect)
 *   0x1415140ae sub_1413c5580
 *   0x1415140d1 sub_141533860
 *   0x141514104 sub_1413c5580
 *   0x14151411c sub_141532de0
 *   0x141514144 sub_141533e10
 *   0x14151417c sub_1413c4ca0
 *   0x14151419c (indirect)
 *   0x1415141ad sub_1413c5580
 *   0x1415141d0 sub_141533860
 *   0x141514204 sub_1413c5580
 *   0x14151421c sub_141532de0
 *   0x141514244 sub_141533e10
 *   0x14151427d sub_1413c4ca0
 *   0x14151429d (indirect)
 *   0x1415142be sub_1413c5580
 *   0x1415142e1 sub_141533860
 *   0x141514388 strcmp (import)
 *   0x1415143a5 strcmp (import)
 *   0x1415143c5 sub_1413c5580
 *   0x1415143d9 sub_1414e77a0
 *   0x1415143f2 sub_14151f780
 * structure: 37 ifs, 0 switches, 6 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019938 "textColor"
 *   0x142019948 "backgroundColor"
 *   0x1420216f4 "none"
 *   0x142021ac0 "underlineColor"
 *   0x142021ad0 "underlineStyle"
 *   0x142021ae0 "dotted"
 *   0x142021ae8 "single"
 *   0x142021af0 "thick"
 *   0x142021af8 "ditheredSingle"
 *   0x142021b08 "ditheredThick"
 * interface:
 *   signature: i64@rax sub_141513e80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141513e80_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_3) == 13, "");

struct s_141513e80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_0) == 13, "");

struct s_141513e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141513e80_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_1) == 64, "");

struct s_141513e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141513e80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_32) == 240, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_141513e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_33) == 40, "");

struct s_141513e80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141513e80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_34) == 48, "");

struct s_141513e80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141513e80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_35) == 32, "");

struct s_141513e80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_36) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141513e80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_37) == 28, "");

struct s_141513e80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_38) == 28, "");

struct s_141513e80_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_39) == 28, "");

struct s_141513e80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_40) == 28, "");

struct s_141513e80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_41) == 28, "");

struct s_141513e80_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_42) == 28, "");

struct s_141513e80_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_43) == 28, "");

struct s_141513e80_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_44) == 28, "");

struct s_141513e80_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_45) == 28, "");

struct s_141513e80_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_46) == 28, "");

struct s_141513e80_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_47) == 28, "");

struct s_141513e80_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513e80_48) == 28, "");

// 0x141513e80 sub_141513e80 (1434 bytes)
// likely: the result (heuristic)
struct s_141513e80_0 *sub_141513e80(struct s_141513e80_0 *a1, struct s_141513e80_1 *a2, uint32_t a3, struct s_141513e80_3 *a4)
{
    struct s_141513e80_32 *v1;
    uint32_t v2, v5, v9, v17, v19, v23, v31, v33, v37, v45, v47, v51, v57, v58;
    struct s_141533150_0 *v3;
    struct s_141513e80_33 *v4;
    struct s_141513e80_37 *v6;
    uint64_t v7, v12, v14, v21, v26, v28, v35, v40, v42, v49, v54, v55, v56;
    struct s_141513e80_38 *v8;
    struct s_141513e80_39 *v10;
    void *v11, *v25, *v39, *v53;
    uint8_t v13, v15, v27, v29, v41, v43;
    bool v16, v30, v44;
    uint128_t v18, v32, v46;
    struct s_141513e80_40 *v20;
    struct s_141513e80_41 *v22;
    struct s_141513e80_42 *v24;
    struct s_141513e80_43 *v34;
    struct s_141513e80_44 *v36;
    struct s_141513e80_45 *v38;
    struct s_141513e80_46 *v48;
    struct s_141513e80_47 *v50;
    struct s_141513e80_48 *v52;
    uint8_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x0_32 = a4->f0x0_32;
    a1->f0x4_32 = a4->f0x4_32;
    a1->f0x8_32 = a4->f0x8_32;
    a1->f0xc_8 = a4->f0xc_8;
    if ((int32_t)a2->f0x38_32 < 1) {
        return a1;
    }
    v1 = (struct s_141513e80_32 *)a2->f0x30_64;
    v2 = a2->f0x3c_32 - a3;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141533150_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    v4 = (struct s_141513e80_33 *)sub_141533150(v3, v1);
    if (v4 == NULL) {
        return a1;
    }
    v5 = v4->f0x18_32 + 1;
    local_48 = 0;
    v4->f0x18_32 = v5 & 0x8fffffff;
    v6 = (struct s_141513e80_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x30_64 + 232) + 40) + 24) + 1560), "textColor", 9, 0);
    shadow_0 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    v7 = VCALL(&v4->f0x20_64, 4)((void *)v4 + 32, a2->f0x30_64, &shadow_0, &local_48) /* likely */;
    v8 = (struct s_141513e80_38 *)shadow_0;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    if ((uint8_t)v7 != 0) {
        sub_141533860(&local_48, &shadow_0, a2->f0x30_64, 0xffffffff, 0);
        v10 = (struct s_141513e80_39 *)shadow_0;
        v11 = (void *)v10->f0x0_64;
        v12 = 0;
        for (;;) {
            v13 = *(uint8_t *)(v11 + v12);
            v14 = v12 + (uint64_t)"none";
            v15 = *(uint8_t *)v14;
            if (v13 != v15) {
                v16 = v13 == v15;
                break;
            }
            if (v12 == 4) {
                v16 = v13 == *(uint8_t *)v14;
                break;
            }
            v12 = v12 + 1;
        }
        v17 = v10->f0x18_32;
        v10->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            sub_1413c5580(v10);
        }
        if (v16) {
            a1->f0xc_8 = a1->f0xc_8 & 0xef;
        } else {
            sub_141532de0(&local_48, a2->f0x30_64, /*out xmm0*/ &v18);
            shadow_0 = v18;
            if ((shadow_0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
                v19 = (uint32_t)sub_141533e10(&local_48, a2->f0x30_64) | 0xff000000;
                a1->f0xc_8 = a1->f0xc_8 | 0x10;
                a1->f0x4_32 = v19;
            }
        }
    }
    v20 = (struct s_141513e80_40 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x30_64 + 232) + 40) + 24) + 1560), "backgroundColor", 15, 0);
    shadow_0 = (uint64_t)v20;
    v20->f0x18_32 = v20->f0x18_32 + 1;
    v21 = VCALL(&v4->f0x20_64, 4)((void *)v4 + 32, a2->f0x30_64, &shadow_0, &local_48) /* likely */;
    v22 = (struct s_141513e80_41 *)shadow_0;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_1413c5580(v22);
    }
    if ((uint8_t)v21 != 0) {
        sub_141533860(&local_48, &shadow_0, a2->f0x30_64, 0xffffffff, 0);
        v24 = (struct s_141513e80_42 *)shadow_0;
        v25 = (void *)v24->f0x0_64;
        v26 = 0;
        for (;;) {
            v27 = *(uint8_t *)(v25 + v26);
            v28 = v26 + (uint64_t)"none";
            v29 = *(uint8_t *)v28;
            if (v27 != v29) {
                v30 = v27 == v29;
                break;
            }
            if (v26 == 4) {
                v30 = v27 == *(uint8_t *)v28;
                break;
            }
            v26 = v26 + 1;
        }
        v31 = v24->f0x18_32;
        v24->f0x18_32 = v31 - 1;
        if (v31 == 1) {
            sub_1413c5580(v24);
        }
        if (v30) {
            a1->f0xc_8 = a1->f0xc_8 & 0xf7;
        } else {
            sub_141532de0(&local_48, a2->f0x30_64, /*out xmm0*/ &v32);
            shadow_0 = v32;
            if ((shadow_0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
                v33 = (uint32_t)sub_141533e10(&local_48, a2->f0x30_64) | 0xff000000;
                a1->f0xc_8 = a1->f0xc_8 | 8;
                a1->f0x0_32 = v33;
            }
        }
    }
    v34 = (struct s_141513e80_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x30_64 + 232) + 40) + 24) + 1560), "underlineColor", 14, 0);
    shadow_0 = (uint64_t)v34;
    v34->f0x18_32 = v34->f0x18_32 + 1;
    v35 = VCALL(&v4->f0x20_64, 4)((void *)v4 + 32, a2->f0x30_64, &shadow_0, &local_48) /* likely */;
    v36 = (struct s_141513e80_44 *)shadow_0;
    v37 = v36->f0x18_32;
    v36->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_1413c5580(v36);
    }
    if ((uint8_t)v35 != 0) {
        sub_141533860(&local_48, &shadow_0, a2->f0x30_64, 0xffffffff, 0);
        v38 = (struct s_141513e80_45 *)shadow_0;
        v39 = (void *)v38->f0x0_64;
        v40 = 0;
        for (;;) {
            v41 = *(uint8_t *)(v39 + v40);
            v42 = v40 + (uint64_t)"none";
            v43 = *(uint8_t *)v42;
            if (v41 != v43) {
                v44 = v41 == v43;
                break;
            }
            if (v40 == 4) {
                v44 = v41 == *(uint8_t *)v42;
                break;
            }
            v40 = v40 + 1;
        }
        v45 = v38->f0x18_32;
        v38->f0x18_32 = v45 - 1;
        if (v45 == 1) {
            sub_1413c5580(v38);
        }
        if (v44) {
            a1->f0xc_8 = a1->f0xc_8 & 0xdf;
        } else {
            sub_141532de0(&local_48, a2->f0x30_64, /*out xmm0*/ &v46);
            shadow_0 = v46;
            if ((shadow_0 & 0x7ff0000000000000) != 0x7ff0000000000000) {
                v47 = (uint32_t)sub_141533e10(&local_48, a2->f0x30_64) | 0xff000000;
                a1->f0xc_8 = a1->f0xc_8 | 0x20;
                a1->f0x8_32 = v47;
            }
        }
    }
    v48 = (struct s_141513e80_46 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x30_64 + 232) + 40) + 24) + 1560), "underlineStyle", 14, 0);
    shadow_0 = (uint64_t)v48;
    v48->f0x18_32 = v48->f0x18_32 + 1;
    v49 = VCALL(&v4->f0x20_64, 4)((void *)v4 + 32, a2->f0x30_64, &shadow_0, &local_48) /* likely */;
    v50 = (struct s_141513e80_47 *)shadow_0;
    v51 = v50->f0x18_32;
    v50->f0x18_32 = v51 - 1;
    if (v51 == 1) {
        sub_1413c5580(v50);
    }
    if ((uint8_t)v49 != 0) {
        sub_141533860(&local_48, &shadow_0, a2->f0x30_64, 0xffffffff, 0);
        v52 = (struct s_141513e80_48 *)shadow_0;
        v53 = (void *)v52->f0x0_64;
        v54 = 0;
        for (;;) {
            if (*(uint8_t *)(v53 + v54) == *(uint8_t *)("dotted" + v54)) goto continue_141514312;
            v55 = 0;
            for (;;) {
                if (*(uint8_t *)(v53 + v55) != *(uint8_t *)("single" + v55)) break;
                if (v55 == 6) {
                    a1->f0xc_8 = a1->f0xc_8 & 0xf9;
                    a1->f0xc_8 = a1->f0xc_8 | 1;
                    goto L_b63;
                }
                v55 = v55 + 1;
            }
            v56 = 0;
            for (;;) {
                if (*(uint8_t *)(v53 + v56) != *(uint8_t *)("thick" + v56)) break;
                if (v56 == 5) {
                    a1->f0xc_8 = a1->f0xc_8 & 0xfa;
                    a1->f0xc_8 = a1->f0xc_8 | 2;
                    goto L_b63;
                }
                v56 = v56 + 1;
            }
            if ((uint32_t)strcmp(v53, "ditheredSingle") /* likely */ != 0) {
                if ((uint32_t)strcmp(v53, "ditheredThick") /* likely */ != 0) {
                    a1->f0xc_8 = a1->f0xc_8 & 0xf8;
                } else {
                    a1->f0xc_8 = a1->f0xc_8 & 0xfe;
                    a1->f0xc_8 = a1->f0xc_8 | 6;
                }
            } else {
                a1->f0xc_8 = a1->f0xc_8 & 0xfd;
                a1->f0xc_8 = a1->f0xc_8 | 5;
            }
        L_b63:
            v57 = v52->f0x18_32;
            v52->f0x18_32 = v57 - 1;
            if (v57 != 1) break;
            sub_1413c5580(v52);
            break;
        continue_141514312:
            if (v54 == 6) {
                a1->f0xc_8 = a1->f0xc_8 & 0xfb;
                a1->f0xc_8 = a1->f0xc_8 | 3;
                goto L_b63;
            }
            v54 = v54 + 1;
        }
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    v58 = v4->f0x18_32;
    if ((v58 & 0x3ffffff) != 0) {
        v4->f0x18_32 = v58 - 1;
        sub_14151f780(v4);
    }
    return a1;
}
