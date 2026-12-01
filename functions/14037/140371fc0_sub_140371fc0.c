/* sub_140371fc0 @ 0x140371fc0
 * 1116 bytes, 61 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140372074 sub_1403197c0
 *   0x1403720a5 sub_1403ab3f0
 *   0x1403720ce sub_140396550
 *   0x1403720e1 sub_140324820
 *   0x1403720f6 sub_1403c4d50
 *   0x140372131 sub_140396550
 *   0x140372144 sub_140324820
 *   0x14037217d sub_1403963c0
 *   0x1403721aa sub_1403ad960
 *   0x1403721d2 sub_140324c10
 *   0x1403721f3 memcpy (import)
 *   0x14037221a sub_1403963c0
 *   0x14037222f sub_140324820
 *   0x140372257 sub_1403963c0
 *   0x14037227f sub_1403729a0
 *   0x14037228c sub_14031d2a0
 *   0x140372294 sub_1403a7970
 *   0x1403722a0 sub_1403c4d50
 *   0x1403722cc sub_1403ac9b0
 *   0x1403722e1 sub_140324820
 *   0x1403722f4 sub_14037d360
 *   0x14037232e sub_140324c10
 *   0x14037234f memcpy (import)
 *   0x140372360 sub_1403ab3f0
 *   0x140372385 sub_140396550
 *   0x140372398 sub_140324820
 *   0x1403723a0 sub_1403a8df0
 *   0x1403723b1 sub_1403c4d50
 *   0x1403723e9 sub_140396550
 *   0x1403723fc sub_140324820
 * structure: 30 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141b61890 u"Flushed async loading to find replicated reference to '%s'"
 *   0x141b61910 u"Received non-loaded object at index %i (net index %i) in pac..."
 *   0x141b61998 u"  NetObjects: %d"
 *   0x141b619c0 u"      NetObject %d: %s (AsyncLoading=%d)"
 *   0x141b61a18 u"  NetPackages:"
 *   0x141b61a40 u"Flushed async loading to load replicated reference to '%s'"
 *   0x141b61ac0 u"Received index %i (net index %i) for removed/unloaded packag..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1778 g_1423c1778 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b62698 slot 90, class_141d65bd8 slot 90
 * vtable slots:
 *   slot 90 of 0x141b62698 vtable_141b62698 [code]
 *   slot 90 of 0x141d65bd8 vtable_141d65bd8 [code]
 * interface:
 *   signature: i64@rax sub_140371fc0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d65bd8::vf81 at 0x140bb1475, through class_141d65bd8::vf90
 * virtual caller (likely): class_141eefd30::vf81 at 0x140f3fcd3, through class_141eefd30::vf90
 */
struct class_141b62698; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x110_32 */

struct s_140371fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140371fc0_33 * */
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371fc0_32) == 40, "");

struct s_140371fc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371fc0_33) == 164, "");

struct s_140371fc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371fc0_34) == 24, "");

struct s_140371fc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371fc0_35) == 24, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140371fc0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371fc0_36) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140371fc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371fc0_37) == 24, "");

struct s_140371fc0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371fc0_38) == 12, "");

struct s_14037d360_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140371fc0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140371fc0_39) == 12, "");

// 0x140371fc0 sub_140371fc0 (1116 bytes)
// likely: the result (heuristic)
uint64_t sub_140371fc0(struct class_141b62698 *this, int32_t a2, uint32_t a3)
{
    int32_t v1, v5, v6, v16, v24, v29, v33;
    struct s_140371fc0_32 *v2;
    uint32_t v3, v4, v14, v26, v30, v31;
    struct s_140371fc0_33 *v7, *v18, *v23;
    struct s_140371fc0_34 *v8;
    uint64_t v9, v11, v13, v15, v17, v19, v21, v22, v28, v32, v35, v36;
    struct s_140371fc0_38 *v10;
    struct s_14037d360_0 *v12;
    struct s_140371fc0_36 *v20;
    void *v25;
    struct s_140371fc0_37 *v27;
    struct s_140371fc0_39 *v34;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 < 0) {
        return 0;
    }
    v1 = this->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (struct s_140371fc0_32 *)this->f0x60_64;
    v3 = a2;
    v4 = 0;
    for (;;) {
        v5 = v2->f0x24_32;
        if ((int32_t)v3 < v5) break;
        v6 = v4 + 1;
        if (v6 >= v1) {
            return 0;
        }
        v2 = (void *)v2 + 88;
        v3 = v3 - v5;
        v4 = v6;
    }
    v7 = (struct s_140371fc0_33 *)v2->f0x8_64;
    if (v7 != NULL) {
        if ((int32_t)v3 < (int32_t)v7->f0xa0_32) {
            v8 = *(ptr_u *)(v7->f0x98_64 + ((int64_t)(int32_t)v3 << 3));
            if (v8 != NULL && (v8->f0x10_64 & 0x40000000000) == 0) {
                return (uint64_t)v8;
            }
        }
        if (a3 == 0) {
            return 0;
        }
        if (*(uint32_u *)&g_1423c1778 == 0) {
            v9 = sub_14031d2a0();
            sub_1403a7970();
            v10 = (struct s_140371fc0_38 *)sub_1403c4d50(v2, &local_48);
            if (v10->f0x8_32 == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = v10->f0x0_64;
            }
            v12 = (struct s_14037d360_0 *)sub_1403ac9b0(0, v11, 0, 0, (void *)v2 + 16);
            *(uint64_u *)local_40 = 0;
            v13 = local_48;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_48 = 0;
            }
            if (v12 == NULL) {
                v8 = NULL;
            } else {
                v8 = (struct s_140371fc0_34 *)sub_14037d360(v12, v3);
            }
            if ((uint32_t)v9 == 0) {
                sub_1403a8df0();
                return (uint64_t)v8;
            }
            if (v8 != NULL) {
                sub_1403ab3f0(v8, &local_48, 0);
                v14 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 5;
                *(uint32_u *)&local_40[4] = 5;
                v15 = sub_140324c10(0, 10, 8) /* likely */;
                local_48 = v15;
                v16 = *(uint32_u *)local_40;
                if (v16 == 0) {
                    v14 = v16;
                } else {
                    memcpy(v15, u"None", (int64_t)v16 << 1) /* likely */;
                    v14 = *(uint32_u *)local_40;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Flushed async loading to load replicated reference to '%s'", v14 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_40 = 0;
            v17 = local_48;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
            sub_1403a8df0();
        } else {
            shadow_3 = 0;
            sub_1403197c0(0);
            v18 = (struct s_140371fc0_33 *)v2->f0x8_64;
            if ((int32_t)v3 < (int32_t)v18->f0xa0_32) {
                v8 = *(ptr_u *)(v18->f0x98_64 + ((int64_t)(int32_t)v3 << 3));
                if (v8 != NULL && (v8->f0x10_64 & 0x40000000000) == 0) {
                    sub_1403ab3f0(v8, &local_48, 0);
                    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Flushed async loading to find replicated reference to '%s'", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_40 = 0;
                    v19 = local_48;
                    if (v19 != 0) {
                        sub_140324820(v19) /* likely */;
                    }
                    return (uint64_t)v8;
                }
            }
            v20 = (struct s_140371fc0_36 *)sub_1403c4d50(v2, &local_48);
            if (v20->f0x8_32 == 0) {
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v21 = v20->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Received non-loaded object at index %i (net index %i) in package %s", v3, a2, v21) /* likely */;
            *(uint64_u *)local_40 = 0;
            v22 = local_48;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
            }
            if (this->f0x110_32 != 0) {
                return 0;
            }
            v23 = (struct s_140371fc0_33 *)v2->f0x8_64;
            v24 = v23->f0xa0_32;
            v25 = (void *)v23->f0x98_64;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"  NetObjects: %d", (uint32_t)v24) /* likely */;
            if (v24 >= 1) {
                v26 = 0;
                do {
                    v27 = *(ptr_u *)v25;
                    if (v27 == NULL) {
                        local_48 = 0;
                        *(uint32_u *)local_40 = 5;
                        *(uint32_u *)&local_40[4] = 5;
                        v28 = sub_140324c10(0, 10, 8) /* likely */;
                        local_48 = v28;
                        v29 = *(uint32_u *)local_40;
                        if (v29 == 0) {
                            v30 = v29;
                            v31 = 0;
                        } else {
                            memcpy(v28, u"None", (int64_t)v29 << 1) /* likely */;
                            v31 = 0;
                            v30 = *(uint32_u *)local_40;
                        }
                    } else {
                        v31 = (uint32_t)(v27->f0x10_64 >> 42) & 1;
                        sub_1403ad960(v27, &local_48, 0);
                        v30 = *(uint32_u *)local_40;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"      NetObject %d: %s (AsyncLoading=%d)", v26, v30 != 0 ? local_48 : (uint64_t)&g_141a682c0, v31) /* likely */;
                    *(uint64_u *)local_40 = 0;
                    v32 = local_48;
                    if (v32 != 0) {
                        sub_140324820(v32) /* likely */;
                        local_48 = 0;
                    }
                    v33 = v26 + 1;
                    v25 = v25 + 8;
                    v26 = v33;
                } while ((int32_t)v26 < v24);
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"  NetPackages:") /* likely */;
            if (this->f0x110_32 == 0) {
                this->f0x110_32 = 1;
                sub_1403729a0(this, *(uint64_u *)&g_1422b1420);
                return 0;
            }
            v8 = NULL;
        }
        return (uint64_t)v8;
    }
    v34 = (struct s_140371fc0_39 *)sub_1403c4d50(v2, &local_48);
    if (v34->f0x8_32 == 0) {
        v35 = (uint64_t)&g_141a682c0;
    } else {
        v35 = v34->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Received index %i (net index %i) for removed/unloaded package %s", v3, a2, v35) /* likely */;
    *(uint64_u *)local_40 = 0;
    v36 = local_48;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
    }
    return 0;
}
