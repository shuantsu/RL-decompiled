/* sub_140aebee0 @ 0x140aebee0
 * 1103 bytes, 98 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aebf08 sub_1404dc7b0
 *   0x140aebf14 sub_1404e30e0
 *   0x140aebf6b sub_1405017c0
 *   0x140aebf77 sub_140505ab0
 *   0x140aebfc1 sub_140501860
 *   0x140aebfcd sub_140505b10
 *   0x140aec020 sub_1404dc7b0
 *   0x140aec02c sub_1404e30e0
 *   0x140aec080 sub_1405017c0
 *   0x140aec08c sub_140505ab0
 *   0x140aec0f2 sub_140501860
 *   0x140aec0fe sub_140505b10
 *   0x140aec145 sub_1404dc7b0
 *   0x140aec151 sub_1404e30e0
 *   0x140aec1bb sub_1404dc7b0
 *   0x140aec1c7 sub_1404e30e0
 *   0x140aec20d sub_1405017c0
 *   0x140aec219 sub_140505ab0
 *   0x140aec276 sub_140501860
 *   0x140aec282 sub_140505b10
 *   0x140aec2d4 sub_1404dc7b0
 *   0x140aec2e0 sub_1404e30e0
 * structure: 67 ifs, 0 switches, 13 loops, 15 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f57b8 g_1424f57b8 read|write 8
 *   0x1424f5df8 g_1424f5df8 read|write 8
 *   0x1424f5e00 g_1424f5e00 read|write 8
 * interface:
 *   signature: i64@rax sub_140aebee0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aebee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140aebee0_32 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* struct s_140aebee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aebee0_0) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140aebee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140aebee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aebee0_32) == 136, "");

struct s_140aebee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140aebee0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aebee0_33) == 136, "");

// 0x140aebee0 sub_140aebee0 (1103 bytes)
// likely: the result (heuristic)
void *sub_140aebee0(struct s_140aebee0_0 *a1)
{
    bool v1;
    void *v2, *v3, *v6, *v9, *v11, *v13, *v15, *v17, *v20, *v22, *v24, *v26;
    struct s_140aebee0_0 *v4, *v8, *v19;
    struct s_140aebee0_32 *v5, *v10, *v12, *v14, *v16, *v18, *v21, *v23, *v25, *v27;
    struct s_140aebee0_33 *v7;

    v1 = a1 == NULL;
    if (!v1) {
        if (*(uint64_u *)&g_1424f57b8 == 0) {
            *(uint64_u *)&g_1424f57b8 = sub_1404dc7b0(u"Engine");
            sub_1404e30e0();
        }
        v2 = *(ptr_u *)&g_1424f57b8;
        if (v2 == NULL) {
            v3 = (void *)a1 + 80;
            v4 = a1;
            goto L_b9;
        }
        v5 = (struct s_140aebee0_32 *)a1->f0x50_64;
        while (v5 != NULL) {
            if (v5 == v2) {
                v3 = (void *)a1 + 80;
                v4 = a1;
                goto L_b9;
            }
            v5 = (struct s_140aebee0_32 *)v5->f0x80_64;
        }
    }
    if (!v1) {
        v3 = (void *)a1 + 80;
        v4 = NULL;
    L_b9:
        if (*(uint64_u *)&g_1424f5df8 == 0) {
            *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
            sub_140505ab0();
        }
        v6 = *(ptr_u *)&g_1424f5df8;
        if (v6 != NULL) {
            for (;;) {
                v7 = *(ptr_u *)v3;
                if (v7 == NULL) goto L_b15;
                if (v7 == v6) break;
                v3 = (void *)v7 + 128;
            }
        }
        v8 = a1;
        goto L_b16;
    }
    v4 = NULL;
L_b15:
    if (v1) {
        v8 = NULL;
        a1 = NULL;
        goto L_b23;
    }
    v8 = NULL;
L_b16:
    if (*(uint64_u *)&g_1424f5e00 == 0) {
        *(uint64_u *)&g_1424f5e00 = sub_140501860(u"Engine");
        sub_140505b10();
    }
    v9 = *(ptr_u *)&g_1424f5e00;
    if (v9 != NULL) {
        v10 = (struct s_140aebee0_32 *)a1->f0x50_64;
        if (v10 == NULL) {
            a1 = NULL;
        } else {
            while (v10 != v9) {
                v10 = (struct s_140aebee0_32 *)v10->f0x80_64;
                if (v10 == NULL) {
                    a1 = NULL;
                    break;
                }
            }
        }
    }
L_b23:
    if (v8 != NULL) {
        v4 = (struct s_140aebee0_0 *)v8->f0x280_64;
        if (v4 != NULL) {
            if (*(uint64_u *)&g_1424f57b8 == 0) {
                *(uint64_u *)&g_1424f57b8 = sub_1404dc7b0(u"Engine");
                sub_1404e30e0();
            }
            v11 = *(ptr_u *)&g_1424f57b8;
            if (v11 == NULL) goto L_b61;
            v12 = (struct s_140aebee0_32 *)v4->f0x50_64;
            while (v12 != NULL) {
                if (v12 == v11) goto L_b61;
                v12 = (struct s_140aebee0_32 *)v12->f0x80_64;
            }
        }
        for (;;) {
            if (v4 == NULL) break;
            if (*(uint64_u *)&g_1424f5df8 == 0) {
                *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                sub_140505ab0();
            }
            v13 = *(ptr_u *)&g_1424f5df8;
            if (v13 != NULL) {
                v14 = (struct s_140aebee0_32 *)v4->f0x50_64;
                if (v14 == NULL) goto L_b43;
                while (v14 != v13) {
                    v14 = (struct s_140aebee0_32 *)v14->f0x80_64;
                    if (v14 == NULL) goto L_b43;
                }
            }
            v4 = (struct s_140aebee0_0 *)v4->f0x280_64;
            if (v4 == NULL) {
                a1 = NULL;
                goto L_b50;
            }
        L_b43:
            if (*(uint64_u *)&g_1424f5e00 == 0) {
                *(uint64_u *)&g_1424f5e00 = sub_140501860(u"Engine");
                sub_140505b10();
            }
            v15 = *(ptr_u *)&g_1424f5e00;
            if (v15 == NULL) {
                a1 = v4;
                v4 = (struct s_140aebee0_0 *)v4->f0x280_64;
            } else {
                v16 = (struct s_140aebee0_32 *)v4->f0x50_64;
                if (v16 == NULL) {
                    a1 = NULL;
                } else {
                    while (v16 != v15) {
                        v16 = (struct s_140aebee0_32 *)v16->f0x80_64;
                        if (v16 == NULL) {
                            a1 = NULL;
                            goto L_b50;
                        }
                    }
                    a1 = v4;
                    v4 = (struct s_140aebee0_0 *)v4->f0x280_64;
                }
            }
        L_b50:
            if (v4 == NULL) continue;
            if (*(uint64_u *)&g_1424f57b8 == 0) {
                *(uint64_u *)&g_1424f57b8 = sub_1404dc7b0(u"Engine");
                sub_1404e30e0();
            }
            v17 = *(ptr_u *)&g_1424f57b8;
            if (v17 == NULL) break;
            v18 = (struct s_140aebee0_32 *)v4->f0x50_64;
            if (v18 == NULL) continue;
            do {
                if (v18 == v17) goto L_b61;
                v18 = (struct s_140aebee0_32 *)v18->f0x80_64;
            } while (v18 != NULL);
        }
    }
L_b61:
    if (a1 != NULL) {
        v19 = (struct s_140aebee0_0 *)a1->f0x280_64;
        if (v19 != NULL) {
            if (*(uint64_u *)&g_1424f57b8 == 0) {
                *(uint64_u *)&g_1424f57b8 = sub_1404dc7b0(u"Engine");
                sub_1404e30e0();
            }
            v20 = *(ptr_u *)&g_1424f57b8;
            if (v20 == NULL) {
                return (void *)v19;
            }
            v21 = (struct s_140aebee0_32 *)v19->f0x50_64;
            while (v21 != NULL) {
                if (v21 == v20) {
                    return (void *)v19;
                }
                v21 = (struct s_140aebee0_32 *)v21->f0x80_64;
            }
        }
        for (;;) {
            if (v19 == NULL) {
                return NULL;
            }
            if (*(uint64_u *)&g_1424f5df8 == 0) {
                *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
                sub_140505ab0();
            }
            v22 = *(ptr_u *)&g_1424f5df8;
            if (v22 != NULL) {
                v23 = (struct s_140aebee0_32 *)v19->f0x50_64;
                if (v23 == NULL) goto L_b79;
                while (v23 != v22) {
                    v23 = (struct s_140aebee0_32 *)v23->f0x80_64;
                    if (v23 == NULL) goto L_b79;
                }
            }
            v19 = (struct s_140aebee0_0 *)v19->f0x280_64;
            if (v19 == NULL) continue;
        L_b79:
            if (*(uint64_u *)&g_1424f5e00 == 0) {
                *(uint64_u *)&g_1424f5e00 = sub_140501860(u"Engine");
                sub_140505b10();
            }
            v24 = *(ptr_u *)&g_1424f5e00;
            if (v24 == NULL) {
                v19 = (struct s_140aebee0_0 *)v19->f0x280_64;
            } else {
                v25 = (struct s_140aebee0_32 *)v19->f0x50_64;
                if (v25 != NULL) {
                    while (v25 != v24) {
                        v25 = (struct s_140aebee0_32 *)v25->f0x80_64;
                        if (v25 == NULL) goto L_b88;
                    }
                    v19 = (struct s_140aebee0_0 *)v19->f0x280_64;
                }
            }
        L_b88:
            if (v19 == NULL) continue;
            if (*(uint64_u *)&g_1424f57b8 == 0) {
                *(uint64_u *)&g_1424f57b8 = sub_1404dc7b0(u"Engine");
                sub_1404e30e0();
            }
            v26 = *(ptr_u *)&g_1424f57b8;
            if (v26 == NULL) {
                return (void *)v19;
            }
            v27 = (struct s_140aebee0_32 *)v19->f0x50_64;
            if (v27 == NULL) continue;
            do {
                if (v27 == v26) {
                    return (void *)v19;
                }
                v27 = (struct s_140aebee0_32 *)v27->f0x80_64;
            } while (v27 != NULL);
        }
    }
    return (void *)v4;
}
