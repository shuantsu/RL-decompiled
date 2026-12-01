/* sub_140bc4da0 @ 0x140bc4da0
 * 665 bytes, 46 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc4df3 sub_140bc1ed0
 *   0x140bc4e17 sub_140307700
 *   0x140bc4e89 sub_1405b61e0
 *   0x140bc4e95 sub_1405ba710
 *   0x140bc4ed3 sub_1403ada40
 *   0x140bc4f07 sub_1403b9410
 *   0x140bc4f48 sub_140bc1ed0
 *   0x140bc4f6b sub_1405b61e0
 *   0x140bc4f77 sub_1405ba710
 *   0x140bc4ff0 sub_14073dc20
 *   0x140bc501c sub_140bbf640
 * structure: 28 ifs, 0 switches, 4 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423e7920 g_1423e7920 stored
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: i64@rax sub_140bc4da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc4da0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc4da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc4da0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4da0_0) == 104, "");

struct s_140bc4da0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc4da0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4da0_2) == 88, "");

struct s_140bc4da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc4da0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4da0_1) == 136, "");

struct s_140bc4da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4da0_32) == 104, "");

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc4da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4da0_33) == 124, "");

struct s_140bc4da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc4da0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4da0_34) == 88, "");

struct s_140bc4da0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc4da0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4da0_35) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bc4da0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4da0_36) == 104, "");

struct s_140bc4da0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc4da0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4da0_37) == 136, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc4da0 sub_140bc4da0 (665 bytes)
// likely: the result (heuristic)
uint64_t sub_140bc4da0(struct s_140bc4da0_0 *a1, struct s_140bc4da0_1 *a2, struct s_140bc4da0_2 *a3)
{
    uint64_t v1, v13, v15;
    struct s_140bc4da0_32 *v2;
    void *v3, *v6, *v7, *v9;
    struct s_140bc4da0_33 *v4;
    struct s_140bc4da0_34 *v5;
    struct s_140bc4da0_35 *v8;
    struct s_140bc4da0_1 *v10;
    struct s_140bc4da0_37 *v11;
    struct s_14094d270_0 *v12;
    struct s_140bc4da0_36 *v14;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x60_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14250aa58;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x60_64;
        } else {
            if (*(uint32_u *)&g_1423b8e64 != 0) goto L_b17;
            sub_140bc1ed0(&shadow_0, *(uint64_u *)&g_1424fb810);
            v3 = (void *)shadow_0;
        }
        if (v3 != NULL && a2 != NULL) {
            v4 = (struct s_140bc4da0_33 *)sub_140307700(v3 + 104, v1);
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v6 = (void *)v4->f0x70_64;
                v7 = v6 + ((int64_t)(int32_t)v4->f0x78_32 << 3);
                if (v6 == v7) {
                    v5 = NULL;
                } else {
                    for (;;) {
                        v5 = *(ptr_u *)v6;
                        if (v5 == NULL) goto continue_140bc4e54;
                        v8 = (struct s_140bc4da0_35 *)v5->f0x50_64;
                        if (v8 == NULL) goto continue_140bc4e54;
                        do {
                            if ((void *)v8 == a2) goto break_b15;
                            v8 = (struct s_140bc4da0_35 *)v8->f0x80_64;
                        } while (v8 != NULL);
                    continue_140bc4e54:
                        v6 = v6 + 8;
                        if (v6 == v7) {
                            v5 = NULL;
                            break;
                        }
                    }
                }
            }
        break_b15:
            if (v5 != NULL) {
                return (uint64_t)v5;
            }
        }
    }
L_b17:
    if (a3 == NULL) {
        a3 = (struct s_140bc4da0_2 *)a1->f0x60_64;
    }
    v9 = *(ptr_u *)&g_1424f7ea8;
    if (v9 == NULL) {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v9 = *(ptr_u *)&g_1424f7ea8;
    }
    v10 = a2;
    while (v10 != NULL) {
        if (v10 != v9) goto continue_140bc4eb9;
        if (a3 != NULL) {
            if (v9 == NULL) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
                v9 = *(ptr_u *)&g_1424f7ea8;
                if (v9 == NULL) goto L_b39;
            }
            v11 = (struct s_140bc4da0_37 *)a3->f0x50_64;
            if (v11 == NULL) {
                a3 = NULL;
            } else {
                while (v11 != v9) {
                    v11 = (struct s_140bc4da0_37 *)v11->f0x80_64;
                    if (v11 == NULL) {
                        a3 = NULL;
                        break;
                    }
                }
            }
        }
    L_b39:
        v12 = *(ptr_u *)&g_1424ffc98;
        shadow_0 = 0;
        v5 = (struct s_140bc4da0_34 *)sub_14073dc20(v12, a2, 0, &g_1423e7980, &g_1423e7920, 0, 0, 0, a3, 0, 0, 0);
        goto L_b28;
    continue_140bc4eb9:
        v10 = (struct s_140bc4da0_1 *)v10->f0x80_64;
    }
    shadow_0 = 0;
    if ((uint64_t)a3 == 0xffffffffffffffff) {
        a3 = (struct s_140bc4da0_2 *)sub_1403ada40();
    }
    v5 = (struct s_140bc4da0_34 *)sub_1403b9410(a2, a3, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
L_b28:
    v13 = a1->f0x60_64;
    if (v13 == 0) {
        local_28 = 0;
    } else {
        v14 = *(ptr_u *)&g_14250aa58;
        if (v14 != NULL) {
            v15 = v14->f0x60_64;
        } else {
            if (*(uint32_u *)&g_1423b8e64 != 0) {
                local_28 = 0;
                sub_140bbf640(&local_28, v5);
                return (uint64_t)v5;
            }
            sub_140bc1ed0(&shadow_0, *(uint64_u *)&g_1424fb810);
            v15 = shadow_0;
        }
        if (v15 == 0) {
            local_28 = 0;
        } else {
            local_28 = v15;
            local_20 = v13;
        }
    }
    sub_140bbf640(&local_28, v5);
    return (uint64_t)v5;
}
