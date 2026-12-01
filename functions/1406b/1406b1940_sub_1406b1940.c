/* sub_1406b1940 @ 0x1406b1940
 * 724 bytes, 45 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b1a0d (indirect)
 *   0x1406b1a65 sub_1403a9c70
 *   0x1406b1a76 (indirect)
 *   0x1406b1ac9 sub_1403a9c70
 *   0x1406b1adc (indirect)
 *   0x1406b1b49 memmove (import)
 *   0x1406b1b66 sub_1402d7bd0
 *   0x1406b1b98 sub_140324c10
 *   0x1406b1c00 (indirect)
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc0d8 g_1424fc0d8 read 8
 *   0x1424fc960 g_1424fc960 read 8
 * interface:
 *   signature: void sub_1406b1940(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0x760_64, f0x768_32, f0x76c_32, f0x770_64 */

struct s_1406b1940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1940_32) == 216, "");

struct s_1406b1940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1406b1940_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1940_33) == 216, "");

struct s_1406b1940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1940_34) == 120, "");

struct s_1406b1940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1940_35) == 24, "");

struct s_1406b1940_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1940_36) == 8, "");

struct s_1406b1940_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1406b1940_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1940_37) == 216, "");

struct s_1406b1940_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1940_38) == 8, "");

struct s_1406b1940_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1940_39) == 24, "");

struct s_1406b1940_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1940_40) == 216, "");

struct s_1406b1940_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b1940_41) == 120, "");

// 0x1406b1940 sub_1406b1940 (724 bytes)
// likely: that there is no result (heuristic)
void sub_1406b1940(struct class_141c79d88 *a1)
{
    bool v1, v8;
    uint64_t v2, v5, v6, v11, v13, v14, v16, v17, v21, v22, v23;
    int32_t v3, v4, v20, v24;
    void *v7, *v15;
    struct s_1406b1940_35 *v9;
    struct s_1406b1940_36 *v10;
    struct s_1406b1940_38 *v12;
    struct s_1406b1940_39 *v18;
    struct s_1406b1940_40 *v19;
    struct s_1406b1940_41 *v25;
    uint32_t local_28;
    uint64_t local_20;

    v1 = a1 == NULL;
    if (v1) {
        v2 = 0xffffffff;
    } else {
        v3 = 0xffffffff;
        for (;;) {
            v4 = v3 + 1;
            if (v4 < 0 || v4 >= (int32_t)a1->f0x768_32) {
                v2 = (uint32_t)v4;
                break;
            }
            if (*(uint64_u *)(a1->f0x760_64 + ((int64_t)v3 << 3) + 8) != 0) {
                v2 = (uint32_t)v4;
                break;
            }
            v3 = v4;
        }
    }
    if (!v1) {
        for (;;) {
            if ((int32_t)v2 < 0) break;
            if ((int32_t)v2 >= (int32_t)a1->f0x768_32) break;
            v5 = (int64_t)(int32_t)v2 << 3;
            v6 = a1->f0x760_64 + v5;
            if (*(uint64_u *)(*(uint64_u *)v6 + 208) != 0) {
                if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v6 + 208) + 112) == 0) {
                    v7 = *(ptr_u *)(a1->f0x760_64 + v5);
                    if ((uint32_t)VCALL(v7, 14)(v7) /* likely */ == 0) {
                        v8 = (int32_t)v2 >= (int32_t)a1->f0x768_32;
                        if (v8) {
                            v9 = NULL;
                        } else {
                            v9 = *(ptr_u *)(a1->f0x760_64 + v5);
                        }
                        if ((v9->f0x10_64 & 0x200000000) == 0) {
                            if (v8) {
                                v10 = NULL;
                            } else {
                                v10 = *(ptr_u *)(a1->f0x760_64 + v5);
                            }
                            v11 = *(uint64_u *)(v10->f0x0_64 + 536);
                            ((fn_t)v11)(v10, sub_1403a9c70(v10, *(uint64_u *)&g_1424fc960, 0), 0, 0) /* likely */;
                        }
                    }
                    if ((int32_t)v2 >= (int32_t)a1->f0x768_32) {
                        v12 = *(ptr_u *)208;
                        v13 = 0;
                    } else {
                        v14 = a1->f0x760_64 + v5;
                        v12 = *(ptr_u *)(*(uint64_u *)v14 + 208);
                        v13 = *(uint64_u *)v14;
                    }
                    v15 = (void *)v12->f0x0_64;
                    local_20 = v13;
                    v16 = *(uint64_u *)&g_1424fc0d8;
                    local_28 = v2;
                    v17 = *(uint64_u *)(v15 + 536);
                    ((fn_t)v17)(v12, sub_1403a9c70(v12, v16, 0), &local_28, 0) /* likely */;
                    if ((int32_t)v2 >= (int32_t)a1->f0x768_32) {
                        v18 = NULL;
                    } else {
                        v18 = *(ptr_u *)(a1->f0x760_64 + v5);
                    }
                    v18->f0x10_64 = v18->f0x10_64 | 0x2000000000000000;
                    if ((int32_t)v2 >= (int32_t)a1->f0x768_32) {
                        v19 = NULL;
                    } else {
                        v19 = *(ptr_u *)(a1->f0x760_64 + v5);
                    }
                    v19->f0xd0_64 = 0;
                    v20 = ~(uint32_t)v2 + a1->f0x768_32;
                    if (v20 != 0) {
                        v21 = a1->f0x760_64;
                        memmove(v21 + v5, v21 + ((int64_t)(int32_t)(v2 + 1) << 3), (int64_t)v20 << 3) /* likely */;
                    }
                    a1->f0x768_32 = a1->f0x768_32 - 1;
                    v22 = sub_1402d7bd0(a1->f0x768_32, a1->f0x76c_32, 8);
                    v2 = (uint32_t)v2 - 1;
                    if ((uint32_t)v22 != a1->f0x76c_32) {
                        a1->f0x76c_32 = v22;
                        v23 = a1->f0x760_64;
                        if (v23 != 0 || (int32_t)v22 >= 1) {
                            a1->f0x760_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                        }
                    }
                }
            }
            for (;;) {
                v24 = (uint32_t)v2 + 1;
                if (v24 < 0 || v24 >= (int32_t)a1->f0x768_32) {
                    v2 = (uint32_t)v24;
                    break;
                }
                if (*(uint64_u *)(a1->f0x760_64 + ((int64_t)(int32_t)v2 << 3) + 8) != 0) {
                    v2 = (uint32_t)v24;
                    break;
                }
                v2 = (uint32_t)v24;
            }
        }
    }
    v25 = (struct s_1406b1940_41 *)a1->f0x770_64;
    if (v25 != NULL && v25->f0x70_64 == 0) {
        VCALL(v25, 78)(v25) /* likely */;
        a1->f0x770_64 = 0;
    }
    return;
}
