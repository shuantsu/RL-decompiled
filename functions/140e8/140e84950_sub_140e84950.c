/* sub_140e84950 @ 0x140e84950
 * 567 bytes, 45 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8498c (indirect)
 *   0x140e849b7 (indirect)
 *   0x140e849d7 sub_140f4c950
 *   0x140e849e1 sub_1403378d0
 *   0x140e84a0e (indirect)
 *   0x140e84a7c sub_140f50270
 *   0x140e84b2c sub_140f1e500
 *   0x140e84b39 sub_140f4eb30
 * structure: 27 ifs, 0 switches, 7 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e84950(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e84950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84950_1) == 48, "");

struct s_140e84950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84950_32) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e84950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e84950_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84950_33) == 104, "");

struct s_140e84950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84950_34) == 108, "");

struct s_140e84950_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[168];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84950_35) == 284, "");

struct s_140e84950_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e84950_37 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84950_36) == 140, "");

struct s_140e84950_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e84950_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84950_37) == 136, "");

struct s_140e84950_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84950_38) == 108, "");

struct s_140e84950_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e84950_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84950_39) == 88, "");

struct s_140e84950_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e84950_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84950_40) == 136, "");

// 0x140e84950 sub_140e84950 (567 bytes)
// likely: that there is no result (heuristic)
void sub_140e84950(uint64_t a1, struct s_140e84950_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v13, *v17;
    uint64_t v2, v5, v8, v11, v18, v21;
    struct s_140e84950_32 *v6;
    struct s_140e84950_34 *v7;
    int32_t v9, v12, v14, v23, v24;
    struct s_140e84950_35 *v10;
    struct s_140e84950_36 *v15;
    struct s_140e84950_37 *v16;
    struct s_140e84950_38 *v19;
    struct s_140e84950_39 *v20;
    struct s_140e84950_40 *v22;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = (struct s_140e84950_32 *)shadow_1;
    if (v6 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v7 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
    if (v7 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v8 = VCALL(v6, 78)(v6) /* likely */;
    v9 = 0;
    for (;;) {
        if (v9 < 0 || v9 >= (int32_t)v7->f0x68_32) break;
        if (*(uint64_u *)(v7->f0x60_64 + ((int64_t)v9 << 3)) != 0) break;
        v9 = v9 + 1;
    }
    for (;;) {
    continue_b12:
        if (v9 < 0) {
            *(uint64_u *)a3 = 0;
            return;
        }
        if (v9 >= (int32_t)v7->f0x68_32) {
            *(uint64_u *)a3 = 0;
            return;
        }
        v10 = *(ptr_u *)(v7->f0x60_64 + ((int64_t)v9 << 3));
        if (v10 != NULL && (void *)v10 != v6) {
            if (v10->f0x60_64 == v6->f0x60_64) {
                v11 = sub_140f50270();
                if (v11 != 0) {
                    v12 = v10->f0x118_32;
                    if (v12 >= 1) {
                        v13 = (void *)v10->f0x110_64;
                        v14 = 0;
                        do {
                            v15 = *(ptr_u *)v13;
                            if (v15 == NULL) goto continue_b24;
                            v16 = (struct s_140e84950_37 *)v15->f0x50_64;
                            if (v16 == NULL) goto continue_b24;
                            do {
                                if ((uint64_t)v16 != v11) goto continue_140e84ab9;
                                v17 = (void *)v15->f0x80_64;
                                v18 = ((int64_t)(int32_t)v15->f0x88_32 << 4) + (uint64_t)v17;
                                if ((uint64_t)v17 == v18) goto L_b31;
                                for (;;) {
                                    v19 = *(ptr_u *)(v17 + 8);
                                    if (v19 == NULL || v19->f0x68_32 != (uint32_t)v8) goto continue_140e84afe;
                                    v20 = (struct s_140e84950_39 *)sub_140f1e500(v10);
                                    if (v20 == NULL) {
                                        *(ptr_u *)a3 = v20;
                                        return;
                                    }
                                    v21 = sub_140f4eb30();
                                    if (v21 == 0) {
                                        *(ptr_u *)a3 = v20;
                                        return;
                                    }
                                    v22 = (struct s_140e84950_40 *)v20->f0x50_64;
                                    while (v22 != NULL) {
                                        if ((uint64_t)v22 == v21) {
                                            *(ptr_u *)a3 = v20;
                                            return;
                                        }
                                        v22 = (struct s_140e84950_40 *)v22->f0x80_64;
                                    }
                                    v20 = NULL;
                                    *(ptr_u *)a3 = v20;
                                    return;
                                continue_140e84afe:
                                    v17 = v17 + 16;
                                    if ((uint64_t)v17 == v18) goto L_b31;
                                }
                            continue_140e84ab9:
                                v16 = (struct s_140e84950_37 *)v16->f0x80_64;
                            } while (v16 != NULL);
                        continue_b24:
                            v23 = v14 + 1;
                            v13 = v13 + 8;
                            v14 = v23;
                        } while (v14 < v12);
                    }
                }
            }
        }
        for (;;) {
        L_b31:
            v24 = v9 + 1;
            if (v24 < 0) break;
            if (v24 >= (int32_t)v7->f0x68_32) {
                v9 = v24;
                goto continue_b12;
            }
            if (*(uint64_u *)(v7->f0x60_64 + ((int64_t)v24 << 3)) != 0) {
                v9 = v24;
                goto continue_b12;
            }
            v9 = v24;
        }
        *(uint64_u *)a3 = 0;
        return;
    }
}
