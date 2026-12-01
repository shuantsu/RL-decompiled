/* sub_140e3ab80 @ 0x140e3ab80
 * 503 bytes, 39 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3abc5 sub_140e60c00
 *   0x140e3ac1d sub_140afc070
 *   0x140e3ac29 sub_140afe170
 *   0x140e3ac80 sub_140e29990
 *   0x140e3ace9 sub_140afc070
 *   0x140e3acf5 sub_140afe170
 *   0x140e3ad5f sub_140e29990
 * structure: 28 ifs, 0 switches, 6 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508d60 g_142508d60 read|write 8
 * interface:
 *   signature: i64@rax sub_140e3ab80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ab3bc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e3ab80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140e3ab80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3ab80_0) == 24, "");

struct s_140e3ab80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140e3ab80_33 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140e3ab80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3ab80_32) == 88, "");

struct s_140e3ab80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e3ab80_34 * */
    uint8_t _pad_0x58[544];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3ab80_33) == 644, "");

struct s_140e3ab80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e3ab80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3ab80_34) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e3ab80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e3ab80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3ab80_35) == 136, "");

struct s_140e3ab80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e3ab80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3ab80_36) == 88, "");

struct s_140e3ab80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e3ab80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3ab80_37) == 136, "");

// 0x140e3ab80 sub_140e3ab80 (503 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140e3ab80(struct s_140e3ab80_0 *a1, void *a2)
{
    struct s_140e3ab80_32 *v1, *v5;
    struct s_140e3ab80_33 *v2;
    uint64_t v3, v11;
    struct s_140e3ab80_34 *v4;
    void *v6, *v7, *v8, *v17;
    struct s_140e3ab80_35 *v9;
    int32_t v10, v15, v18, v19, v20;
    int64_t v12;
    struct s_140e3ab80_36 *v13;
    struct s_140e3ab80_37 *v14;
    uint32_t v16;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_140e3ab80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_140e3ab80_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = sub_140e60c00();
    if (v3 != 0) {
        v4 = (struct s_140e3ab80_34 *)v2->f0x50_64;
        if (v4 == NULL) {
            return NULL;
        }
        while ((uint64_t)v4 != v3) {
            v4 = (struct s_140e3ab80_34 *)v4->f0x80_64;
            if (v4 == NULL) {
                return NULL;
            }
        }
    }
    v5 = (struct s_140e3ab80_32 *)a1->f0x10_64;
    if (v5 == NULL) {
        v6 = (void *)v2 + 640;
        v7 = (void *)v2 + 632;
    } else {
        v8 = *(ptr_u *)&g_142508d60;
        if (v8 == NULL) {
            *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
            sub_140afe170();
            v8 = *(ptr_u *)&g_142508d60;
            if (v8 == NULL) goto L_b22;
        }
        v9 = (struct s_140e3ab80_35 *)v5->f0x50_64;
        if (v9 == NULL) {
            v6 = (void *)v2 + 640;
            v7 = (void *)v2 + 632;
            goto L_b16;
        }
        while (v9 != v8) {
            v9 = (struct s_140e3ab80_35 *)v9->f0x80_64;
            if (v9 == NULL) {
                v6 = (void *)v2 + 640;
                v7 = (void *)v2 + 632;
                goto L_b16;
            }
        }
    L_b22:
        v10 = v2->f0x280_32 - 1;
        if (v10 < 1) {
            v6 = (void *)v2 + 640;
            v7 = (void *)v2 + 632;
        } else {
            v11 = (int64_t)v10 * 304;
            v12 = v10;
            for (;;) {
                v13 = *(ptr_u *)(v2->f0x278_64 + v11 + 48);
                if (v13 == NULL) goto continue_b31;
                if (v8 == NULL) {
                    *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
                    sub_140afe170();
                    v8 = *(ptr_u *)&g_142508d60;
                    if (v8 == NULL) break;
                }
                v14 = (struct s_140e3ab80_37 *)v13->f0x50_64;
                if (v14 == NULL) goto continue_b31;
                do {
                    if (v14 == v8) goto break_b33;
                    v14 = (struct s_140e3ab80_37 *)v14->f0x80_64;
                } while (v14 != NULL);
            continue_b31:
                v12 = v12 - 1;
                if (v12 <= 0) {
                    v6 = (void *)v2 + 640;
                    v7 = (void *)v2 + 632;
                    goto L_b16;
                }
                v11 = v11 - 304;
            }
        break_b33:
            if ((void *)v13 == v5) {
                v15 = v2->f0x280_32 - 1;
                if (v15 < 0) {
                    return NULL;
                }
                v16 = v15;
                do {
                    v17 = (void *)sub_140e29990((uint64_t)v16 * 304 + v2->f0x278_64, a2);
                    if (v17 != NULL) {
                        return v17;
                    }
                    v18 = v16 - 1;
                    v16 = v18;
                } while ((int32_t)v16 > -1);
                return NULL;
            }
            v6 = (void *)v2 + 640;
            v7 = (void *)v2 + 632;
        }
    }
L_b16:
    if (*(int32_u *)v6 >= 1) {
        v19 = 0;
        do {
            v17 = (void *)sub_140e29990((int64_t)v19 * 304 + *(uint64_u *)v7, a2);
            if (v17 != NULL) {
                return v17;
            }
            v20 = v19 + 1;
            v19 = v20;
        } while (v19 < *(int32_u *)v6);
    }
    return NULL;
}
