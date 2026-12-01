/* sub_140310d80 @ 0x140310d80
 * 1066 bytes, 59 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140310ddd (indirect)
 *   0x140310e0a (indirect)
 *   0x140310e26 (indirect)
 *   0x140310e68 (indirect)
 *   0x140310ea0 (indirect)
 *   0x140310eb5 sub_140338f40
 *   0x140310ec1 sub_14033a0d0
 *   0x140310f02 sub_140300bd0
 *   0x140310f7d sub_1403ad9a0
 *   0x140310f89 sub_1403ae6f0
 *   0x14031105b sub_1403ad9a0
 *   0x140311067 sub_1403ae6f0
 *   0x1403110e4 sub_1403378d0
 *   0x140311131 (indirect)
 *   0x140311184 __security_check_cookie
 * structure: 33 ifs, 0 switches, 9 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423de378 g_1423de378 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4,8
 * interface:
 *   signature: void sub_140310d80(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140310d80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140310d80_41 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140310d80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310d80_1) == 48, "");

struct s_140310d80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310d80_32) == 2, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140310d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310d80_33) == 20, "");

struct s_140310d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310d80_34) == 24, "");

struct s_140310d80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140310d80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310d80_35) == 88, "");

struct s_140310d80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140310d80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310d80_36) == 136, "");

struct s_140310d80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140310d80_37 * */
    uint8_t _pad_0x88[264];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310d80_37) == 401, "");

struct s_140310d80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310d80_38) == 24, "");

struct s_140310d80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140310d80_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310d80_39) == 88, "");

struct s_140310d80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140310d80_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310d80_40) == 136, "");

struct s_140310d80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310d80_41) == 160, "");

// 0x140310d80 sub_140310d80 (1066 bytes)
// likely: that there is no result (heuristic)
void sub_140310d80(uint64_t a1, struct s_140310d80_1 *a2)
{
    struct s_140310d80_32 *v1, *v3, *v8, *v10, *v26, *v27, *v37, *v40;
    uint64_t v2, v4, v6, v7, v9, v11, v12, v15, v23, v32, v41;
    void *v5, *v16, *v19, *v21, *v28, *v29, *v35;
    uint32_t v13, v20;
    int32_t v14, v17, v18, v22, v31;
    struct s_140310d80_34 *v24;
    struct s_140310d80_36 *v25;
    struct s_140310d80_37 *v30, *v36;
    struct s_140310d80_38 *v33;
    struct s_140310d80_40 *v34;
    uint8_t v38, v39, v42, v43;
    uint32_t local_e8;
    uint16_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];

    v1 = (struct s_140310d80_32 *)a2->f0x28_64;
    local_d8 = 0;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_140310d80_32 *)a2->f0x28_64;
    local_e0 = 0;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_e0) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_e8 = 0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_e0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (struct s_140310d80_32 *)a2->f0x28_64;
    v9 = v8->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_e8) /* likely */;
    local_e8 = local_e8 != 0;
    v10 = (struct s_140310d80_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v10->f0x1_8;
    if (v10->f0x1_8 == 65) {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
    }
    v12 = *(uint64_u *)&g_1423de378;
    if (v12 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v12 = *(uint64_u *)&g_1423de378;
    }
    v13 = *(uint32_u *)&g_1423c1718;
    local_d0 = v12;
    local_c8 = 0xffffffff;
    local_c0 = v13 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_d0);
    v14 = local_c8;
    v15 = local_c0 | 0x200;
    v16 = (void *)local_d0;
    if (v14 < 0) {
        v17 = v14;
    } else {
        v18 = *(uint64_u *)&g_1424f1f68;
        if (v14 >= v18) {
            v17 = v14;
        } else {
            v19 = *(ptr_u *)&g_1424f1f60;
            if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v19 + ((int64_t)v14 << 3)) + 16) >> 9) & 1) == 0) {
                v17 = v14;
            } else {
                v20 = v14;
                v21 = *(ptr_u *)&g_142471e78;
                for (;;) {
                    v22 = v20 + 1;
                    if (v22 >= v18) {
                        v17 = v22;
                        break;
                    }
                    v23 = (int64_t)v22 << 3;
                    v24 = *(ptr_u *)(v19 + v23);
                    if (v24 == NULL || (v24->f0x10_64 & v15) != 0) {
                        v20 = v22;
                        continue;
                    }
                    if (v21 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v21 = *(ptr_u *)&g_142471e78;
                        v19 = *(ptr_u *)&g_1424f1f60;
                        v18 = *(uint64_u *)&g_1424f1f68;
                    }
                    if (v16 == v21 || v16 == NULL) {
                        v17 = v22;
                        break;
                    }
                    v25 = *(ptr_u *)(*(uint64_u *)(v19 + v23) + 80);
                    if (v25 == NULL) {
                        v20 = v22;
                        continue;
                    }
                    for (;;) {
                        if (v25 == v16) {
                            v17 = v22;
                            goto break_b22;
                        }
                        v25 = (struct s_140310d80_36 *)v25->f0x80_64;
                        if (v25 == NULL) {
                            v20 = v22;
                            break;
                        }
                    }
                }
            }
        }
    }
break_b22:
    v26 = (struct s_140310d80_32 *)a2->f0x28_64;
    v27 = (void *)v26 + 2;
    local_e4 = v26->f0x0_16;
    a2->f0x28_64 = (uint64_t)v27;
    for (;;) {
        *(uint64_u *)v7 = 0;
        for (;;) {
            v28 = *(ptr_u *)&g_1424f1f60;
            v29 = *(ptr_u *)&g_142471e78;
            for (;;) {
            continue_b25:
                if (v17 >= 0) {
                    if (v17 < *(int32_u *)&g_1424f1f68) {
                        if (*(uint64_u *)v7 != 0) goto break_1403110f9;
                        v30 = *(ptr_u *)(v28 + ((int64_t)v17 << 3));
                        for (;;) {
                        continue_b29:
                            v31 = v17 + 1;
                            if (v31 < *(int32_u *)&g_1424f1f68) {
                                v32 = (int64_t)v31 << 3;
                                v33 = *(ptr_u *)(v28 + v32);
                                if (v33 == NULL || (v33->f0x10_64 & v15) != 0) {
                                    v17 = v31;
                                    continue;
                                }
                                if (v29 == NULL) {
                                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                    sub_1403ae6f0();
                                    v29 = *(ptr_u *)&g_142471e78;
                                    v28 = *(ptr_u *)&g_1424f1f60;
                                }
                                if (v16 != v29 && v16 != NULL) {
                                    v34 = *(ptr_u *)(*(uint64_u *)(v28 + v32) + 80);
                                    if (v34 == NULL) {
                                        v17 = v31;
                                        continue;
                                    }
                                    while (v34 != v16) {
                                        v34 = (struct s_140310d80_40 *)v34->f0x80_64;
                                        if (v34 == NULL) {
                                            v17 = v31;
                                            goto continue_b29;
                                        }
                                    }
                                }
                            }
                            if (v30 == NULL) {
                                v17 = v31;
                                goto continue_b25;
                            }
                            v35 = (void *)local_d8;
                            v36 = v30;
                            while (v36 != v35) {
                                v36 = (struct s_140310d80_37 *)v36->f0x80_64;
                                if (v36 == NULL) {
                                    v17 = v31;
                                    goto continue_b25;
                                }
                            }
                            if (local_e8 != 0 || (v30->f0x190_8 & 1) == 0) goto break_1403110e4;
                            v17 = v31;
                            goto continue_b25;
                        }
                    }
                }
                if (*(uint64_u *)v7 != 0) goto break_1403110f9;
                a2->f0x28_64 = (uint64_t)local_e4 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
                return;
            }
        break_1403110e4:
            *(uint64_u *)v7 = sub_1403378d0(v30, 0);
            v17 = v31;
        }
    break_1403110f9:
        v37 = (struct s_140310d80_32 *)a2->f0x28_64;
        v38 = v37->f0x0_8;
        if (v38 == 48) {
            v39 = v38;
        } else {
            v39 = v38;
            v40 = v37;
            for (;;) {
                if (v39 == 49) {
                    v37 = v40;
                    break;
                }
                v41 = v37->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v37->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v41 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v37 = (struct s_140310d80_32 *)a2->f0x28_64;
                v42 = v37->f0x0_8;
                if (v42 == 48) {
                    v39 = v42;
                    break;
                }
                v39 = v42;
                v40 = v37;
            }
        }
        v43 = v37->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v37->f0x1_8;
        if (v43 == 49) {
            a2->f0x28_64 = (uint64_t)v27;
        }
        if (v39 == 48) break;
    }
    return;
}
