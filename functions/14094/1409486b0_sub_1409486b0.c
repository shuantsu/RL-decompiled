/* sub_1409486b0 @ 0x1409486b0
 * 840 bytes, 49 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409486e0 sub_14030d640
 *   0x1409486e8 sub_140bc6630
 *   0x1409486f9 sub_140bc62a0
 *   0x140948706 sub_140bc5680
 *   0x14094871c sub_140bc7c20
 *   0x14094875e sub_1409d4cc0
 *   0x140948782 sub_1403a9c70
 *   0x140948793 (indirect)
 *   0x14094879c sub_140aa6450
 *   0x1409487b8 sub_14072dc00
 *   0x1409487cb sub_1406e4490
 *   0x1409487e4 (indirect)
 *   0x1409487f3 sub_140814d80
 *   0x14094884a GetOutermost
 *   0x140948865 sub_1403ad9a0
 *   0x140948871 sub_1403ae6f0
 *   0x1409488b3 sub_140300bd0
 *   0x14094895b sub_1403ad9a0
 *   0x140948967 sub_1403ae6f0
 * tail calls:
 *   sub_14077ed80
 * structure: 32 ifs, 0 switches, 6 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1422fc140 g_1422fc140 arg
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423db628 g_1423db628 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fbc88 g_1424fbc88 read 8
 *   0x1424fc078 g_1424fc078 read 8
 * interface:
 *   signature: i64@rax sub_1409486b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409486b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409486b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1409486b0_0 * */
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* struct s_1409486b0_32 * */
    uint8_t _pad_0x90[296];
    uint64_t f0x1b8_64; /* pointer */
    uint8_t _pad_0x1c0[8];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409486b0_0) == 464, "");

struct s_1409486b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409486b0_32) == 104, "");

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc5680_1; /* likely: accessed elsewhere (types.h) */

struct s_140bc7c50_2; /* likely: accessed elsewhere (types.h) */

struct s_1409486b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_1409486b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409486b0_33) == 1912, "");

struct s_1409486b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409486b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409486b0_34) == 8, "");

struct s_1409486b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409486b0_35) == 544, "");

struct s_14072dc00_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409486b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_1409486b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409486b0_36) == 72, "");

struct s_1409486b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1409486b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409486b0_37) == 72, "");

struct s_1409486b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409486b0_38) == 24, "");

struct s_1409486b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409486b0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409486b0_39) == 88, "");

struct s_1409486b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409486b0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409486b0_40) == 136, "");

// 0x1409486b0 sub_1409486b0 (840 bytes)
// likely: the result (heuristic)
uint64_t sub_1409486b0(struct s_1409486b0_0 *a1, uint32_t a2)
{
    struct s_140bc5680_1 *v1;
    struct s_1409486b0_33 *v2;
    struct s_1409486b0_34 *v3;
    uint64_t v4, v5, v6, v9, v13, v14, v16, v23;
    int32_t v7, v8, v18, v22;
    void *v10, *v17, *v19, *v20;
    uint32_t v11, v15;
    struct s_1409486b0_0 *v12;
    struct s_1409486b0_36 *v21;
    struct s_1409486b0_38 *v24;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_14030d640(*(uint64_u *)&g_1423db628, *(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96));
    if ((uint32_t)sub_140bc6630(a1) != 0) {
        v1 = (struct s_140bc5680_1 *)sub_140bc5680(sub_140bc62a0(shadow_0, a1), &local_48);
        sub_140bc7c20(v1, *(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96));
    }
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_1424fb810;
        if (v2 != NULL) {
            v3 = (struct s_1409486b0_34 *)v2->f0x770_64;
            if (v3 != NULL) {
                v4 = *(uint64_u *)&g_1424fbc88;
                v5 = *(uint64_u *)(v3->f0x0_64 + 536);
                goto L_b9;
            }
        }
        if (*(uint32_u *)&g_1423b8e64 != 0) goto L_b10;
        v3 = (struct s_1409486b0_34 *)sub_1409d4cc0();
        if (v3 == NULL) goto L_b10;
        v4 = *(uint64_u *)&g_1424fc078;
        v5 = *(uint64_u *)(v3->f0x0_64 + 536);
    L_b9:
        ((fn_t)v5)(v3, sub_1403a9c70(v3, v4, 0), 0, 0) /* likely */;
    }
L_b10:
    sub_140aa6450(&g_1422fc140);
    if ((int32_t)a1->f0x80_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            sub_14072dc00(*(uint64_u *)(v6 + a1->f0x78_64));
            v8 = v7 + 1;
            v6 = v6 + 8;
            v7 = v8;
        } while (v7 < (int32_t)a1->f0x80_32);
    }
    v9 = sub_1406e4490();
    if (v9 != 0) {
        v9 = VCALL(v9, 91)(v9, a2) /* likely */;
    }
    v10 = (void *)a1->f0x1b8_64;
    if (v10 != NULL) {
        v9 = sub_140814d80(v10);
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        if (a1->f0x1c8_64 == 0) {
            return v9;
        }
        return sub_14077ed80();
    }
    v11 = a1->f0x10_32;
    if ((v11 >> 25) & 1) {
        v9 = v11;
        if (a1->f0x1c8_64 == 0) {
            return v9;
        }
        return sub_14077ed80();
    }
    v12 = a1;
    do {
        v9 = v12->f0x10_32;
        if ((v9 & 0x600) == 0) goto continue_14094882f;
        if (a1->f0x1c8_64 == 0) {
            return v9;
        }
        return sub_14077ed80();
    continue_14094882f:
        v12 = (struct s_1409486b0_0 *)v12->f0x40_64;
    } while (v12 != NULL);
    v13 = GetOutermost(a1);
    v14 = *(uint64_u *)&g_142471e78;
    if (v14 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v14 = *(uint64_u *)&g_142471e78;
    }
    v15 = *(uint32_u *)&g_1423c1718;
    local_48 = v14;
    local_40 = 0xffffffff;
    local_38 = v15 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    v9 = sub_140300bd0(&local_48);
    v16 = local_38;
    v17 = (void *)local_48;
    v18 = local_40;
    v19 = *(ptr_u *)&g_1424f1f60;
    v20 = *(ptr_u *)&g_142471e78;
    for (;;) {
    break_b25:
        if (v18 < 0) break;
        if (v18 >= *(int32_u *)&g_1424f1f68) break;
        v21 = *(ptr_u *)(v19 + ((int64_t)v18 << 3));
        v9 = v21->f0x40_64;
        while (v9 != 0) {
            if (v9 == v13) goto L_b31;
            v9 = *(uint64_u *)(v9 + 64);
        }
        if (v13 == 0) {
        L_b31:
            v21->f0x10_64 = v21->f0x10_64 & 0xfff7ffffffffffff;
            v19 = *(ptr_u *)&g_1424f1f60;
            v20 = *(ptr_u *)&g_142471e78;
        }
        for (;;) {
            v22 = v18 + 1;
            if (v22 >= *(int32_u *)&g_1424f1f68) {
                v18 = v22;
                break;
            }
            v23 = (int64_t)v22 << 3;
            v24 = *(ptr_u *)(v19 + v23);
            if (v24 == NULL || (v24->f0x10_64 & v16) != 0) {
                v18 = v22;
                v9 = v22;
                continue;
            }
            if (v20 != NULL) {
                v9 = v22;
            } else {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                v9 = sub_1403ae6f0();
                v20 = *(ptr_u *)&g_142471e78;
                v19 = *(ptr_u *)&g_1424f1f60;
            }
            if (v17 == v20 || v17 == NULL) {
                v18 = v22;
                break;
            }
            v9 = *(uint64_u *)(*(uint64_u *)(v19 + v23) + 80);
            if (v9 == 0) {
                v18 = v22;
                continue;
            }
            for (;;) {
                if (v9 == (uint64_t)v17) {
                    v18 = v22;
                    goto break_b25;
                }
                v9 = *(uint64_u *)(v9 + 128);
                if (v9 == 0) {
                    v18 = v22;
                    break;
                }
            }
        }
    }
    if (a1->f0x1c8_64 == 0) {
        return v9;
    }
    return sub_14077ed80();
}
