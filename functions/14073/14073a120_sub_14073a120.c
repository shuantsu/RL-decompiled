/* sub_14073a120 @ 0x14073a120
 * 722 bytes, 65 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073a162 sub_14094d1d0
 *   0x14073a1df sub_1405b0510
 *   0x14073a210 sub_1406566b0
 *   0x14073a21c sub_14065a750
 *   0x14073a2cf sub_1405b0510
 *   0x14073a300 sub_1405b79a0
 *   0x14073a30c sub_1405bb570
 *   0x14073a3bf sub_1405b0510
 * structure: 36 ifs, 0 switches, 5 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424fb648 g_1424fb648 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14073a120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141caa450; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x2f8_64, f0x3e8_64, f0x418_64 */

struct s_14073a120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    uint64_t f0x368_64; /* pointer */
    uint64_t f0x370_64; /* struct s_14073a120_33 * */
    uint64_t f0x378_64; /* pointer */
    uint64_t f0x380_64; /* struct s_14073a120_35 * */
    uint64_t f0x388_64; /* pointer */
    uint64_t f0x390_64; /* struct s_14073a120_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a120_0) == 920, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14073a120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1592];
    uint64_t f0x638_64; /* struct s_14073a120_33 * */
    uint8_t _pad_0x640[16];
    uint64_t f0x650_64; /* struct s_14073a120_35 * */
    uint64_t f0x658_64; /* struct s_14073a120_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a120_32) == 1632, "");

struct s_14073a120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64; /* struct s_14073a120_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a120_33) == 768, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14073a120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14073a120_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a120_34) == 136, "");

struct s_14073a120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_14073a120_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a120_35) == 1056, "");

struct s_14073a120_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64; /* struct s_14073a120_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a120_36) == 1008, "");

// 0x14073a120 sub_14073a120 (722 bytes)
// likely: that there is no result (heuristic)
void sub_14073a120(struct s_14073a120_0 *a1, struct class_141caa450 *a2)
{
    struct s_14073a120_32 *v1;
    struct s_14073a120_33 *v2, *v3;
    void *v4, *v8;
    struct s_14073a120_34 *v5, *v9;
    struct s_14073a120_35 *v6, *v7;
    struct s_14073a120_36 *v10, *v11;

    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14073a120_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v2 = (struct s_14073a120_33 *)v1->f0x638_64;
    if ((void *)v2 != a2) {
        if (v2 != NULL) {
            for (;;) {
                v3 = (struct s_14073a120_33 *)v2->f0x2f8_64;
                if ((void *)v3 == a2) break;
                if (v3 == NULL) {
                    v2 = NULL;
                    goto L_b11;
                }
                v2 = v3;
            }
            v2->f0x2f8_64 = a2->f0x2f8_64;
        }
    } else {
        v1->f0x638_64 = a2->f0x2f8_64;
        v2 = NULL;
    }
L_b11:
    if ((uint64_t)a2 == a1->f0x368_64) {
        a1->f0x368_64 = a2->f0x2f8_64;
    }
    if ((uint64_t)a2 == a1->f0x370_64) {
        if (v2 == NULL) {
            a1->f0x370_64 = 0;
        } else if (sub_1405b0510(v2) != (uint64_t)a1) {
            a1->f0x370_64 = 0;
        } else {
            a1->f0x370_64 = (uint64_t)v2;
        }
    }
    v4 = *(ptr_u *)&g_1424fb648;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
        sub_14065a750();
        v4 = *(ptr_u *)&g_1424fb648;
        if (v4 == NULL) goto L_b25;
    }
    v5 = (struct s_14073a120_34 *)a2->f0x50_64;
    if (v5 != NULL) {
        while (v5 != v4) {
            v5 = (struct s_14073a120_34 *)v5->f0x80_64;
            if (v5 == NULL) goto L_b40;
        }
    L_b25:
        v6 = (struct s_14073a120_35 *)v1->f0x650_64;
        if ((void *)v6 != a2) {
            if (v6 != NULL) {
                for (;;) {
                    v7 = (struct s_14073a120_35 *)v6->f0x418_64;
                    if ((void *)v7 == a2) break;
                    if (v7 == NULL) {
                        v6 = NULL;
                        goto L_b33;
                    }
                    v6 = v7;
                }
                v6->f0x418_64 = a2->f0x418_64;
            }
        } else {
            v1->f0x650_64 = a2->f0x418_64;
            v6 = NULL;
        }
    L_b33:
        if ((uint64_t)a2 == a1->f0x378_64) {
            a1->f0x378_64 = a2->f0x418_64;
        }
        if ((uint64_t)a2 == a1->f0x380_64) {
            if (v6 == NULL) {
                a1->f0x380_64 = 0;
            } else if (sub_1405b0510(v6) != (uint64_t)a1) {
                a1->f0x380_64 = 0;
            } else {
                a1->f0x380_64 = (uint64_t)v6;
            }
        }
    }
L_b40:
    v8 = *(ptr_u *)&g_1424f7d70;
    if (v8 == NULL) {
        *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
        sub_1405bb570();
        v8 = *(ptr_u *)&g_1424f7d70;
        if (v8 == NULL) goto L_b47;
    }
    v9 = (struct s_14073a120_34 *)a2->f0x50_64;
    if (v9 == NULL) {
        return;
    }
    while (v9 != v8) {
        v9 = (struct s_14073a120_34 *)v9->f0x80_64;
        if (v9 == NULL) {
            return;
        }
    }
L_b47:
    v10 = (struct s_14073a120_36 *)v1->f0x658_64;
    if ((void *)v10 != a2) {
        if (v10 != NULL) {
            for (;;) {
                v11 = (struct s_14073a120_36 *)v10->f0x3e8_64;
                if ((void *)v11 == a2) break;
                if (v11 == NULL) {
                    v10 = NULL;
                    goto L_b55;
                }
                v10 = v11;
            }
            v10->f0x3e8_64 = a2->f0x3e8_64;
        }
    } else {
        v1->f0x658_64 = a2->f0x3e8_64;
        v10 = NULL;
    }
L_b55:
    if ((uint64_t)a2 == a1->f0x388_64) {
        a1->f0x388_64 = a2->f0x3e8_64;
    }
    if ((uint64_t)a2 == a1->f0x390_64) {
        if (v10 != NULL) {
            if (sub_1405b0510(v10) == (uint64_t)a1) {
                a1->f0x390_64 = (uint64_t)v10;
                return;
            }
        }
        a1->f0x390_64 = 0;
    }
    return;
}
