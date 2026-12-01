/* sub_1404676c0 @ 0x1404676c0
 * 773 bytes, 45 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404676f7 sub_14054d3e0
 *   0x1404676fc sub_140488b30
 *   0x140467737 sub_140300bd0
 *   0x1404677b1 sub_1403ad9a0
 *   0x1404677bd sub_1403ae6f0
 *   0x14046781e sub_140324960
 *   0x14046783f sub_1402d7bd0
 *   0x140467861 sub_140324c10
 *   0x1404678ae (indirect)
 *   0x1404678da (indirect)
 *   0x14046794f sub_1403ad9a0
 *   0x14046795b sub_1403ae6f0
 * structure: 27 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f69d0 g_1424f69d0 read 4
 * interface:
 *   signature: i64@rax sub_1404676c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404676c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404676c0_0) == 16, "");

struct s_1404676c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404676c0_32) == 20, "");

struct s_1404676c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404676c0_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404676c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404676c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404676c0_34) == 88, "");

struct s_1404676c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404676c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404676c0_35) == 136, "");

struct s_1404676c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404676c0_37 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404676c0_36) == 24, "");

struct s_1404676c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404676c0_37) == 153, "");

struct s_1404676c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404676c0_38) == 24, "");

struct s_1404676c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404676c0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404676c0_39) == 88, "");

struct s_1404676c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404676c0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404676c0_40) == 136, "");

// 0x1404676c0 sub_1404676c0 (773 bytes)
// likely: the result (heuristic)
struct s_1404676c0_0 *sub_1404676c0(struct s_1404676c0_0 *a1)
{
    uint64_t v1, v9, v13, v17, v18, v19, v22, v23, v27;
    void *v2, *v5, *v7, *v24, *v25;
    int32_t v3, v4, v8, v14, v15, v16, v26;
    uint32_t v6;
    struct s_1404676c0_33 *v10;
    struct s_1404676c0_34 *v11;
    struct s_1404676c0_35 *v12;
    struct s_1404676c0_36 *v20;
    struct s_1404676c0_37 *v21;
    struct s_1404676c0_38 *v28;
    struct s_1404676c0_40 *v29;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    if (*(uint32_u *)&g_1424f69d0 == 0) {
        sub_14054d3e0();
    }
    local_48 = sub_140488b30();
    local_40 = 0xffffffff;
    local_38 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_48);
    v1 = local_38 | 0x200;
    v2 = (void *)local_48;
    v3 = local_40;
    if (v3 < 0) {
        return a1;
    }
    if (v3 >= *(int32_u *)&g_1424f1f68) {
        v4 = v3;
    } else {
        v5 = *(ptr_u *)&g_1424f1f60;
        if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v5 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
            v4 = v3;
        } else {
            v6 = v3;
            v7 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v8 = v6 + 1;
                if (v8 >= *(int32_u *)&g_1424f1f68) {
                    v4 = v8;
                    break;
                }
                v9 = (int64_t)v8 << 3;
                v10 = *(ptr_u *)(v5 + v9);
                if (v10 == NULL || (v10->f0x10_64 & v1) != 0) {
                    v6 = v8;
                    continue;
                }
                if (v7 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v7 = *(ptr_u *)&g_142471e78;
                    v5 = *(ptr_u *)&g_1424f1f60;
                }
                if (v2 == v7) {
                    v4 = v8;
                    break;
                }
                v11 = *(ptr_u *)(v5 + v9);
                if (v2 == NULL) {
                    v4 = v8;
                    break;
                }
                v12 = (struct s_1404676c0_35 *)v11->f0x50_64;
                if (v12 == NULL) {
                    v6 = v8;
                    continue;
                }
                for (;;) {
                    if (v12 == v2) {
                        v4 = v8;
                        goto break_b17;
                    }
                    v12 = (struct s_1404676c0_35 *)v12->f0x80_64;
                    if (v12 == NULL) {
                        v6 = v8;
                        break;
                    }
                }
            }
        }
    }
    for (;;) {
    break_b17:
        if (v4 < 0 || v4 >= *(int32_u *)&g_1424f1f68) break;
        v13 = sub_140324960(24, 8) /* likely */;
        v14 = a1->f0x8_32;
        v15 = v14 + 1;
        a1->f0x8_32 = v15;
        v16 = a1->f0xc_32;
        if (v15 > v16) {
            v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 8);
            a1->f0xc_32 = v17;
            v18 = a1->f0x0_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                a1->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
            }
        }
        v19 = (int64_t)v14 << 3;
        *(uint64_u *)(v19 + a1->f0x0_64) = v13;
        v20 = *(ptr_u *)(v19 + a1->f0x0_64);
        if (v20 != NULL) {
            v21 = *(ptr_u *)(*(uint64_u *)&g_1424f1f60 + ((int64_t)v4 << 3));
            v20->f0x8_64 = 0;
            v20->f0x10_64 = 0;
            if ((v21->f0x98_8 & 1) == 0) {
                if ((uint32_t)VCALL(v21, 86)(v21) /* likely */ != 0) {
                    v20->f0x0_64 = 0;
                    goto L_b31;
                }
            }
            if (v21->f0x88_64 == 0) {
                v20->f0x0_64 = 0;
            } else {
                v20->f0x0_64 = (uint64_t)v21;
                if ((v21->f0x98_8 & 1) != 0) {
                    VCALL(v21, 82)(v21, 1) /* likely */;
                }
                v22 = v20->f0x0_64 + 144;
                v20->f0x10_64 = *(uint64_u *)v22;
                *(uint64_u *)v22 = 0;
                v23 = v20->f0x0_64 + 136;
                v20->f0x8_64 = *(uint64_u *)v23;
                *(uint64_u *)v23 = 0;
            }
        }
    L_b31:
        v24 = *(ptr_u *)&g_1424f1f60;
        v25 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v26 = v4 + 1;
            if (v26 >= *(int32_u *)&g_1424f1f68) {
                v4 = v26;
                break;
            }
            v27 = (int64_t)v26 << 3;
            v28 = *(ptr_u *)(v24 + v27);
            if (v28 == NULL || (v28->f0x10_64 & v1) != 0) {
                v4 = v26;
                continue;
            }
            if (v25 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v25 = *(ptr_u *)&g_142471e78;
                v24 = *(ptr_u *)&g_1424f1f60;
            }
            if (v2 == v25 || v2 == NULL) {
                v4 = v26;
                break;
            }
            v29 = *(ptr_u *)(*(uint64_u *)(v24 + v27) + 80);
            if (v29 == NULL) {
                v4 = v26;
                continue;
            }
            for (;;) {
                if (v29 == v2) {
                    v4 = v26;
                    goto break_b17;
                }
                v29 = (struct s_1404676c0_40 *)v29->f0x80_64;
                if (v29 == NULL) {
                    v4 = v26;
                    break;
                }
            }
        }
    }
    return a1;
}
