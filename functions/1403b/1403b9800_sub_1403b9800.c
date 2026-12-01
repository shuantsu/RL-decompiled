/* sub_1403b9800 @ 0x1403b9800
 * 1070 bytes, 52 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bca20, unwind sub_1419bca50, unwind sub_1419bca80, unwind sub_1419bcac0, unwind sub_1419bcb00
 * calls:
 *   0x1403b983b sub_1403963c0
 *   0x1403b985a sub_1403963c0
 *   0x1403b98a8 sub_140324c10
 *   0x1403b98c9 memcpy (import)
 *   0x1403b98e7 sub_1403c4d90
 *   0x1403b9926 sub_140324c10
 *   0x1403b9947 memcpy (import)
 *   0x1403b9965 sub_1403c4d90
 *   0x1403b9989 sub_1403963c0
 *   0x1403b999c sub_140324820
 *   0x1403b99e0 sub_140324c10
 *   0x1403b9a01 memcpy (import)
 *   0x1403b9a1f sub_1403c4d90
 *   0x1403b9a44 sub_1403963c0
 *   0x1403b9a66 sub_1403963c0
 *   0x1403b9aca sub_140324c10
 *   0x1403b9aeb memcpy (import)
 *   0x1403b9b09 sub_1403c4d90
 *   0x1403b9b4d sub_140324c10
 *   0x1403b9b6e memcpy (import)
 *   0x1403b9b8c sub_1403c4d90
 *   0x1403b9bb0 sub_1403963c0
 *   0x1403b9bc3 sub_140324820
 *   0x1403b9bd9 sub_140324820
 *   0x1403b9c14 sub_1403b9410
 * structure: 23 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b6c240 u"StaticConstructObjectSafe - Class is NULL"
 *   0x141b6c2a0 u"StaticConstructObjectSafe - BaseClass is NULL"
 *   0x141b6c300 u"StaticConstructObjectSafe - Class '%s' is not a child of '%s..."
 *   0x141b6c380 u"StaticConstructObjectSafe - Class '%s' is abstract"
 *   0x141b6c3f0 u"StaticConstructObjectSafe - Outer is NULL"
 *   0x141b6c450 u"StaticConstructObjectSafe - '%s' must be constructed inside ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_1403b9800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9800_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9800_2) == 88, "");

struct s_1403b9800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_1403b9800_1 * */
    uint8_t _pad_0x88[264];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[95];
    uint64_t f0x1f0_64; /* struct s_1403b9800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9800_1) == 504, "");

struct s_1403b9800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9800_0) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9800_32) == 60, "");

struct s_1403b9800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403b9800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9800_33) == 136, "");

// 0x1403b9800 sub_1403b9800 (1070 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1403b9800(struct s_1403b9800_0 *a1, struct s_1403b9800_1 *a2, struct s_1403b9800_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1403b9800_1 *v1;
    uint32_t v2, v7, v11, v16, v20;
    uint64_t v3, v8, v10, v12, v14, v17, v19, v21, v23, v24;
    int32_t v4, v9, v13, v18, v22;
    struct s_1403b9800_32 *v5;
    struct s_1403b9800_33 *v6;
    void *v15;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    if (a2 != NULL) {
        if (a1 != NULL) {
            v1 = a2;
            for (;;) {
                if ((void *)v1 != a1) goto continue_1403b9879;
                if ((a2->f0x190_8 & 1) != 0) {
                    if (a2->f0x38_32 != -1) {
                        local_28 = 0;
                        *(uint64_u *)local_20 = 0;
                        shadow_1 = 256;
                        sub_1403c4d90((void *)a2 + 72, &local_28);
                        v2 = *(uint32_u *)local_20;
                    } else {
                        local_28 = 0;
                        *(uint32_u *)local_20 = 16;
                        *(uint32_u *)&local_20[4] = 16;
                        v3 = sub_140324c10(0, 32, 8) /* likely */;
                        local_28 = v3;
                        v4 = *(uint32_u *)local_20;
                        if (v4 == 0) {
                            v2 = v4;
                        } else {
                            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                            v2 = *(uint32_u *)local_20;
                        }
                    }
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"StaticConstructObjectSafe - Class '%s' is abstract", v2 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_20 = 0;
                    break;
                }
                if (a3 == NULL) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"StaticConstructObjectSafe - Outer is NULL") /* likely */;
                    return NULL;
                }
                v5 = (struct s_1403b9800_32 *)a2->f0x1f0_64;
                if (v5 != NULL) {
                    v6 = (struct s_1403b9800_33 *)a3->f0x50_64;
                    while (v6 != NULL) {
                        if ((void *)v6 == v5) goto L_1403b9be3;
                        v6 = (struct s_1403b9800_33 *)v6->f0x80_64;
                    }
                    if (v5->f0x38_32 != -1) {
                        local_28 = 0;
                        *(uint64_u *)local_20 = 0;
                        shadow_1 = 2048;
                        sub_1403c4d90((void *)v5 + 72, &local_28);
                        v7 = *(uint32_u *)local_20;
                    } else {
                        local_28 = 0;
                        *(uint32_u *)local_20 = 16;
                        *(uint32_u *)&local_20[4] = 16;
                        v8 = sub_140324c10(0, 32, 8) /* likely */;
                        local_28 = v8;
                        v9 = *(uint32_u *)local_20;
                        if (v9 == 0) {
                            v7 = v9;
                        } else {
                            memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                            v7 = *(uint32_u *)local_20;
                        }
                    }
                    v10 = v7 != 0 ? local_28 : (uint64_t)&g_141a682c0;
                    if (a2->f0x38_32 != -1) {
                        local_38 = 0;
                        *(uint64_u *)local_30 = 0;
                        shadow_1 = 0x4600;
                        sub_1403c4d90((void *)a2 + 72, &local_38);
                        v11 = *(uint32_u *)local_30;
                    } else {
                        local_38 = 0;
                        *(uint32_u *)local_30 = 16;
                        *(uint32_u *)&local_30[4] = 16;
                        v12 = sub_140324c10(0, 32, 8) /* likely */;
                        local_38 = v12;
                        v13 = *(uint32_u *)local_30;
                        if (v13 == 0) {
                            v11 = v13;
                        } else {
                            memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                            v11 = *(uint32_u *)local_30;
                        }
                    }
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"StaticConstructObjectSafe - '%s' must be constructed inside '%s'", v11 != 0 ? local_38 : (uint64_t)&g_141a682c0, v10) /* likely */;
                    *(uint64_u *)local_30 = 0;
                    v14 = local_38;
                    if (v14 != 0) {
                        sub_140324820(v14) /* likely */;
                        local_38 = 0;
                    }
                    *(uint64_u *)local_20 = 0;
                    break;
                }
            L_1403b9be3:
                v15 = (void *)sub_1403b9410(a2, a3, a4, a5, a6, a7, a8, a9);
                return v15;
            continue_1403b9879:
                v1 = (struct s_1403b9800_1 *)v1->f0x80_64;
                if (v1 == NULL) {
                    if (a1->f0x38_32 != -1) {
                        local_28 = 0;
                        *(uint64_u *)local_20 = 0;
                        shadow_1 = 4;
                        sub_1403c4d90((void *)a1 + 72, &local_28);
                        v16 = *(uint32_u *)local_20;
                    } else {
                        local_28 = 0;
                        *(uint32_u *)local_20 = 16;
                        *(uint32_u *)&local_20[4] = 16;
                        v17 = sub_140324c10(v1, 32, 8) /* likely */;
                        local_28 = v17;
                        v18 = *(uint32_u *)local_20;
                        if (v18 == 0) {
                            v16 = v18;
                        } else {
                            memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
                            v16 = *(uint32_u *)local_20;
                        }
                    }
                    v19 = v16 != 0 ? local_28 : (uint64_t)&g_141a682c0;
                    if (a2->f0x38_32 != -1) {
                        local_38 = 0;
                        *(uint64_u *)local_30 = 0;
                        shadow_1 = 35;
                        sub_1403c4d90((void *)a2 + 72, &local_38);
                        v20 = *(uint32_u *)local_30;
                    } else {
                        local_38 = 0;
                        *(uint32_u *)local_30 = 16;
                        *(uint32_u *)&local_30[4] = 16;
                        v21 = sub_140324c10(0, 32, 8) /* likely */;
                        local_38 = v21;
                        v22 = *(uint32_u *)local_30;
                        if (v22 == 0) {
                            v20 = v22;
                        } else {
                            memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                            v20 = *(uint32_u *)local_30;
                        }
                    }
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"StaticConstructObjectSafe - Class '%s' is not a child of '%s'", v20 != 0 ? local_38 : (uint64_t)&g_141a682c0, v19) /* likely */;
                    *(uint64_u *)local_30 = 0;
                    v23 = local_38;
                    if (v23 != 0) {
                        sub_140324820(v23) /* likely */;
                        local_38 = 0;
                    }
                    *(uint64_u *)local_20 = 0;
                    break;
                }
            }
            v24 = local_28;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
            }
            v15 = NULL;
        } else {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"StaticConstructObjectSafe - BaseClass is NULL") /* likely */;
            v15 = NULL;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"StaticConstructObjectSafe - Class is NULL") /* likely */;
        v15 = NULL;
    }
    return v15;
}
