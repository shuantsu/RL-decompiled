/* sub_140892b30 @ 0x140892b30
 * 1204 bytes, 73 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140892b71 sub_1403ad9a0
 *   0x140892b7d sub_1403ae6f0
 *   0x140892bbe sub_140300bd0
 *   0x140892bd3 sub_1403ad9a0
 *   0x140892bdf sub_1403ae6f0
 *   0x140892c7f sub_1403a6150
 *   0x140892ccd sub_1403a6150
 *   0x140892d13 sub_1403a6150
 *   0x140892d2d (indirect)
 *   0x140892d4e sub_1403a6150
 *   0x140892d59 sub_1406ce640
 *   0x140892d94 sub_1406ce680
 *   0x140892dcf sub_140300bd0
 *   0x140892e48 sub_1403ad9a0
 *   0x140892e54 sub_1403ae6f0
 *   0x140892f1f sub_1403ad9a0
 *   0x140892f2b sub_1403ae6f0
 * structure: 40 ifs, 0 switches, 10 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 8
 * interface:
 *   signature: i32@rax sub_140892b30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140892b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_32) == 24, "");

struct s_140892b30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_140892b30_35 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140892b30_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_33) == 88, "");

struct s_140892b30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_34) == 8, "");

struct s_140892b30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_35) == 60, "");

struct s_140892b30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_36) == 8, "");

struct s_140892b30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_37) == 8, "");

struct s_140892b30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140892b30_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_38) == 136, "");

struct s_140892b30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_39) == 20, "");

struct s_140892b30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_40) == 24, "");

struct s_140892b30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140892b30_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_41) == 88, "");

struct s_140892b30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140892b30_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_42) == 136, "");

struct s_140892b30_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_43) == 284, "");

struct s_140892b30_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_44) == 24, "");

struct s_140892b30_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140892b30_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_45) == 88, "");

struct s_140892b30_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140892b30_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_46) == 136, "");

struct s_140892b30_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892b30_47) == 24, "");

// 0x140892b30 sub_140892b30 (1204 bytes)
// likely: the result (heuristic)
int32_t sub_140892b30(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v6, v17, v18, v19, v21, v24, v30, v34, v36, v39;
    uint32_t v2, v3, v10, v22, v28;
    int32_t v4, v7, v8, v9, v23, v27, v29, v35, v37, v38, v42;
    void *v5, *v25, *v26;
    struct s_140892b30_33 *v11;
    struct s_140892b30_34 *v12;
    struct s_140892b30_35 *v13;
    struct s_140892b30_36 *v14;
    struct s_140892b30_37 *v15, *v16;
    struct s_140892b30_38 *v20;
    struct s_140892b30_40 *v31;
    struct s_140892b30_42 *v32;
    struct s_140892b30_43 *v33;
    struct s_140892b30_44 *v40;
    struct s_140892b30_46 *v41;
    struct s_140892b30_47 *v43;
    struct s_140892b30_32 *v44;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = *(uint64_u *)&g_142471e78;
    v2 = a4;
    if (v1 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(uint64_u *)&g_142471e78;
    }
    v3 = *(uint32_u *)&g_1423c1718;
    local_58 = v1;
    local_50 = 0xffffffff;
    local_48 = v3 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_58);
    if (*(uint64_u *)&g_142471e78 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
    }
    v4 = *(uint64_u *)&g_1424f1f68;
    v5 = *(ptr_u *)&g_1424f1f60;
    v6 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000200 : 0x200000200;
    v7 = 0xffffffff;
    for (;;) {
        v8 = v7 + 1;
        if (v8 < 0) {
            return 0;
        }
        if (v8 < v4) goto continue_140892c35;
        v9 = v8;
        v10 = 0;
        for (;;) {
        L_b9:
            if (v9 < 0 || v9 >= v4) break;
            v11 = *(ptr_u *)(v5 + ((int64_t)v9 << 3));
            if (v11->f0x38_32 == -1) {
                v12 = (struct s_140892b30_34 *)sub_1403a6150(local_78, u"<uninitialized>", 1);
                v4 = *(uint64_u *)&g_1424f1f68;
                v5 = *(ptr_u *)&g_1424f1f60;
            } else {
                v12 = (void *)v11 + 72;
            }
            if (*(uint64_u *)a2 == v12->f0x0_64) {
                v13 = (struct s_140892b30_35 *)v11->f0x40_64;
                if (v13 != NULL) {
                    if (v13->f0x38_32 == -1) {
                        v14 = (struct s_140892b30_36 *)sub_1403a6150(local_70, u"<uninitialized>", 1);
                        v4 = *(uint64_u *)&g_1424f1f68;
                        v5 = *(ptr_u *)&g_1424f1f60;
                    } else {
                        v14 = (void *)v13 + 72;
                    }
                    if (v14->f0x0_64 != *(uint64_u *)a3) {
                        if (v11->f0x38_32 == -1) {
                            v15 = (struct s_140892b30_37 *)sub_1403a6150(local_68, u"<uninitialized>", 1);
                            v16 = (void *)v11 + 72;
                        } else {
                            v15 = (void *)v11 + 72;
                            v16 = v15;
                        }
                        v17 = v15->f0x0_64;
                        VCALL(v11, 49)(v11, 0, 0, v2) /* likely */;
                        if (v11->f0x38_32 == -1) {
                            v16 = (struct s_140892b30_37 *)sub_1403a6150(local_60, u"<uninitialized>", 1);
                        }
                        v18 = v16->f0x0_64;
                        v19 = sub_1406ce640();
                        if (v19 != 0) {
                            v20 = (struct s_140892b30_38 *)v11->f0x50_64;
                            while (v20 != NULL) {
                                if ((uint64_t)v20 == v19) goto L_140892d94;
                                v20 = (struct s_140892b30_38 *)v20->f0x80_64;
                            }
                            v4 = *(uint64_u *)&g_1424f1f68;
                            v5 = *(ptr_u *)&g_1424f1f60;
                            goto L_b66;
                        }
                    L_140892d94:
                        v21 = sub_1406ce680();
                        v22 = *(uint32_u *)&g_1423c1718;
                        local_58 = v21;
                        local_50 = 0xffffffff;
                        local_48 = v22 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
                        sub_140300bd0(&local_58);
                        v23 = local_50;
                        v24 = local_48 | 0x200;
                        v25 = (void *)local_58;
                        v4 = *(uint64_u *)&g_1424f1f68;
                        v5 = *(ptr_u *)&g_1424f1f60;
                        v26 = *(ptr_u *)&g_142471e78;
                        if (v23 >= 0) {
                            if (v23 >= v4 || ((uint8_t)(*(uint32_u *)(*(uint64_u *)(v5 + ((int64_t)v23 << 3)) + 16) >> 9) & 1) == 0) {
                                v27 = v23;
                            } else {
                                v28 = v23;
                                for (;;) {
                                    v29 = v28 + 1;
                                    if (v29 >= v4) {
                                        v27 = v29;
                                        break;
                                    }
                                    v30 = (int64_t)v29 << 3;
                                    v31 = *(ptr_u *)(v5 + v30);
                                    if (v31 == NULL || (v31->f0x10_64 & v24) != 0) {
                                        v28 = v29;
                                        continue;
                                    }
                                    if (v26 == NULL) {
                                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                        sub_1403ae6f0();
                                        v26 = *(ptr_u *)&g_142471e78;
                                        v5 = *(ptr_u *)&g_1424f1f60;
                                        v4 = *(uint64_u *)&g_1424f1f68;
                                    }
                                    if (v25 == v26 || v25 == NULL) {
                                        v27 = v29;
                                        break;
                                    }
                                    v32 = *(ptr_u *)(*(uint64_u *)(v5 + v30) + 80);
                                    if (v32 == NULL) {
                                        v28 = v29;
                                        continue;
                                    }
                                    for (;;) {
                                        if (v32 == v25) {
                                            v27 = v29;
                                            goto break_b46;
                                        }
                                        v32 = (struct s_140892b30_42 *)v32->f0x80_64;
                                        if (v32 == NULL) {
                                            v28 = v29;
                                            break;
                                        }
                                    }
                                }
                            }
                            for (;;) {
                            break_b46:
                                if (v27 < 0 || v27 >= v4) break;
                                v33 = *(ptr_u *)(v5 + ((int64_t)v27 << 3));
                                if ((int32_t)v33->f0x118_32 >= 1) {
                                    v34 = 0;
                                    v35 = 0;
                                    do {
                                        v36 = v34 + v33->f0x110_64 + 40;
                                        if (*(uint64_u *)v36 == v17) {
                                            *(uint64_u *)v36 = v18;
                                        }
                                        v37 = v35 + 1;
                                        v34 = v34 + 88;
                                        v35 = v37;
                                    } while (v35 < (int32_t)v33->f0x118_32);
                                    v4 = *(uint64_u *)&g_1424f1f68;
                                    v5 = *(ptr_u *)&g_1424f1f60;
                                    v26 = *(ptr_u *)&g_142471e78;
                                }
                                for (;;) {
                                    v38 = v27 + 1;
                                    if (v38 >= v4) {
                                        v27 = v38;
                                        break;
                                    }
                                    v39 = (int64_t)v38 << 3;
                                    v40 = *(ptr_u *)(v5 + v39);
                                    if (v40 == NULL || (v40->f0x10_64 & v24) != 0) {
                                        v27 = v38;
                                        continue;
                                    }
                                    if (v26 == NULL) {
                                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                        sub_1403ae6f0();
                                        v26 = *(ptr_u *)&g_142471e78;
                                        v5 = *(ptr_u *)&g_1424f1f60;
                                        v4 = *(uint64_u *)&g_1424f1f68;
                                    }
                                    if (v25 == v26 || v25 == NULL) {
                                        v27 = v38;
                                        break;
                                    }
                                    v41 = *(ptr_u *)(*(uint64_u *)(v5 + v39) + 80);
                                    if (v41 == NULL) {
                                        v27 = v38;
                                        continue;
                                    }
                                    for (;;) {
                                        if (v41 == v25) {
                                            v27 = v38;
                                            goto break_b46;
                                        }
                                        v41 = (struct s_140892b30_46 *)v41->f0x80_64;
                                        if (v41 == NULL) {
                                            v27 = v38;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        a2 = (void *)shadow_1;
                        a3 = (void *)shadow_2;
                        v2 = shadow_3;
                    L_b66:
                        v10 = 1;
                    }
                }
            }
            for (;;) {
                v42 = v9 + 1;
                if (v42 < 0) {
                    return v10;
                }
                if (v42 >= v4) {
                    v9 = v42;
                    break;
                }
                v43 = *(ptr_u *)(v5 + ((int64_t)v9 << 3) + 8);
                if (v43 != NULL && (v43->f0x10_64 & v6) == 0) {
                    v9 = v42;
                    break;
                }
                v9 = v42;
            }
        }
        return v10;
    continue_140892c35:
        v44 = *(ptr_u *)(v5 + ((int64_t)v7 << 3) + 8);
        if (v44 != NULL && (v44->f0x10_64 & v6) == 0) {
            v9 = v8;
            v10 = 0;
            goto L_b9;
        }
        v7 = v8;
    }
}
