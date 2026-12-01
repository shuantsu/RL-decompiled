/* sub_1407070f0 @ 0x1407070f0
 * 800 bytes, 65 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140707111 sub_14087e6f0
 *   0x140707139 sub_1406c4f20
 *   0x140707170 sub_1406c4f20
 *   0x1407071b5 sub_14087d820
 *   0x1407071c1 sub_140885470
 *   0x14070720c sub_14087da00
 *   0x140707218 sub_140885570
 *   0x140707277 sub_14087dfa0
 *   0x140707283 sub_1408858d0
 *   0x1407072f9 sub_1403a6150
 *   0x140707382 sub_1408721a0
 *   0x14070739b sub_1406c4f20
 *   0x1407073d0 sub_140324820
 *   0x140707405 sub_140324820
 * structure: 43 ifs, 0 switches, 8 loops, 10 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1424ff030 g_1424ff030 read|write 8
 *   0x1424ff040 g_1424ff040 read|write 8
 *   0x1424ff0a8 g_1424ff0a8 read|write 8
 * interface:
 *   signature: i64@rax sub_1407070f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407070f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1407070f0_32 * */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407070f0_0) == 284, "");

struct s_1408721a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407070f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407070f0_32) == 20, "");

struct s_1407070f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1407070f0_35 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1407070f0_34 * */
    uint8_t _pad_0x58[144];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407070f0_33) == 240, "");

struct s_1407070f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407070f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407070f0_34) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407070f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407070f0_36 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407070f0_35) == 284, "");

struct s_1407070f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407070f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407070f0_36) == 136, "");

struct s_1407070f0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407070f0_37) == 8, "");

struct s_1407070f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407070f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407070f0_38) == 88, "");

struct s_1407070f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407070f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407070f0_39) == 136, "");

// 0x1407070f0 sub_1407070f0 (800 bytes)
// likely: the result (heuristic)
void *sub_1407070f0(struct s_1407070f0_0 *a1)
{
    struct s_1408721a0_0 *v1;
    uint64_t v2, v5, v13, v15, v19, v23;
    struct s_1407070f0_32 *v3;
    struct s_1407070f0_33 *v4, *v8;
    struct s_1407070f0_34 *v6, *v9, *v11;
    void *v7, *v10, *v12, *v17, *v21, *v25;
    struct s_1407070f0_39 *v14;
    struct s_1407070f0_35 *v16;
    struct s_1407070f0_36 *v18;
    uint32_t v20;
    struct s_1407070f0_37 *v22;
    int32_t v24, v27;
    int64_t v26;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_1408721a0_0 *)sub_14087e6f0(a1, 0);
    if (v1 == NULL) {
        return NULL;
    }
    if ((int32_t)a1->f0x118_32 < 1) {
        return NULL;
    }
    v2 = *(uint64_u *)a1->f0x110_64;
    if (v2 != sub_1406c4f20()) {
        return NULL;
    }
    v3 = (struct s_1407070f0_32 *)a1->f0x110_64;
    if ((int32_t)v3->f0x10_32 < 1) {
        return NULL;
    }
    v4 = *(ptr_u *)v3->f0x8_64;
    if (v4 == NULL) {
        return NULL;
    }
    for (;;) {
    break_b6:
        v5 = sub_1406c4f20();
        if (v5 != 0) {
            v6 = (struct s_1407070f0_34 *)v4->f0x50_64;
            if (v6 == NULL) goto L_1407071a2;
            while ((uint64_t)v6 != v5) {
                v6 = (struct s_1407070f0_34 *)v6->f0x80_64;
                if (v6 == NULL) goto L_1407071a2;
            }
        }
        if (v4 != NULL) break;
    L_1407071a2:
        v7 = *(ptr_u *)&g_1424ff040;
        if (v7 == NULL) {
            *(uint64_u *)&g_1424ff040 = sub_14087d820(u"Engine");
            sub_140885470();
            v7 = *(ptr_u *)&g_1424ff040;
            if (v7 == NULL) {
                v8 = v4;
                goto L_b19;
            }
        }
        v9 = (struct s_1407070f0_34 *)v4->f0x50_64;
        while (v9 != NULL) {
            if (v9 == v7) {
                v8 = v4;
                goto L_b19;
            }
            v9 = (struct s_1407070f0_34 *)v9->f0x80_64;
        }
        v8 = NULL;
    L_b19:
        v10 = *(ptr_u *)&g_1424ff0a8;
        if (v10 == NULL) {
            *(uint64_u *)&g_1424ff0a8 = sub_14087da00(u"Engine");
            sub_140885570();
            v10 = *(ptr_u *)&g_1424ff0a8;
            if (v10 == NULL) goto L_b26;
        }
        v11 = (struct s_1407070f0_34 *)v4->f0x50_64;
        while (v11 != NULL) {
            if (v11 == v10) goto L_b26;
            v11 = (struct s_1407070f0_34 *)v11->f0x80_64;
        }
        v4 = NULL;
    L_b26:
        if (v8 == NULL) {
            if (v4 == NULL) {
                return NULL;
            }
            local_38 = 0;
            *(uint64_u *)local_30 = 0;
            sub_1408721a0(v1, v4->f0xe8_64, 0, &local_38, 1);
            if (*(uint32_u *)local_30 != 1) {
                v12 = (void *)local_38;
            } else {
                v12 = (void *)local_38;
                v4 = *(ptr_u *)v12;
                if (v4 != NULL) {
                    v13 = sub_1406c4f20();
                    if (v13 != 0) {
                        v14 = (struct s_1407070f0_39 *)v4->f0x50_64;
                        if (v14 == NULL) {
                            v12 = (void *)local_38;
                            goto L_b55;
                        }
                        while ((uint64_t)v14 != v13) {
                            v14 = (struct s_1407070f0_39 *)v14->f0x80_64;
                            if (v14 == NULL) {
                                v12 = (void *)local_38;
                                goto L_b55;
                            }
                        }
                    }
                    *(uint64_u *)local_30 = 0;
                    v15 = local_38;
                    if (v15 == 0) break;
                    sub_140324820(v15) /* likely */;
                    break;
                }
            }
        L_b55:
            *(uint64_u *)local_30 = 0;
            if (v12 == NULL) {
                return NULL;
            }
            sub_140324820(v12) /* likely */;
            return NULL;
        }
        v16 = (struct s_1407070f0_35 *)v8->f0x40_64;
        if (v16 == NULL) {
            return NULL;
        }
        v17 = *(ptr_u *)&g_1424ff030;
        if (v17 == NULL) {
            *(uint64_u *)&g_1424ff030 = sub_14087dfa0(u"Engine");
            sub_1408858d0();
            v17 = *(ptr_u *)&g_1424ff030;
            if (v17 == NULL) goto L_b34;
        }
        v18 = (struct s_1407070f0_36 *)v16->f0x50_64;
        if (v18 == NULL) {
            return NULL;
        }
        while (v18 != v17) {
            v18 = (struct s_1407070f0_36 *)v18->f0x80_64;
            if (v18 == NULL) {
                return NULL;
            }
        }
    L_b34:
        if ((int32_t)v16->f0x118_32 < 1) {
            return NULL;
        }
        v19 = 0;
        v20 = 0;
        for (;;) {
            v21 = (void *)v16->f0x110_64;
            if (v8->f0x38_32 == -1) {
                v22 = (struct s_1407070f0_37 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
            } else {
                v22 = (void *)v8 + 72;
            }
            if (*(uint64_u *)(v21 + v19 + 40) != v22->f0x0_64) goto continue_14070733b;
            v23 = v19 + v16->f0x110_64;
            v24 = *(uint32_u *)(v23 + 16);
            if (v24 < 1) goto continue_14070733b;
            v25 = *(ptr_u *)(v23 + 8);
            v26 = 0;
            do {
                v4 = *(ptr_u *)v25;
                if (v4 != NULL) goto break_b6;
                v26 = v26 + 1;
                v25 = v25 + 8;
            } while (v26 < v24);
        continue_14070733b:
            v27 = v20 + 1;
            if (v27 >= (int32_t)v16->f0x118_32) {
                return NULL;
            }
            v19 = v19 + 88;
            v20 = v27;
        }
    }
    return (void *)v4;
}
