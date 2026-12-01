/* sub_1417d5210 @ 0x1417d5210
 * 577 bytes, 33 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d5235 sub_14038f5c0
 *   0x1417d5251 class_141cf49a8::class_141cf49a8 (2)
 *   0x1417d526f sub_14038f5c0
 *   0x1417d5288 class_14207a3d0::class_14207a3d0
 *   0x1417d529f sub_14038f5c0
 *   0x1417d52bb class_141cf49a8::class_141cf49a8 (2)
 *   0x1417d52d9 sub_14038f5c0
 *   0x1417d52f2 class_14207a3e8::class_14207a3e8
 *   0x1417d5309 sub_14038f5c0
 *   0x1417d5325 class_141cf49a8::class_141cf49a8 (2)
 *   0x1417d5343 sub_14038f5c0
 *   0x1417d535f class_141cf49a8::class_141cf49a8 (2)
 *   0x1417d537d sub_14038f5c0
 *   0x1417d5396 class_14207a400::class_14207a400
 *   0x1417d53ad sub_14038f5c0
 *   0x1417d53c2 class_141cfa1f8::class_141cfa1f8
 *   0x1417d53d6 sub_14038f5c0
 *   0x1417d53ee class_141cf49a8::class_141cf49a8 (2)
 *   0x1417d5409 sub_14038f5c0
 *   0x1417d541e class_141cf49c0::class_141cf49c0 (2)
 * structure: 20 ifs, 0 switches, 0 loops, 10 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14207a3b8 g_14207a3b8 stored
 * interface:
 *   signature: i64@rax sub_1417d5210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d5210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4586 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d5210_0) == 16, "");

struct s_1417d5210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[116];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d5210_1) == 136, "");

struct class_14207a3b8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct class_14207a3d0; /* likely: a class, its layout is in types.h */

struct class_14207a3e8; /* likely: a class, its layout is in types.h */

struct class_14207a400; /* likely: a class, its layout is in types.h */

struct class_141cfa1f8; /* likely: a class, its layout is in types.h */

struct class_141cf49c0; /* likely: a class, its layout is in types.h */

// 0x1417d5210 sub_1417d5210 (577 bytes)
// likely: the result (heuristic)
struct s_1417d5210_0 *sub_1417d5210(struct s_1417d5210_0 *a1, struct s_1417d5210_1 *a2, void *a3)
{
    uint32_t v1;
    struct class_141cf49c0 *v2;
    struct class_14207a3b8 *v3;
    struct class_141cfa1f8 *v4;
    struct class_14207a400 *v5;
    struct class_14207a3e8 *v6;
    struct class_14207a3d0 *v7;

    a1->f0x8_64 = (uint64_t)a3;
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        if (v1 != 1) {
            if (v1 != 2) {
                if (v1 != 3) {
                    if (v1 != 4) {
                        if (v1 != 5) {
                            if (v1 != 6) {
                                if (v1 != 7) {
                                    if (v1 != 8) {
                                        if (v1 != 9) {
                                            *(uint64_u *)(a1->f0x0_64 + 128) = a2->f0x80_64;
                                            return a1;
                                        }
                                        v2 = (struct class_141cf49c0 *)sub_14038f5c0(416) /* likely */;
                                        if (v2 != NULL) {
                                            v3 = (struct class_14207a3b8 *)class_141cf49c0__ctor_2(v2, a2);
                                            goto L_b31;
                                        }
                                    } else {
                                        v3 = (struct class_14207a3b8 *)sub_14038f5c0(144) /* likely */;
                                        if (v3 != NULL) {
                                            class_141cf49a8__ctor_2((struct class_141cf49a8 *)v3, a2);
                                            v3->vt = (void *)&g_14207a3b8;
                                            goto L_b31;
                                        }
                                    }
                                } else {
                                    v4 = (struct class_141cfa1f8 *)sub_14038f5c0(200) /* likely */;
                                    if (v4 != NULL) {
                                        v3 = (struct class_14207a3b8 *)class_141cfa1f8__ctor(v4, a2);
                                        goto L_b31;
                                    }
                                }
                            } else {
                                v5 = (struct class_14207a400 *)sub_14038f5c0(168) /* likely */;
                                if (v5 != NULL) {
                                    v3 = (struct class_14207a3b8 *)class_14207a400__ctor(v5, a2);
                                    goto L_b31;
                                }
                            }
                        } else {
                            v3 = (struct class_14207a3b8 *)sub_14038f5c0(144) /* likely */;
                            if (v3 != NULL) {
                                class_141cf49a8__ctor_2((struct class_141cf49a8 *)v3, a2);
                                v3->vt = (void *)&g_14207a3b8;
                                goto L_b31;
                            }
                        }
                    } else {
                        v3 = (struct class_14207a3b8 *)sub_14038f5c0(144) /* likely */;
                        if (v3 != NULL) {
                            class_141cf49a8__ctor_2((struct class_141cf49a8 *)v3, a2);
                            v3->vt = (void *)&g_14207a3b8;
                            goto L_b31;
                        }
                    }
                } else {
                    v6 = (struct class_14207a3e8 *)sub_14038f5c0(240) /* likely */;
                    if (v6 != NULL) {
                        v3 = (struct class_14207a3b8 *)class_14207a3e8__ctor(v6, a2);
                        goto L_b31;
                    }
                }
            } else {
                v3 = (struct class_14207a3b8 *)sub_14038f5c0(144) /* likely */;
                if (v3 != NULL) {
                    class_141cf49a8__ctor_2((struct class_141cf49a8 *)v3, a2);
                    v3->vt = (void *)&g_14207a3b8;
                    goto L_b31;
                }
            }
        } else {
            v7 = (struct class_14207a3d0 *)sub_14038f5c0(208) /* likely */;
            if (v7 != NULL) {
                v3 = (struct class_14207a3b8 *)class_14207a3d0__ctor(v7, a2);
                goto L_b31;
            }
        }
    } else {
        v3 = (struct class_14207a3b8 *)sub_14038f5c0(144) /* likely */;
        if (v3 != NULL) {
            class_141cf49a8__ctor_2((struct class_141cf49a8 *)v3, a2);
            v3->vt = (void *)&g_14207a3b8;
            goto L_b31;
        }
    }
    v3 = NULL;
L_b31:
    a1->f0x0_64 = (uint64_t)v3;
    *(uint64_u *)(a1->f0x0_64 + 128) = a2->f0x80_64;
    return a1;
}
