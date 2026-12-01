/* class_141e38bb8::vf99 @ 0x140d967d0
 * name: class_141e38bb8::vf99 (vtable); C name class_141e38bb8__vf99
 * 1178 bytes, 88 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d96804 sub_140876610
 *   0x140d96841 sub_14043c8f0
 *   0x140d9686d sub_140da6040
 *   0x140d968b2 (indirect)
 *   0x140d968d8 sub_140d9d6b0
 *   0x140d968fc (indirect)
 *   0x140d969e6 sub_14043c8f0
 *   0x140d96a19 sub_140da6040
 *   0x140d96a5e (indirect)
 *   0x140d96a84 sub_140d9d6b0
 *   0x140d96aa8 (indirect)
 *   0x140d96b90 sub_140da6040
 *   0x140d96bbc (indirect)
 *   0x140d96c00 sub_140da6040
 *   0x140d96c2c (indirect)
 *   0x140d96c4a sub_140324820
 * structure: 57 ifs, 0 switches, 12 loops, 12 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e325a0 u"Target"
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141e38bb8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141e38bb8 vtable_141e38bb8 [code]
 * interface:
 *   signature: void class_141e38bb8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e38bb8; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64 */

struct s_140d967d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140d967d0_33 * */
    uint8_t _pad_0x58[536];
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_32) == 628, "");

struct s_140d967d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d967d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_33) == 136, "");

struct s_140d967d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_34) == 1888, "");

struct s_140d967d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_35) == 144, "");

struct s_140d967d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_36) == 120, "");

struct s_140d967d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_37) == 144, "");

struct s_140d967d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_38) == 1228, "");

struct s_140d967d0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140d967d0_40 * */
    uint8_t _pad_0x58[536];
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_39) == 628, "");

struct s_140d967d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d967d0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_40) == 136, "");

struct s_140d967d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_41) == 1888, "");

struct s_140d967d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_42) == 144, "");

struct s_140d967d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_43) == 120, "");

struct s_140d967d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_44) == 144, "");

struct s_140d967d0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_45) == 1228, "");

struct s_140d967d0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140d967d0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_46) == 88, "");

struct s_140d967d0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d967d0_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_47) == 136, "");

struct s_140d967d0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140d967d0_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_48) == 88, "");

struct s_140d967d0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d967d0_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d967d0_49) == 136, "");

// 0x140d967d0 class_141e38bb8__vf99 (1178 bytes)
// likely: that there is no result (heuristic)
void class_141e38bb8__vf99(struct class_141e38bb8 *this)
{
    void *v1, *v23, *v27, *v44, *v48;
    uint64_t v2, v5, v8, v11, v20, v25, v30, v41, v46, v51, v56;
    int32_t v3, v7, v9, v13, v17, v19, v29, v31, v32, v33, v38, v40, v50, v52, v53, v54;
    struct s_140d967d0_48 *v4;
    struct s_140d967d0_49 *v6;
    struct s_140d967d0_46 *v10;
    struct s_140d967d0_47 *v12;
    uint32_t v14, v16, v18, v35, v37, v39;
    struct s_140d967d0_39 *v15;
    struct s_140d967d0_40 *v21;
    struct s_140d967d0_41 *v22;
    struct s_140d967d0_42 *v24;
    struct s_140d967d0_44 *v26;
    struct s_140d967d0_45 *v28;
    bool v34, v55;
    struct s_140d967d0_32 *v36;
    struct s_140d967d0_33 *v42;
    struct s_140d967d0_34 *v43;
    struct s_140d967d0_35 *v45;
    struct s_140d967d0_37 *v47;
    struct s_140d967d0_38 *v49;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint8_t local_44[8];
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    sub_140876610(this, &local_58, u"Target");
    v1 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v1 + 16) & 1) == 0) {
        if ((*(uint8_t *)(v1 + 80) & 1) == 0) {
            if ((*(uint8_t *)(v1 + 144) & 1) == 0) {
                if ((*(uint8_t *)(v1 + 208) & 1) != 0) {
                    if (*(int32_u *)local_50 >= 1) {
                        v2 = 0;
                        v3 = 0;
                        do {
                            v4 = *(ptr_u *)*(uint64_u *)(v2 + local_58);
                            if (v4 == NULL) goto continue_b84;
                            v5 = sub_140da6040();
                            if (v5 != 0) {
                                v6 = (struct s_140d967d0_49 *)v4->f0x50_64;
                                if (v6 == NULL) goto continue_b84;
                                while ((uint64_t)v6 != v5) {
                                    v6 = (struct s_140d967d0_49 *)v6->f0x80_64;
                                    if (v6 == NULL) goto continue_b84;
                                }
                            }
                            VCALL(v4, 212)(v4) /* likely */;
                        continue_b84:
                            v7 = v3 + 1;
                            v2 = v2 + 8;
                            v3 = v7;
                        } while (v3 < *(int32_u *)local_50);
                    }
                }
            } else if (*(int32_u *)local_50 >= 1) {
                v8 = 0;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)*(uint64_u *)(v8 + local_58);
                    if (v10 == NULL) goto continue_b72;
                    v11 = sub_140da6040();
                    if (v11 != 0) {
                        v12 = (struct s_140d967d0_47 *)v10->f0x50_64;
                        if (v12 == NULL) goto continue_b72;
                        while ((uint64_t)v12 != v11) {
                            v12 = (struct s_140d967d0_47 *)v12->f0x80_64;
                            if (v12 == NULL) goto continue_b72;
                        }
                    }
                    VCALL(v10, 211)(v10) /* likely */;
                continue_b72:
                    v13 = v9 + 1;
                    v8 = v8 + 8;
                    v9 = v13;
                } while (v9 < *(int32_u *)local_50);
            }
        } else {
            local_48 = 0xffffffff;
            *(uint64_u *)local_44 = 0;
            local_3c = 0;
            local_38 = 0;
            local_30 = (uint64_t)&shadow_0;
            local_28 = (uint64_t)&shadow_0;
            sub_14043c8f0(&local_48);
            v14 = *(uint32_u *)&local_44[4];
            if (v14 == 0) {
                v15 = (struct s_140d967d0_39 *)local_38;
                v16 = *(uint32_u *)&g_1423c1738;
                v17 = *(uint32_u *)local_44;
                v18 = v14;
                v19 = local_48;
                for (;;) {
                    if (v15 != NULL) {
                        v20 = sub_140da6040();
                        if (v20 != 0) {
                            v21 = (struct s_140d967d0_40 *)v15->f0x50_64;
                            if (v21 == NULL) goto L_b46;
                            while ((uint64_t)v21 != v20) {
                                v21 = (struct s_140d967d0_40 *)v21->f0x80_64;
                                if (v21 == NULL) goto L_b46;
                            }
                        }
                        v22 = *(ptr_u *)&g_1424fb810;
                        if (v22 != NULL) {
                            v23 = (void *)v22->f0x758_64;
                            if (v23 != NULL) {
                                if (VCALL(v23, 86)(v23) /* likely */ != 0) {
                                    shadow_0 = 0;
                                    v24 = (struct s_140d967d0_42 *)sub_140d9d6b0(__noarg, v15, 0, (uint8_t)(v15->f0x270_32 >> 1) & 1);
                                    if (v24 != NULL) {
                                        v25 = v24->f0x88_64;
                                        if (*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112) == v25) {
                                            VCALL(v15, 212)(v15, v25) /* likely */;
                                        }
                                    }
                                }
                            }
                        }
                    L_b46:
                        v16 = *(uint32_u *)&g_1423c1738;
                    }
                    v26 = *(ptr_u *)&g_1424ffc98;
                    v27 = (void *)v26->f0x78_64;
                    v28 = *(ptr_u *)(v27 + ((int64_t)v17 << 3));
                    v29 = v28->f0x68_32;
                    if (v18 != 0) break;
                    v30 = v19;
                    for (;;) {
                        for (;;) {
                            if (v28->f0x4c8_32 == 0 || v16 != 0) {
                                v31 = v19 + 1;
                                v30 = v30 + 1;
                                if (v31 < v29) {
                                    v19 = v31;
                                    goto L_b57;
                                }
                                v19 = v31;
                            }
                            v32 = v17 + 1;
                            if (v32 >= (int32_t)v26->f0x80_32) {
                                v18 = 1;
                                v15 = NULL;
                                v17 = 0;
                                v19 = 0;
                                goto break_b60;
                            }
                            v28 = *(ptr_u *)(v27 + ((int64_t)v32 << 3));
                            v33 = v28->f0x68_32;
                            if (v28->f0x4c8_32 != 0 && v16 == 0) {
                                v29 = v33;
                                v17 = v32;
                                break;
                            }
                            v34 = (uint64_t)v28 != v26->f0x88_64;
                            if (v34 >= v33) {
                                v19 = v34;
                                v30 = v34;
                                v29 = v33;
                                v17 = v32;
                                break;
                            }
                            v30 = v34;
                            v19 = v34;
                            v29 = v33;
                            v17 = v32;
                        L_b57:
                            v15 = *(ptr_u *)(v28->f0x60_64 + (v30 << 3));
                            if (v15 != NULL) goto break_b60;
                        }
                    }
                break_b60:
                    if (v18 != 0) break;
                }
            }
        }
    } else {
        local_48 = 0xffffffff;
        *(uint64_u *)local_44 = 0;
        local_3c = 0;
        local_38 = 0;
        local_30 = (uint64_t)&shadow_0;
        local_28 = (uint64_t)&shadow_0;
        sub_14043c8f0(&local_48);
        v35 = *(uint32_u *)&local_44[4];
        if (v35 == 0) {
            v36 = (struct s_140d967d0_32 *)local_38;
            v37 = *(uint32_u *)&g_1423c1738;
            v38 = *(uint32_u *)local_44;
            v39 = v35;
            v40 = local_48;
            for (;;) {
                if (v36 != NULL) {
                    v41 = sub_140da6040();
                    if (v41 != 0) {
                        v42 = (struct s_140d967d0_33 *)v36->f0x50_64;
                        if (v42 == NULL) goto L_b15;
                        while ((uint64_t)v42 != v41) {
                            v42 = (struct s_140d967d0_33 *)v42->f0x80_64;
                            if (v42 == NULL) goto L_b15;
                        }
                    }
                    v43 = *(ptr_u *)&g_1424fb810;
                    if (v43 != NULL) {
                        v44 = (void *)v43->f0x758_64;
                        if (v44 != NULL) {
                            if (VCALL(v44, 86)(v44) /* likely */ != 0) {
                                shadow_0 = 0;
                                v45 = (struct s_140d967d0_35 *)sub_140d9d6b0(__noarg, v36, 0, (uint8_t)(v36->f0x270_32 >> 1) & 1);
                                if (v45 != NULL) {
                                    v46 = v45->f0x88_64;
                                    if (*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112) == v46) {
                                        VCALL(v36, 211)(v36, v46) /* likely */;
                                    }
                                }
                            }
                        }
                    }
                L_b15:
                    v37 = *(uint32_u *)&g_1423c1738;
                }
                v47 = *(ptr_u *)&g_1424ffc98;
                v48 = (void *)v47->f0x78_64;
                v49 = *(ptr_u *)(v48 + ((int64_t)v38 << 3));
                v50 = v49->f0x68_32;
                if (v39 != 0) break;
                v51 = v40;
                for (;;) {
                    for (;;) {
                        if (v49->f0x4c8_32 == 0 || v37 != 0) {
                            v52 = v40 + 1;
                            v51 = v51 + 1;
                            if (v52 < v50) {
                                v40 = v52;
                                goto L_b26;
                            }
                            v40 = v52;
                        }
                        v53 = v38 + 1;
                        if (v53 >= (int32_t)v47->f0x80_32) {
                            v39 = 1;
                            v36 = NULL;
                            v38 = 0;
                            v40 = 0;
                            goto break_b29;
                        }
                        v49 = *(ptr_u *)(v48 + ((int64_t)v53 << 3));
                        v54 = v49->f0x68_32;
                        if (v49->f0x4c8_32 != 0 && v37 == 0) {
                            v50 = v54;
                            v38 = v53;
                            break;
                        }
                        v55 = (uint64_t)v49 != v47->f0x88_64;
                        if (v55 >= v54) {
                            v40 = v55;
                            v51 = v55;
                            v50 = v54;
                            v38 = v53;
                            break;
                        }
                        v51 = v55;
                        v40 = v55;
                        v50 = v54;
                        v38 = v53;
                    L_b26:
                        v36 = *(ptr_u *)(v49->f0x60_64 + (v51 << 3));
                        if (v36 != NULL) goto break_b29;
                    }
                }
            break_b29:
                if (v39 != 0) break;
            }
        }
    }
    *(uint64_u *)local_50 = 0;
    v56 = local_58;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
    }
    return;
}
