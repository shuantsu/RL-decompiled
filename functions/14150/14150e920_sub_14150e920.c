/* sub_14150e920 @ 0x14150e920
 * 540 bytes, 38 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150e959 sub_1413f42f0
 *   0x14150e996 sub_1414e0ba0
 *   0x14150ea4a (indirect)
 *   0x14150ea7c sub_141517940
 *   0x14150eada sub_1414e0de0
 *   0x14150eaec sub_1414e77a0
 *   0x14150eb04 sub_1415147e0
 *   0x14150eb32 sub_1413c5580
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420212a0 g_1420212a0 stored
 *   0x1420228b0 g_1420228b0 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_14150e920(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150e920_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[4];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e920_2) == 18, "");

struct s_14150e920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_14150e920_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e920_0) == 320, "");

struct s_14150e920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e920_32) == 32, "");

struct s_14150e920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e920_33) == 28, "");

struct s_14150e920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e920_34) == 104, "");

struct s_14150e920_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e920_35) == 110, "");

struct s_14150e920_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14150e920_38 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_14150e920_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e920_36) == 240, "");

struct s_14150e920_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e920_37) == 105, "");

struct s_14150e920_38 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e920_38) == 12, "");

struct s_14150e920_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e920_39) == 28, "");

// 0x14150e920 sub_14150e920 (540 bytes)
// likely: the result (heuristic)
uint64_t sub_14150e920(struct s_14150e920_0 *a1, uint64_t a2, struct s_14150e920_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v4, v9, v12, v16, v19, v22;
    void *v3, *v10, *v14;
    int32_t v5;
    struct s_14150e920_33 *v6;
    struct s_14150e920_32 *v7;
    struct s_14150e920_34 *v8;
    uint32_t v11, v15, v18, v20, v24;
    struct s_14150e920_35 *v13;
    struct s_14150e920_38 *v17, *v21;
    struct s_14150e920_39 *v23;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint32_u *)((void *)a1 + ((int64_t)(int8_t)a3->f0x11_8 + 10) * 12) = a3->f0x8_32;
    v1 = a3->f0xc_8;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = sub_1413f42f0(a3);
    }
    *(uint8_t *)((void *)a1 + (int64_t)(int8_t)a3->f0x11_8 * 12 + 124) = v2;
    *(uint32_u *)((void *)a1 + (int64_t)(int8_t)a3->f0x11_8 * 12 + 128) = a3->f0x4_32;
    v3 = *(ptr_u *)(a1->f0x138_64 + 24);
    v4 = (uint8_t)sub_1414e0ba0(a3->f0x0_8);
    if ((uint32_t)(v4 - 1) > 33) {
        v5 = 46;
    } else {
        v5 = *(uint32_u *)(g_1420228b0 + (v4 << 2));
    }
    v6 = *(ptr_u *)(v3 + ((int64_t)v5 << 3) + 312);
    shadow_0 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    v7 = (struct s_14150e920_32 *)a1->f0x138_64;
    if (v7 != NULL) {
        v7 = (struct s_14150e920_32 *)v7->f0x18_64;
        v8 = *(ptr_u *)((void *)v7 + 16);
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            v10 = (void *)v8->f0x58_64;
            v7 = NULL;
            v11 = 0;
            for (;;) {
                if (*(uint32_u *)(v10 + ((uint64_t)v7 << 4)) == 0) break;
                v7 = (struct s_14150e920_32 *)(uint64_t)(v11 + 1);
                if ((uint64_t)v7 >= v9) goto L_b28;
                v11 = (uint32_t)(uint64_t)v7;
            }
            v12 = v11;
            v13 = *(ptr_u *)(v10 + (v12 << 4) + 8);
            if (v13 == NULL) {
                v7 = (struct s_14150e920_32 *)(v12 << 1);
            } else {
                v14 = (void *)v13 + ((uint64_t)v13->f0x6d_8 << 2);
                v7 = (struct s_14150e920_32 *)VCALL(v14, 30)(v14, v9, v10) /* likely */;
                if (v7 != NULL) {
                    if (*(uint8_t *)(*(uint64_u *)((void *)v7 + 232) + 104) != 1) {
                        v15 = 0;
                        v16 = (uint64_t)v7;
                    } else {
                        *(uint64_u *)((void *)v7 + 8) = *(uint64_u *)((void *)v7 + 8) + 32;
                        if (*(uint64_u *)((void *)v7 + 8) < v7->f0x18_64) {
                            v16 = (uint64_t)v7;
                        } else {
                            v16 = sub_141517940((void *)v7 + 8);
                        }
                        v17 = *(ptr_u *)((void *)v7 + 8);
                        if (v17 != NULL) {
                            v18 = (int8_t)a3->f0x11_8;
                            v17->f0x8_32 = v18;
                            v17->f0x0_8 = 4;
                            v16 = v18;
                        }
                        v15 = 1;
                    }
                    if ((uint64_t)a1 != 0xffffffffffffffe0) {
                        v19 = *(uint64_u *)((void *)v7 + 8) - *(uint64_u *)((void *)v7 + 16);
                        local_28 = (uint64_t)&g_1420212a0;
                        v20 = (*(uint32_u *)((void *)v7 + 48) << 5) + ((uint32_t)(v19 >> 5) - 32);
                        local_20 = v15;
                        local_1c = v20;
                        v16 = sub_1414e0de0(v7, (void *)a1 + 32, &shadow_0, &local_28);
                    }
                    if (v15 == 0) {
                        v7 = (struct s_14150e920_32 *)v16;
                    } else {
                        do {
                            v21 = *(ptr_u *)((void *)v7 + 8);
                            if (v21->f0x0_8 >= 5) {
                                sub_1414e77a0(v21);
                            }
                            *(uint64_u *)((void *)v7 + 8) = *(uint64_u *)((void *)v7 + 8) - 32;
                            v22 = *(uint64_u *)((void *)v7 + 8);
                            if (v22 < *(uint64_u *)((void *)v7 + 16)) {
                                v22 = sub_1415147e0((void *)v7 + 8);
                            }
                            v15 = v15 - 1;
                        } while (v15 != 0);
                        v7 = (struct s_14150e920_32 *)v22;
                    }
                }
            }
        }
    L_b28:;
    }
    v23 = (struct s_14150e920_39 *)shadow_0;
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        v7 = (struct s_14150e920_32 *)sub_1413c5580(v23);
    }
    return (uint64_t)v7;
}
