/* sub_140dde2d0 @ 0x140dde2d0
 * 1038 bytes, 62 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dde301 sub_140338f40
 *   0x140dde30d sub_14033a0d0
 *   0x140dde352 sub_140300bd0
 *   0x140dde3cb sub_1403ad9a0
 *   0x140dde3d7 sub_1403ae6f0
 *   0x140dde437 sub_1403378d0
 *   0x140dde43f sub_1403c8320
 *   0x140dde47d sub_1403ad9a0
 *   0x140dde489 sub_1403ae6f0
 *   0x140dde4e9 sub_1403ad9a0
 *   0x140dde4f5 sub_1403ae6f0
 *   0x140dde523 sub_140300bd0
 *   0x140dde573 sub_1403850e0
 *   0x140dde57f sub_140385530
 *   0x140dde5d6 sub_1403a75f0
 *   0x140dde624 sub_1403ad9a0
 *   0x140dde630 sub_1403ae6f0
 *   0x140dde693 sub_1403963c0
 * tail calls:
 *   sub_1403963c0
 * structure: 36 ifs, 0 switches, 9 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e49d20 u"%i objects as part of root set at end of initial load."
 *   0x141e49d90 u"%i out of %i bytes used by permanent object pool."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423de378 g_1423de378 read|write 8
 *   0x1423e78b0 g_1423e78b0 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1efc g_1424f1efc read 4
 *   0x1424f1f00 g_1424f1f00 read 8
 *   0x1424f1f08 g_1424f1f08 read 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: void sub_140dde2d0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140dde2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde2d0_32) == 20, "");

struct s_140dde2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde2d0_33) == 24, "");

struct s_140dde2d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140dde2d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde2d0_34) == 88, "");

struct s_140dde2d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140dde2d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde2d0_35) == 136, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dde2d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde2d0_36) == 24, "");

struct s_140dde2d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140dde2d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde2d0_37) == 88, "");

struct s_140dde2d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140dde2d0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde2d0_38) == 136, "");

struct s_140dde2d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_140dde2d0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde2d0_39) == 88, "");

struct s_140dde2d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140dde2d0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde2d0_40) == 136, "");

struct s_140dde2d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde2d0_41) == 24, "");

struct s_140dde2d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140dde2d0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde2d0_42) == 88, "");

struct s_140dde2d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140dde2d0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde2d0_43) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dde2d0 sub_140dde2d0 (1038 bytes)
// likely: that there is no result (heuristic)
void sub_140dde2d0(void)
{
    uint64_t v1, v4, v11, v16, v20, v21, v30;
    uint32_t v2, v9, v19, v24;
    int32_t v3, v8, v10, v15, v22, v29;
    void *v5, *v6, *v7, *v23, *v27;
    struct s_140dde2d0_33 *v12;
    struct s_140dde2d0_35 *v13;
    struct s_1403378d0_0 *v14;
    struct s_140dde2d0_36 *v17;
    struct s_140dde2d0_38 *v18;
    struct s_140dde2d0_39 *v25, *v26;
    struct s_140dde2d0_40 *v28;
    struct s_140dde2d0_41 *v31;
    struct s_140dde2d0_43 *v32;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = *(uint64_u *)&g_1423de378;
    if (v1 == 0) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v1 = *(uint64_u *)&g_1423de378;
    }
    v2 = *(uint32_u *)&g_1423c1718;
    local_38 = v1;
    local_30 = 0xffffffff;
    local_28 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v3 = local_30;
    v4 = local_28 | 0x200;
    v5 = (void *)local_38;
    v6 = *(ptr_u *)&g_1424f1f60;
    v7 = *(ptr_u *)&g_142471e78;
    if (v3 >= 0) {
        if (v3 >= *(int32_u *)&g_1424f1f68) {
            v8 = v3;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v6 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
            v8 = v3;
        } else {
            v9 = v3;
            for (;;) {
                v10 = v9 + 1;
                if (v10 >= *(int32_u *)&g_1424f1f68) {
                    v8 = v10;
                    break;
                }
                v11 = (int64_t)v10 << 3;
                v12 = *(ptr_u *)(v6 + v11);
                if (v12 == NULL || (v12->f0x10_64 & v4) != 0) {
                    v9 = v10;
                    continue;
                }
                if (v7 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v7 = *(ptr_u *)&g_142471e78;
                    v6 = *(ptr_u *)&g_1424f1f60;
                }
                if (v5 == v7 || v5 == NULL) {
                    v8 = v10;
                    break;
                }
                v13 = *(ptr_u *)(*(uint64_u *)(v6 + v11) + 80);
                if (v13 == NULL) {
                    v9 = v10;
                    continue;
                }
                for (;;) {
                    if (v13 == v5) {
                        v8 = v10;
                        goto break_b17;
                    }
                    v13 = (struct s_140dde2d0_35 *)v13->f0x80_64;
                    if (v13 == NULL) {
                        v9 = v10;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b17:
            if (v8 < 0 || v8 >= *(int32_u *)&g_1424f1f68) break;
            v14 = *(ptr_u *)(v6 + ((int64_t)v8 << 3));
            sub_1403378d0(v14, 1);
            sub_1403c8320(v14);
            v6 = *(ptr_u *)&g_1424f1f60;
            v7 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v15 = v8 + 1;
                if (v15 >= *(int32_u *)&g_1424f1f68) {
                    v8 = v15;
                    break;
                }
                v16 = (int64_t)v15 << 3;
                v17 = *(ptr_u *)(v6 + v16);
                if (v17 == NULL || (v17->f0x10_64 & v4) != 0) {
                    v8 = v15;
                    continue;
                }
                if (v7 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v7 = *(ptr_u *)&g_142471e78;
                    v6 = *(ptr_u *)&g_1424f1f60;
                }
                if (v5 == v7 || v5 == NULL) {
                    v8 = v15;
                    break;
                }
                v18 = *(ptr_u *)(*(uint64_u *)(v6 + v16) + 80);
                if (v18 == NULL) {
                    v8 = v15;
                    continue;
                }
                for (;;) {
                    if (v18 == v5) {
                        v8 = v15;
                        goto break_b17;
                    }
                    v18 = (struct s_140dde2d0_38 *)v18->f0x80_64;
                    if (v18 == NULL) {
                        v8 = v15;
                        break;
                    }
                }
            }
        }
    }
    if (v7 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v7 = *(ptr_u *)&g_142471e78;
    }
    v19 = *(uint32_u *)&g_1423c1718;
    local_38 = (uint64_t)v7;
    local_30 = 0xffffffff;
    local_28 = v19 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v20 = local_28;
    v21 = local_38;
    v22 = local_30;
    v23 = *(ptr_u *)&g_1424f1f60;
    v24 = 0;
    for (;;) {
    break_b35:
        if (v22 < 0) break;
        if (v22 >= *(int32_u *)&g_1424f1f68) break;
        v25 = *(ptr_u *)(v23 + ((int64_t)v22 << 3));
        if (v25 == NULL) {
            v26 = NULL;
        } else {
            v27 = *(ptr_u *)&g_1423e78b0;
            if (v27 == NULL) {
                *(uint64_u *)&g_1423e78b0 = sub_1403850e0(u"Core");
                sub_140385530();
                v27 = *(ptr_u *)&g_1423e78b0;
                v23 = *(ptr_u *)&g_1424f1f60;
                if (v27 == NULL) {
                    v26 = v25;
                    goto L_b44;
                }
            }
            v28 = (struct s_140dde2d0_40 *)v25->f0x50_64;
            if (v28 == NULL) {
                v26 = NULL;
            } else {
                while (v28 != v27) {
                    v28 = (struct s_140dde2d0_40 *)v28->f0x80_64;
                    if (v28 == NULL) {
                        v26 = NULL;
                        goto L_b44;
                    }
                }
                v26 = v25;
            }
        }
    L_b44:
        if (*(uint32_u *)&g_1423c1778 == 0 || v26 == NULL || (v26->f0x10_32 >> 9) & 1) {
            sub_1403a75f0(v25);
            v23 = *(ptr_u *)&g_1424f1f60;
            v24 = v24 + 1;
        }
        for (;;) {
            v29 = v22 + 1;
            if (v29 >= *(int32_u *)&g_1424f1f68) {
                v22 = v29;
                break;
            }
            v30 = (int64_t)v29 << 3;
            v31 = *(ptr_u *)(v23 + v30);
            if (v31 == NULL || (v31->f0x10_64 & v20) != 0) {
                v22 = v29;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v23 = *(ptr_u *)&g_1424f1f60;
            }
            if (v21 == *(uint64_u *)&g_142471e78 || v21 == 0) {
                v22 = v29;
                break;
            }
            v32 = *(ptr_u *)(*(uint64_u *)(v23 + v30) + 80);
            if (v32 == NULL) {
                v22 = v29;
                continue;
            }
            for (;;) {
                if ((uint64_t)v32 == v21) {
                    v22 = v29;
                    goto break_b35;
                }
                v32 = (struct s_140dde2d0_43 *)v32->f0x80_64;
                if (v32 == NULL) {
                    v22 = v29;
                    break;
                }
            }
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%i objects as part of root set at end of initial load.", v24) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%i out of %i bytes used by permanent object pool.", *(uint64_u *)&g_1424f1f08 - *(uint64_u *)&g_1424f1f00, *(uint32_u *)&g_1424f1efc) /* likely */; return;
}
